// lvx_analog_time @ 0xc3b1e28  (thumb)

int lvx_analog_time(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_38 [16];
  undefined4 *puStack_28;
  
  iVar2 = func_0x0c3906c0();
  if (iVar2 != 0) {
    piVar3 = (int *)param_3[1];
    if (*piVar3 == 0x1000000 && piVar3[1] == 0) {
      uVar4 = *param_3;
      uVar5 = *(undefined4 *)piVar3[2];
      uVar1 = *(undefined1 *)((undefined4 *)piVar3[2] + 1);
      uVar6 = *(undefined4 *)(param_3[2] + 8);
      puStack_28 = (undefined4 *)0x0;
      puStack_28 = (undefined4 *)func_0x0c4916d8(0x14);
      *puStack_28 = 0x2c74a9ac;
      puStack_28[1] = uVar4;
      puStack_28[2] = uVar6;
      puStack_28[3] = uVar5;
      *(undefined1 *)(puStack_28 + 4) = uVar1;
      FUN_0c3a6cb4(param_2,uVar4,auStack_38);
      func_0x0c37de68(auStack_38);
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  return iVar2;
}


