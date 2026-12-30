// FUN_0c168150 @ 0xc168150  (thumb)

void FUN_0c168150(ushort param_1)

{
  uRam200c9668 = uRam200c9668 & 0xfe00 | param_1 & 0x1ff;
  (*(code *)0x2981a9)(0x2504);
  return;
}


