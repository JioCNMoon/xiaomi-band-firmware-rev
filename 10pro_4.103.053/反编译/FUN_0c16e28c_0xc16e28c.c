// FUN_0c16e28c @ 0xc16e28c  (thumb)

undefined4 FUN_0c16e28c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam20101534 == 0) {
    iVar1 = FUN_0c17a2e4(0x1c);
    iRam20101534 = iVar1;
    if (iVar1 == 0) {
      FUN_0c175ce8(3,0x2cbdf150,99,0x2cd85eac,0x2cbdf298);
    }
    else {
      *(undefined4 *)(iVar1 + 0x14) = param_1;
      iVar2 = func_0x0c195c7c();
      if (iVar2 == 0) {
        FUN_0c175948(iVar1 + 4,8);
        uVar3 = FUN_0c171ac0(0x2cd864e8,0x28,0x7fffffff,uRam2cd85ed0,uRam2cd85ed4,uRam2cd85ed8);
        *(undefined4 *)(iVar1 + 0x18) = uVar3;
        FUN_0c171d7c(uVar3,0x2cbdf2e0);
        return 1;
      }
      FUN_0c175ce8(3,0x2cbdf150,0x6f,0x2cd85eac,0x2cbdf2c0,iVar2);
    }
  }
  else {
    FUN_0c175ce8(2,0x2cbdf150,0x5c,0x2cd85eac,0x2cbdf278);
  }
  return 0;
}


