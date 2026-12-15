// FUN_0caa68e8 @ 0xcaa68e8  (thumb)

ulonglong FUN_0caa68e8(int *param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong in_d0;
  
  iVar1 = 0;
  uVar2 = (uint)(in_d0 >> 0x20) & 0x7fffffff;
  *param_1 = 0;
  if ((uVar2 < 0x7ff00000) && ((int)in_d0 != 0 || (in_d0 & 0x7fffffff00000000) != 0)) {
    if ((in_d0 & 0x7ff0000000000000) == 0) {
      in_d0 = FUN_0ca9d40c();
      uVar2 = (uint)(in_d0 >> 0x20) & 0x7fffffff;
      iVar1 = -0x36;
    }
    in_d0 = in_d0 & 0x800fffffffffffff | 0x3fe0000000000000;
    *param_1 = ((int)uVar2 >> 0x14) + -0x3fe + iVar1;
  }
  return in_d0;
}


