// FUN_0c679f20 @ 0xc679f20  (thumb)

void FUN_0c679f20(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20107c1c;
  if (iRam20107c1c == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc5eb3c,0x2cdcd234);
  }
  else {
    iVar2 = *(int *)(iRam20107c1c + 0xc);
    *(undefined1 *)(iRam20107c1c + 8) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    if (iVar2 != 0) {
      FUN_0c6735c4(iVar2);
      *(undefined4 *)(iRam20107c1c + 0xc) = 0;
    }
    func_0x0c596b38();
    iRam20107c1c = 0;
  }
  return;
}


