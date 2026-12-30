// FUN_0c48f3e8 @ 0xc48f3e8  (thumb)

ulonglong FUN_0c48f3e8(int *param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong in_d0;
  
  uVar2 = (uint)(in_d0 >> 0x20) & 0x7fffffff;
  iVar1 = 0;
  *param_1 = 0;
  if ((uVar2 < 0x7ff00000) && ((int)in_d0 != 0 || (in_d0 & 0x7fffffff00000000) != 0)) {
    if ((in_d0 & 0x7ff0000000000000) == 0) {
      in_d0 = FUN_0c4860d8();
      iVar1 = -0x36;
      uVar2 = (uint)(in_d0 >> 0x20) & 0x7fffffff;
    }
    *param_1 = ((int)uVar2 >> 0x14) + -0x3fe + iVar1;
    in_d0 = in_d0 & 0x800fffffffffffff | 0x3fe0000000000000;
  }
  return in_d0;
}


