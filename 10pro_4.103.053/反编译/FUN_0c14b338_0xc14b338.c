// FUN_0c14b338 @ 0xc14b338  (thumb)

int FUN_0c14b338(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c175948(0x20101440,0x1c);
  FUN_0c171740(param_1);
  if (iRam2010145c != 0) {
    return 1;
  }
  iRam2010145c = FUN_0c171ac0(0x2cd864e8,0x18,param_2,uRam2cd86544,uRam2cd86548,uRam2cd8654c);
  FUN_0c171d7c(iRam2010145c,0x2cbe01b0);
  iVar1 = iRam2010145c;
  if (iRam2010145c != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


