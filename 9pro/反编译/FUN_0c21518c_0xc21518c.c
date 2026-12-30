// FUN_0c21518c @ 0xc21518c  (thumb)

void FUN_0c21518c(void)

{
  int iVar1;
  int in_r3;
  int unaff_r7;
  
  iVar1 = (**(code **)(*(int *)(in_r3 + 0x18) + 8))();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    FUN_0c217d6c(0,0,9,1);
    FUN_0c20f4b0(0x1a,*(undefined4 *)(unaff_r7 + 0xc));
  }
  else {
    func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
    *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
    FUN_0c3ca7b4(unaff_r7 + 0x14);
  }
  return;
}


