// FUN_0c561a24 @ 0xc561a24  (thumb)

void FUN_0c561a24(void)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  
  *(undefined4 *)(unaff_r5 + 0x18) = unaff_r9;
  iRam2011ce44 = func_0x0c4c7a40(0x3c);
  if (iRam2011ce44 == 0) {
    FUN_0c130d20(3,0x2cbd7a74,0x2cbd7984,0x2cd36fac);
  }
  else {
    func_0x0c4c9520();
    uVar1 = FUN_0c560160(iRam2011ce44,*unaff_r8);
    func_0x0c4c9188(uVar1,2);
    FUN_0c563434();
    uRam2011ce38 = (undefined1)unaff_r9;
    if ((*(char *)(unaff_r6 + 1) != '\0') || (*(char *)(unaff_r6 + 2) == '\0')) {
      FUN_0c563528();
    }
  }
  uRam2011ce3c = FUN_0c981450(0x1f0001,&UNK_0c6214e9,0);
  FUN_0c5633dc();
  return;
}


