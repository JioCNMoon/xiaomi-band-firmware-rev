// rotateX @ 0xc361070  (thumb)

undefined4 rotateX(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  int unaff_r7;
  undefined8 uVar3;
  
  iVar1 = FUN_0c35d3d4(unaff_r7 + 8);
  if (iVar1 == 0) {
    if (unaff_r4 != 0) {
      uVar2 = func_0x0c434888(0x2c70f6c4);
      FUN_0c35d094(unaff_r7 + 8,0x2c70f6c4,uVar2);
    }
    func_0x0c433618(unaff_r7 + 8);
    uVar3 = func_0x0c16f950();
    uVar2 = (undefined4)uVar3;
    *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar3 >> 0x20);
    FUN_0c35d024(unaff_r7 + 8);
    if (*(int *)(unaff_r7 + 4) != 6) {
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4);
      func_0x0c4713a8();
      FUN_0c35baf8();
      goto LAB_0c361090;
    }
    FUN_0c35baf8();
  }
  else {
    FUN_0c35d024(unaff_r7 + 8);
    func_0x0c14d6fe();
  }
  uVar2 = 0;
LAB_0c361090:
  FUN_0c35d024(unaff_r7 + 8);
  return uVar2;
}


