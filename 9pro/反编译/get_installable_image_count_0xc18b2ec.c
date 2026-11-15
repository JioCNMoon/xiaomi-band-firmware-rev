// get_installable_image_count @ 0xc18b2ec  (thumb)

int get_installable_image_count(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  
  func_0x0c2fe1f4();
  while ((unaff_r4 < unaff_r7[1] && (iVar1 = func_0x0c2ff458(), unaff_r6 == iVar1))) {
    iVar1 = (**(code **)(*unaff_r9 + 0x50))();
    *unaff_r7 = iVar1;
    func_0x0c06b0e8(6,0x2c671c97,0x2c671504,iVar1);
    if (unaff_r10 == *unaff_r7) {
      *(int *)(unaff_r5 + 0x20) = unaff_r4 * unaff_r6 + 0x18;
      *(undefined4 *)(unaff_r5 + 0x24) = 0;
      goto LAB_0c18b30a;
    }
    unaff_r4 = unaff_r4 + 1;
  }
  unaff_r4 = -1;
LAB_0c18b30a:
  func_0x0c2fdba4();
  if (unaff_r4 == -1) {
    func_0x0c06b0e8(6,0x2c671cd6,0x2c671504);
  }
  else {
    func_0x0c06b0e8(6,0x2c671cad,0x2c671504);
  }
  return unaff_r4;
}


