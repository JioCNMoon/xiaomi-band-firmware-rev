// FUN_0c6f18f0 @ 0xc6f18f0  (thumb)

undefined4 FUN_0c6f18f0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    FUN_0c6f2da4(0x2cd8ac24,0x2cd8ac1c,0x2cd8ac0d,0x2cd8ad20,8);
    uVar2 = 0x13;
  }
  else {
    iVar1 = FUN_0c6f1ad8();
    if (iVar1 == 0xa5) {
      iVar1 = FUN_0c6f4a96(param_1,param_2);
      if ((iVar1 == 0) && (*param_2 != 0)) {
        align_content(param_1);
        FUN_0c6f2da4(0x2cd8acc8,0x2cd8ac50,0x2cd8ac0d,0x2cd8ad20,0x19,*param_2,param_1);
        uVar2 = 0;
      }
      else {
        FUN_0c6f2da4(0x2cd8ac90,0x2cd8ac1c,0x2cd8ac0d,0x2cd8ad20,0x13,iVar1);
        uVar2 = 99;
      }
    }
    else {
      FUN_0c6f2da4(0x2cd8ac58,0x2cd8ac50,0x2cd8ac0d,0x2cd8ad20,0xc);
      uVar2 = 4;
    }
  }
  return uVar2;
}


