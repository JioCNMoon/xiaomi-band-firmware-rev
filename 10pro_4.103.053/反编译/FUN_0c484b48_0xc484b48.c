// FUN_0c484b48 @ 0xc484b48  (thumb)

undefined4 FUN_0c484b48(int *param_1)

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
  iVar2 = FUN_0c43c91c();
  param_1[2] = iVar2;
  func_0x0c595b40(iVar2,0);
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


