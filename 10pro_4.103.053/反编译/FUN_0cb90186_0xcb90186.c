// FUN_0cb90186 @ 0xcb90186  (thumb)

int FUN_0cb90186(undefined4 param_1,int param_2,ushort param_3)

{
  int iVar1;
  
  iVar1 = FUN_0cb8630c();
  *(ushort *)(iVar1 + 6) = param_3 | (ushort)(param_2 << 8);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  iVar1 = FUN_0cb863c4(1,0xcb8dd8d);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


