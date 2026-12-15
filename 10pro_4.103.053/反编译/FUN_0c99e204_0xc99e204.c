// FUN_0c99e204 @ 0xc99e204  (thumb)

undefined4 FUN_0c99e204(int param_1)

{
  undefined2 in_r12;
  
  *(undefined2 *)(param_1 + 4) = in_r12;
  *(ushort *)(param_1 + 2) = (ushort)*(byte *)(param_1 + 0xd);
  FUN_0c9ab5f8(param_1,*(undefined4 *)(param_1 + 8));
  return 0;
}


