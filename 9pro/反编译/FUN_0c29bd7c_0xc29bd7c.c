// FUN_0c29bd7c @ 0xc29bd7c  (thumb)

uint FUN_0c29bd7c(uint param_1)

{
  int iVar1;
  
  if ((iRam200b9684 == 0) || (9 < (ushort)(*(short *)(iRam200b9684 + 0xa0c) - 1U))) {
    param_1 = 0;
  }
  else if (param_1 != 0) {
    iVar1 = FUN_0c29bd10(iRam200b9684 + 0xa0e,param_1 + 0xa3);
    param_1 = (uint)(iVar1 == 0);
  }
  return param_1;
}


