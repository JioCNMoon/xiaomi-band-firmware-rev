// FUN_0c6ebe50 @ 0xc6ebe50  (thumb)

bool FUN_0c6ebe50(int param_1)

{
  bool bVar1;
  
  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 0xff) == 0x10;
  }
  return bVar1;
}


