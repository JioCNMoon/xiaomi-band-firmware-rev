// lv_disp @ 0xc3f0f6c  (FUN_0c3a2658)

undefined4 lv_disp(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if ((*(code **)(*param_1 + 0x50) == (code *)&UNK_0c4b0d6d) ||
     (iVar2 = (**(code **)(*param_1 + 0x50))(), iVar2 != 0)) {
    if (param_1[2] != 0) {
      return 0;
    }
    iVar2 = param_1[5];
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
    piVar3 = param_1 + 6;
    iVar2 = func_0x0c12a8bc(piVar3,0x7f,0x2cb83ec0,iVar2 + 0x20,uVar1);
    if (iVar2 < 1) {
      func_0x0c130d20(3,0x2cb81fdc,0x2cb83de0,0x2cb83e88,iVar2,piVar3);
    }
    else {
      iVar2 = func_0x0c12adcc(piVar3,0x2cb2cb74);
      param_1[2] = iVar2;
      if (iVar2 != 0) {
        return 0;
      }
      func_0x0c130d20(3,0x2cb83ecc,0x2cb83de0,0x2cb83e88,piVar3);
    }
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
    func_0x0c130d20(3,0x2cb83e9c,0x2cb83de0,0x2cb83e88,uVar1);
  }
  return 0xffffffff;
}


