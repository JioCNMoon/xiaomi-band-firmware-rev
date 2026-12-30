// FUN_0c25bb0c @ 0xc25bb0c  (thumb)

int FUN_0c25bb0c(int param_1)

{
  int iVar1;
  undefined8 in_d7;
  
  *(undefined8 *)(param_1 + 0x678) = in_d7;
  iVar1 = FUN_0c25b16c();
  if (iVar1 == 0) {
    if ((-1 < *(int *)(param_1 + 0x6ac) << 0x1b) &&
       (-1 < (int)((uint)*(byte *)(param_1 + 0x7fc) << 0x1f))) {
      FUN_0c254ea8(*(undefined4 *)(param_1 + 0x128),0x2cb32300);
    }
    *(undefined4 *)(param_1 + 0x7f8) = 0;
  }
  return iVar1;
}


