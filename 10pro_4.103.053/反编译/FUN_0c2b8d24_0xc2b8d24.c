// FUN_0c2b8d24 @ 0xc2b8d24  (thumb)

int FUN_0c2b8d24(int param_1)

{
  int iVar1;
  undefined8 in_d7;
  
  *(undefined8 *)(param_1 + 0x678) = in_d7;
  iVar1 = FUN_0c2b8384();
  if (iVar1 == 0) {
    if ((-1 < *(int *)(param_1 + 0x6ac) << 0x1b) &&
       (-1 < (int)((uint)*(byte *)(param_1 + 0x7fc) << 0x1f))) {
      FUN_0c2b221c(*(undefined4 *)(param_1 + 0x128),0x2cd03408);
    }
    *(undefined4 *)(param_1 + 0x7f8) = 0;
  }
  return iVar1;
}


