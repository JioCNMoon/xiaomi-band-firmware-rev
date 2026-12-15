// FUN_0c6f1b88 @ 0xc6f1b88  (thumb)

void FUN_0c6f1b88(void)

{
  int *piVar1;
  int iVar2;
  
  func_0x0c5971f8();
  iVar2 = func_0x0c597788();
  if (iVar2 != 0) {
    func_0x0c595e08();
    FUN_0c907b98(iVar2);
  }
  iVar2 = iRam20109ae8;
  if (iRam20109ae8 != 0) {
    if (*(int *)(iRam20109ae8 + 0x30) == 0) {
      FUN_0ca4ef40(6,0,0x2cc76b08,0x2cc0608c,0x2cdd4b50);
    }
    else {
      *(undefined4 *)(iRam20109ae8 + 0x30) = 0;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined1 *)(iVar2 + 0x38) = 0;
      FUN_0ca4ef40(6,0,0x2cc76b30,0x2cc0608c,0x2cdd4b50);
    }
    piVar1 = (int *)(iRam20109ae8 + 8);
    *(undefined4 *)(iRam20109ae8 + 0x3c) = 0;
    if (*piVar1 != 0) {
      (*(code *)0x1c029345)(*piVar1,1);
      return;
    }
  }
  return;
}


