// FUN_0c345c84 @ 0xc345c84  (thumb)

int FUN_0c345c84(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  
  iVar1 = FUN_0c34563c(param_1,param_2,unaff_r7 + 7);
  if (-1 < iVar1) {
    *(undefined1 *)(unaff_r7 + 7) = 0x60;
    iVar1 = FUN_0c345590();
    if (-1 < iVar1) {
      iVar1 = FUN_0c345590();
      if (iVar1 == 0) {
        FUN_0c0ee7f0(8000);
      }
      else if (iVar1 < 0) {
        return iVar1;
      }
      FUN_0c14a59c(0,unaff_r4 + 0x38,&UNK_0c40575d);
      *(undefined1 *)(unaff_r4 + 0x28) = unaff_r5;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb6c420);
  return iVar1;
}


