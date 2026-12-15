// FUN_0cb8d810 @ 0xcb8d810  (thumb)

int FUN_0cb8d810(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0cb8630c();
    *(ushort *)(iVar1 + 6) = param_3 | (ushort)(param_2 << 8);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    iVar1 = FUN_0cb863c4(2,&UNK_0cb8dd8d);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 1;
}


