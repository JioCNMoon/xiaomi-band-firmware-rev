// FUN_0c661de8 @ 0xc661de8  (thumb)

undefined4 FUN_0c661de8(int param_1)

{
  undefined2 in_r12;
  
  *(undefined2 *)(param_1 + 4) = in_r12;
  *(ushort *)(param_1 + 2) = (ushort)*(byte *)(param_1 + 0xd);
  FUN_0c66edfc(param_1,*(undefined4 *)(param_1 + 8));
  return 0;
}


