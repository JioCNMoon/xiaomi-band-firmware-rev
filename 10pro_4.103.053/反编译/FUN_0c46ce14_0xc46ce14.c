// FUN_0c46ce14 @ 0xc46ce14  (thumb)

undefined4 FUN_0c46ce14(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0c439b64(param_1,param_3);
  iVar3 = FUN_0c9c1e5c(0x18);
  if (iVar3 != 0) {
    FUN_0c3e2618();
  }
  param_1[0x33] = iVar3;
  iVar3 = FUN_0c9c1e5c(0x18);
  if (iVar3 != 0) {
    FUN_0c3e2618();
  }
  param_1[0x34] = iVar3;
  func_0x0c596248(param_1[2],100);
  func_0x0c596128(param_1[2],0);
  func_0x0c596578(param_1[2],0);
  func_0x0c5966a8(param_1[2],0);
  func_0x0c595e78(param_1[2],2,0);
  func_0x0c597180(param_1[2],0);
  if ((*(byte *)(param_1 + 0x2e) & 1) == 0) {
    *(ushort *)(param_1 + 0x2e) = *(byte *)(param_1 + 0x2e) & 1;
    bVar1 = *(byte *)(param_1 + 0x2b);
  }
  else {
    *(undefined1 *)param_1[0x30] = 0;
    param_1[0x2f] = 0;
    bVar1 = *(byte *)(param_1 + 0x2b);
  }
  if ((bVar1 & 1) == 0) {
    *(ushort *)(param_1 + 0x2b) = bVar1 & 1;
  }
  else {
    *(undefined1 *)param_1[0x2d] = 0;
    param_1[0x2c] = 0;
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  (**(code **)(*param_1 + 0x50))(param_1,0x95,0x2cc1d18c);
  if (param_1[2] == 0) {
    return 0;
  }
  pcVar4 = *(code **)(*param_1 + 0x13c);
  if (pcVar4 == (code *)&UNK_0c435359) {
    pcVar4 = *(code **)(*param_1 + 0x130);
    if (pcVar4 == (code *)&UNK_0c433001) {
      func_0x0c595e50(param_1[2],&UNK_0c433251,0,param_1,unaff_r4,unaff_r5,unaff_r7,in_lr);
    }
    else {
      (*pcVar4)();
    }
    (**(code **)(*param_1 + 0x164))(param_1);
    if (*(code **)(*param_1 + 0x138) != (code *)&UNK_0c4313d1) {
      (**(code **)(*param_1 + 0x138))(param_1);
    }
    FUN_0c4525c0(param_1 + 0x20);
  }
  else {
    (*pcVar4)();
  }
  piVar2 = (int *)param_1[6];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,param_1);
  }
  return 0;
}


