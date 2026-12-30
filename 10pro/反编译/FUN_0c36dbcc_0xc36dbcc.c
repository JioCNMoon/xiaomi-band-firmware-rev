// FUN_0c36dbcc @ 0xc36dbcc  (thumb)

uint FUN_0c36dbcc(int param_1,int param_2)

{
  if (param_2 == 2) {
    return (uint)*(byte *)(param_1 + 0xc);
  }
  if (param_2 != 3) {
    if (param_2 == 1) {
      return *(uint *)(param_1 + 8);
    }
    return 0;
  }
  return (uint)*(byte *)(param_1 + 0xd);
}


