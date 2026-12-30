// FUN_0c4a6510 @ 0xc4a6510  (thumb)

void FUN_0c4a6510(ushort param_1)

{
  uRam200aed0c = uRam200aed0c & 0xfe00 | param_1 & 0x1ff;
  (*(code *)0x27a711)(0x2504);
  return;
}


