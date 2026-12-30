// FUN_0c124300 @ 0xc124300  (thumb)

bool FUN_0c124300(uint param_1)

{
  if (param_1 - 0x30 < 10) {
    return true;
  }
  return (param_1 & 0xffffffdf) - 0x41 < 6;
}


