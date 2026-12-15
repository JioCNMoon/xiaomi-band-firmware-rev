// FUN_0c40aa4c @ 0xc40aa4c  (thumb)

undefined4 FUN_0c40aa4c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  
  if (param_1[2] != 0) {
    return 3;
  }
  if (param_1[6] == 0) {
    uVar1 = FUN_0c43c91c();
  }
  else {
    uVar1 = *(undefined4 *)(param_1[6] + 8);
  }
  iVar2 = func_0x0c595e60(uVar1);
  param_1[2] = iVar2;
  func_0x0c597388();
  func_0x0c596cf0(param_1[2],2);
  func_0x0c596cf0(param_1[2],0x4000);
  func_0x0c5963b0(param_1[2],1,0);
  iVar2 = func_0x0c596fd0(param_1[0x18],param_1[0x19],0x10,0);
  param_1[0x2b] = iVar2;
  if (iVar2 != 0) {
    func_0x0c597520(iVar2,0);
    func_0x0c597118(param_1[2],param_1[0x2b]);
    func_0x0c597878(param_1[2],1);
    if (param_1[2] != 0) {
      pcVar4 = *(code **)(*param_1 + 0x13c);
      if (pcVar4 == (code *)&UNK_0c435359) {
        pcVar4 = *(code **)(*param_1 + 0x130);
        if (pcVar4 == (code *)&UNK_0c433001) {
          func_0x0c595e50(param_1[2],&UNK_0c433251,0,param_1,unaff_r4);
        }
        else {
          (*pcVar4)();
        }
        (**(code **)(*param_1 + 0x164))(param_1);
        if (*(code **)(*param_1 + 0x138) != (code *)0xc4313d1) {
          (**(code **)(*param_1 + 0x138))(param_1);
        }
        FUN_0c4525c0(param_1 + 0x20);
      }
      else {
        (*pcVar4)();
      }
      piVar3 = (int *)param_1[6];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
      }
      return 0;
    }
    return 0;
  }
  return 1;
}


