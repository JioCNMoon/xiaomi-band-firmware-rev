// FUN_0c406b48 @ 0xc406b48  (thumb)

undefined4 FUN_0c406b48(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  
  if (param_1[2] != 0) {
    return 3;
  }
  FUN_0c439b64(param_1,0,1,param_4,param_4);
  func_0x0c596248(param_1[2],100);
  iVar1 = func_0x0c597740(param_1[2]);
  param_1[0x35] = iVar1;
  func_0x0c596248(iVar1,100);
  func_0x0c596cf0(param_1[0x35],0x4000);
  if (param_1[2] != 0) {
    pcVar3 = *(code **)(*param_1 + 0x13c);
    if (pcVar3 == (code *)&UNK_0c435359) {
      pcVar3 = *(code **)(*param_1 + 0x130);
      if (pcVar3 == (code *)&UNK_0c433001) {
        func_0x0c595e50(param_1[2],&UNK_0c433251,0,param_1,unaff_r4);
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
    piVar2 = (int *)param_1[6];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,param_1);
    }
    return 0;
  }
  return 0;
}


