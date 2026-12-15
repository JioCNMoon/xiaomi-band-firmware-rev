// FUN_0c6522d8 @ 0xc6522d8  (thumb)

undefined4 FUN_0c6522d8(void)

{
  if (iRam20106c18 == 0) {
    return 0xffffffff;
  }
  if ((*(code **)(iRam20106c18 + 0x28) != (code *)0x0) &&
     ((**(code **)(iRam20106c18 + 0x28))(), iRam20106c18 == 0)) {
    return 0;
  }
  FUN_0c5f5820(iRam20106c18,1,0);
  return 0;
}


