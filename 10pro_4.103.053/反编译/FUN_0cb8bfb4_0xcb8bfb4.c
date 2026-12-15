// FUN_0cb8bfb4 @ 0xcb8bfb4  (thumb)

undefined4 FUN_0cb8bfb4(int param_1)

{
  int iVar1;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  iVar1 = param_1;
  if (param_1 != 0) {
    iVar1 = FUN_0cbb5f3c(6);
    func_0x0cbbb388(iVar1,param_1,6);
  }
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb87319,&UNK_0cb60d7d,iVar1,1);
    return 0;
  }
  FUN_0cbb5f4c(iVar1);
  return 0x101;
}


