// FUN_0c754e84 @ 0xc754e84  (thumb)

void FUN_0c754e84(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  puVar1 = (undefined4 *)FUN_0c72ad7c(0x2013c124,0,6,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)(puVar1[0x42] << 0x1f) < 0) {
      puVar1[0x42] = puVar1[0x42] & 0xfffffffe;
      if (pcRam2013c164 != (code *)0x0) {
        (*pcRam2013c164)(param_3,0);
      }
      Descender(param_3);
      param_3 = (undefined4 *)ctrl_data_init(6);
      *param_3 = *puVar1;
      *(undefined2 *)(param_3 + 1) = *(undefined2 *)(puVar1 + 1);
      FUN_0c752e08(puVar1);
      FUN_0c75b738(puVar1,1);
      uStack_28 = *puVar1;
      uStack_24 = *(undefined2 *)(puVar1 + 1);
      uStack_22 = 0x200;
      FUN_0c7514dc(&uStack_28,2,1);
      FUN_0c752028();
      if (pcRam2013c19c != (code *)0x0) {
        (*pcRam2013c19c)(param_3,0);
      }
    }
    else {
      piVar3 = (int *)ctrl_data_init(4);
      *piVar3 = (int)puVar1;
      FUN_0c753d18(param_1,param_2);
    }
  }
  puVar1 = (undefined4 *)FUN_0c754c40(param_3);
  if (puVar1 != (undefined4 *)0x0) {
    if (-1 < (int)(puVar1[2] << 0x1f)) {
      piVar3 = (int *)ctrl_data_init(4);
      *piVar3 = (int)puVar1;
      FUN_0c754a34(param_1,param_2);
      status_init(param_3);
      return;
    }
    puVar2 = (undefined4 *)ctrl_data_init(8);
    uVar5 = puVar1[2];
    puVar1[2] = uVar5 & 0xfffffffe;
    if ((int)(uVar5 << 0x1b) < 0) {
      FUN_0c739194(puVar1);
    }
    uVar4 = *puVar1;
    puVar2[1] = puVar1[1];
    *puVar2 = uVar4;
    StartFontMetrics(puVar2);
    if (pcRam2013c164 != (code *)0x0) {
      (*pcRam2013c164)(puVar1,4);
    }
    FUN_0c752b70();
    puVar2 = puVar1;
    if (*(char *)((int)puVar1 + 0x26) != -1) {
      puVar2 = puVar1 + 8;
    }
    FUN_0c7514dc(puVar2,1,0);
    FUN_0c754850(puVar1,0);
  }
  status_init(param_3);
  return;
}


