// FUN_0c46aa30 @ 0xc46aa30  (thumb)

int FUN_0c46aa30(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c2f850c(param_1 + 0x28);
  if (iVar1 < 0) {
    if (iVar1 != -0x68) {
      return iVar1;
    }
    *(byte *)(param_1 + 0x1d) = *(byte *)(param_1 + 0x1d) & 0x3f;
    *(undefined1 *)(param_1 + 0x23) = 6;
    if (*param_3 == 0) {
      return -0x68;
    }
  }
  return 0;
}


