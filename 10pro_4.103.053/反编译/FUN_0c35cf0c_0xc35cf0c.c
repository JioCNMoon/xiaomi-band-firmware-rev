// FUN_0c35cf0c @ 0xc35cf0c  (thumb)

ushort FUN_0c35cf0c(int param_1,int param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 2);
  if (uVar1 != 0) {
    if ((*(ushort *)(param_2 + 8) == 0) || (uVar1 != *(ushort *)(param_2 + 8))) {
      if (*(ushort *)(param_2 + 10) == 0) {
        return 0;
      }
      uVar1 = (ushort)(uVar1 == *(ushort *)(param_2 + 10));
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


