// FUN_0c361cfc @ 0xc361cfc  (thumb)

void FUN_0c361cfc(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  char in_CY;
  
  if (in_CY != '\0') {
    unaff_r4 = unaff_r8;
  }
  if (*(int *)(unaff_r5 + 8) != 0) {
    FUN_0c35e5e0(3,0x2c70d5c6,0x2c70d526,0x3fc);
    FUN_0c070790(*(undefined4 *)(unaff_r5 + 8));
    *(undefined4 *)(unaff_r5 + 8) = 0;
  }
  iVar1 = FUN_0c071170(unaff_r4 + 1);
  *(int *)(unaff_r5 + 8) = iVar1;
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,0x2c70d52e,0x2c70d526,0x404);
  }
  else {
    func_0x0c4349f0();
    *(undefined1 *)(*(int *)(unaff_r5 + 8) + unaff_r4) = 0;
  }
  return;
}


