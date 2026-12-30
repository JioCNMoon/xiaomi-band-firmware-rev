// Timestamp @ 0xc401cf8  (thumb)

void Timestamp(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) & 0xfe | param_2 & 1;
  func_0x0c4c7ab8();
  return;
}


