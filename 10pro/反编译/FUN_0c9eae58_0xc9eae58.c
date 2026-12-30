// FUN_0c9eae58 @ 0xc9eae58  (thumb)

undefined4 FUN_0c9eae58(void)

{
  undefined2 uVar1;
  int iVar2;
  int *unaff_r5;
  
  iVar2 = FUN_0c60a410();
  if (iVar2 != 0) {
    burial_point_page_view_event();
    FUN_0c609e20();
    iVar2 = FUN_0c609678();
    if (iVar2 == 0) {
      FUN_0c6090bc();
    }
    else {
      FUN_0c6090bc();
      iVar2 = *unaff_r5;
      if (iVar2 != 0) goto LAB_0c9eaea0;
    }
  }
  FUN_0c60b8d8();
  iVar2 = 0;
LAB_0c9eaea0:
  uVar1 = FUN_0c609928();
  func_0x0ca004e0(iVar2,uVar1);
  return 0;
}


