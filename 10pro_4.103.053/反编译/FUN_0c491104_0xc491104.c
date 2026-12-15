// FUN_0c491104 @ 0xc491104  (thumb)

undefined4 FUN_0c491104(int *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1[2] != 0) {
    return 3;
  }
  iVar2 = FUN_0c9c1e5c(0x48);
  if (iVar2 != 0) {
    FUN_0c3e7e44(iVar2,param_1);
  }
  param_1[0x2d] = iVar2;
  FUN_0c439b64(param_1,1,0);
  func_0x0c596cf0(param_1[2],1);
  if (param_1[2] != 0) {
    pcVar3 = *(code **)(*param_1 + 0x13c);
    if (pcVar3 == (code *)0xc435359) {
      pcVar3 = *(code **)(*param_1 + 0x130);
      if (pcVar3 == (code *)&UNK_0c433001) {
        func_0x0c595e50(param_1[2],&UNK_0c433251,0,param_1,unaff_r4,unaff_r5,unaff_r7,in_lr);
      }
      else {
        (*pcVar3)();
      }
      (**(code **)(*param_1 + 0x164))(param_1);
      if (*(code **)(*param_1 + 0x138) != (code *)0xc4313d1) {
        (**(code **)(*param_1 + 0x138))(param_1);
      }
      FUN_0c4525c0(param_1 + 0x20);
    }
    else {
      (*pcVar3)();
    }
    piVar1 = (int *)param_1[6];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
    }
    return 0;
  }
  return 0;
}


