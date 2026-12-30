// FUN_0c36e7b0 @ 0xc36e7b0  (thumb)

undefined8 FUN_0c36e7b0(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  
  FUN_0c35ca36();
  uVar1 = FUN_0c35c2f8();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  *unaff_r7 = 3;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
  iVar2 = (**(code **)(*unaff_r5 + 0xa0))();
  FUN_0c14c12c();
  return CONCAT44(1,(uint)(iVar2 == 0));
}


