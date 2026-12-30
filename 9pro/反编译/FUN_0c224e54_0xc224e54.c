// FUN_0c224e54 @ 0xc224e54  (thumb)

bool FUN_0c224e54(void)

{
  bool bVar1;
  
  bVar1 = (*(uint *)(iRam200cb4c0 + 0x880) & 0xffff0000) != 0;
  if (bVar1) {
    FUN_0c224c88();
    minVisible(iRam200cb4c0);
  }
  return bVar1;
}


