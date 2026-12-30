// FUN_0c05eb02 @ 0xc05eb02  (thumb)

int FUN_0c05eb02(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)(unaff_r7 + 0x16) = 7;
  iVar2 = FUN_0c03ae20(uVar1,param_2,param_3,1);
  if (iVar2 < 0) {
    uVar1 = 0x2c5e13ee;
  }
  else {
    iVar2 = FUN_0c45b73a(*(undefined4 *)(*unaff_r6 + 0x20),unaff_r7 + 0x10,unaff_r7 + 0xf);
    if (-1 < iVar2) {
      *unaff_r5 = *(undefined1 *)(unaff_r7 + 0xf);
      return 0;
    }
    uVar1 = 0x2c5e1416;
  }
  FUN_0c06b0e8(1,uVar1,iVar2);
  return iVar2;
}


