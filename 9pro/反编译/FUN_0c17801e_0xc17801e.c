// FUN_0c17801e @ 0xc17801e  (thumb)

bool FUN_0c17801e(uint param_1)

{
  bool bVar1;
  
  if ((param_1 - 0x30 < 10) || ((param_1 & 0xffffffdf) - 0x41 < 0x1a)) {
    bVar1 = true;
  }
  else {
    bVar1 = param_1 == 0x5f;
  }
  return bVar1;
}


