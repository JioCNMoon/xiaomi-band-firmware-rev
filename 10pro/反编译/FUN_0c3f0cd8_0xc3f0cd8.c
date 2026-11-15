// FUN_0c3f0cd8 @ 0xc3f0cd8  (FUN_0c3a2658)

undefined4 FUN_0c3f0cd8(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_19 [5];
  
  if (*(code **)(*param_1 + 8) == (code *)&UNK_0c4b0c69) {
    iVar3 = param_1[4];
    if (iVar3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 8))();
    if (iVar3 == -1) {
      return 0xffffffff;
    }
    iVar3 = param_1[4];
  }
  uVar1 = func_0x0c3ecb0c(iVar3);
  auStack_19[0] = (undefined1)uVar1;
  func_0x0c130d20(6,0x2cb83db8,0x2cb83d68,0x2cbbd290,uVar1);
  piVar2 = (int *)func_0x0c3f04e0(7);
  piVar2[4] = param_1[4];
  (**(code **)(*piVar2 + 0x18))(piVar2,auStack_19,0);
  (**(code **)(*piVar2 + 0x14))(piVar2);
  bdf(piVar2);
  func_0x0c3edcf4(iVar3);
  return 0;
}


