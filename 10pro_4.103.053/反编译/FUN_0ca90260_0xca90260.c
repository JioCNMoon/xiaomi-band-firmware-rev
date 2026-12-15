// FUN_0ca90260 @ 0xca90260  (thumb)

uint FUN_0ca90260(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 < 4) {
    return (uint)(1 < bVar1);
  }
  return (uint)(bVar1 == 4) << 2;
}


