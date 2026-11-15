// suntime_page_active @ 0xc18b2b8  (thumb)

int suntime_page_active(int param_1)

{
  int iVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  
  if (unaff_r4 < 0x19) {
    func_0x0c2fdba4();
    func_0x0c06b0e8(3,0x2c671aa6,0x2c671504);
    iVar2 = -1;
  }
  else {
    iVar2 = 0;
    unaff_r7[1] = *(int *)(unaff_r5 + 0x14);
    func_0x0c06b0e8(6,0x2c671ab5,0x2c671504);
    func_0x0c2fe1f4();
    while ((iVar2 < unaff_r7[1] && (iVar1 = func_0x0c2ff458(), param_1 == iVar1))) {
      iVar1 = (**(code **)(*unaff_r9 + 0x50))();
      *unaff_r7 = iVar1;
      func_0x0c06b0e8(6,0x2c671c97,0x2c671504,iVar1);
      if (unaff_r10 == *unaff_r7) {
        *(int *)(unaff_r5 + 0x20) = iVar2 * param_1 + 0x18;
        *(undefined4 *)(unaff_r5 + 0x24) = 0;
        goto LAB_0c18b30a;
      }
      iVar2 = iVar2 + 1;
    }
    iVar2 = -1;
LAB_0c18b30a:
    func_0x0c2fdba4();
    if (iVar2 == -1) {
      func_0x0c06b0e8(6,0x2c671cd6,0x2c671504);
    }
    else {
      func_0x0c06b0e8(6,0x2c671cad,0x2c671504);
    }
  }
  return iVar2;
}


