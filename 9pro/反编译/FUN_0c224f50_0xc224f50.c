// FUN_0c224f50 @ 0xc224f50  (thumb)

bool FUN_0c224f50(void)

{
  bool bVar1;
  
  bVar1 = (*(uint *)(iRam200cb4c0 + 0x880) & 0xffff0000) != 0;
  if (bVar1) {
    FUN_0c224c88();
    minVisible(iRam200cb4c0);
  }
  return bVar1;
}


