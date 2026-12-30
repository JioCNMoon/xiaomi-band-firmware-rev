// FUN_0c754f10 @ 0xc754f10  (thumb)

void FUN_0c754f10(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)FUN_0c754c40();
  if (puVar1 != (undefined4 *)0x0) {
    if (-1 < (int)(puVar1[2] << 0x1f)) {
      piVar3 = (int *)ctrl_data_init(4);
      *piVar3 = (int)puVar1;
      FUN_0c754a34();
      status_init();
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
  status_init();
  return;
}


