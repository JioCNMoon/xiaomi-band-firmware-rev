// FUN_0c14b124 @ 0xc14b124  (thumb)

bool FUN_0c14b124(uint param_1)

{
  bool bVar1;
  
  if (((param_1 & 0xffffffdf) == 0xd) || (param_1 == 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = param_1 == 0x31;
  }
  return bVar1;
}


