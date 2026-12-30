// FUN_0c0eb660 @ 0xc0eb660  (thumb)

undefined4 FUN_0c0eb660(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 4;
  }
  else {
    uVar1 = 0;
    uVar3 = 0;
    do {
      if ((uVar3 & 3) == 0) {
        uVar1 = FUN_0c0653c0();
      }
      *(char *)(param_1 + uVar3) = (char)(uVar1 >> ((uVar3 & 3) << 3));
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < param_2);
    uVar2 = 0;
  }
  return uVar2;
}


