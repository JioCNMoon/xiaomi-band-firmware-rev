// FUN_0cb8c3d0 @ 0xcb8c3d0  (thumb)

undefined4 FUN_0cb8c3d0(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0x100;
  }
  iVar1 = FUN_0cb8630c();
  *(ushort *)(iVar1 + 6) = param_3 | (ushort)(param_2 << 8);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb890fd,&UNK_0cb60d7d,iVar1,1);
    return 0;
  }
  FUN_0cbb5f4c(iVar1,iVar1,0,iVar1);
  return 0x101;
}


