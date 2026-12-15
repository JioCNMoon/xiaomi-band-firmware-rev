// FUN_0cb8c3a0 @ 0xcb8c3a0  (thumb)

undefined4 FUN_0cb8c3a0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0x106;
  }
  iVar1 = FUN_0cb8630c();
  *(undefined2 *)(iVar1 + 6) = 0x2012;
  *(undefined **)(iVar1 + 0xc) = &UNK_0cb85be9;
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb8b1e5,&UNK_0cb60d7d,iVar1,1);
    return 0;
  }
  FUN_0cbb5f4c(iVar1,iVar1,0,iVar1);
  return 0x101;
}


