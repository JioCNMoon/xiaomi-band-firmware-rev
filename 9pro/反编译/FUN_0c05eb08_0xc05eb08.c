// FUN_0c05eb08 @ 0xc05eb08  (thumb)

int FUN_0c05eb08(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  
  iVar1 = FUN_0c03ae20();
  if (iVar1 < 0) {
    uVar2 = 0x2c5e13ee;
  }
  else {
    iVar1 = FUN_0c45b73a(*(undefined4 *)(*unaff_r6 + 0x20),unaff_r7 + 0x10,unaff_r7 + 0xf);
    if (-1 < iVar1) {
      *unaff_r5 = *(undefined1 *)(unaff_r7 + 0xf);
      return 0;
    }
    uVar2 = 0x2c5e1416;
  }
  FUN_0c06b0e8(1,uVar2,iVar1);
  return iVar1;
}


