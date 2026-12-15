// FUN_0c2c8700 @ 0xc2c8700  (thumb)

undefined4 FUN_0c2c8700(void)

{
  int iVar1;
  
  if (((iRam20101760 != 0) && (iVar1 = FUN_0ca45784(), iVar1 == 0)) &&
     (iVar1 = FUN_0ca45784(iRam20101760 + 0x1c), iVar1 == 0)) {
    (*pcRam200d3014)(iRam20101760);
    iRam20101760 = iVar1;
    return 1;
  }
  return 0;
}


