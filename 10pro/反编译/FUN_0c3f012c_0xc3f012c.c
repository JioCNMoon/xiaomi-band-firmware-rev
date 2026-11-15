// FUN_0c3f012c @ 0xc3f012c  (FUN_0c3a2658)

undefined4 FUN_0c3f012c(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uStack_11;
  
  if (*(code **)(*param_1 + 8) == (code *)&UNK_0c4b00bd) {
    if (param_1[4] == 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 8))();
    if (iVar2 == -1) {
      return 0xffffffff;
    }
  }
  uStack_11 = 10;
  func_0x0c130d20(4,0x2cb838dc,0x2cb83888,0x2cbbd290);
  piVar1 = (int *)func_0x0c3f04e0(7);
  piVar1[4] = param_1[4];
  (**(code **)(*piVar1 + 0x18))(piVar1,&uStack_11,0);
  (**(code **)(*piVar1 + 0x14))(piVar1);
  func_0x0c3f0678(piVar1);
  return 0;
}


