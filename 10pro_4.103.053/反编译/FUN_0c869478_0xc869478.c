// FUN_0c869478 @ 0xc869478  (thumb)

void FUN_0c869478(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(ushort *)(param_1 + 0x18) =
         *(ushort *)(param_1 + 0x18) & 0xfe7f | (ushort)((2U - param_2 & 3) << 7);
  }
  return;
}


