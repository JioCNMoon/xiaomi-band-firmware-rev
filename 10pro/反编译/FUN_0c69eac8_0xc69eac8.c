// FUN_0c69eac8 @ 0xc69eac8  (thumb)

void FUN_0c69eac8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd0633,(int)cRam2cd5489c,0x2ccd0b29,param_2);
  }
  else {
    iVar2 = 0;
    do {
      FUN_0c6951d4(*(undefined4 *)(param_1 + iVar2 * 4));
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_0c6951d4(*(undefined4 *)(param_2 + iVar1));
    } while (iVar2 != 4);
  }
  return;
}


