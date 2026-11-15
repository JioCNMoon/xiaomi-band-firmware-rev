//  @ 0xc1ecf38  (thumb)

undefined4 FUN_0c1ecf38(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  short *unaff_r11;
  
  iVar2 = func_0x0c4a0eb0(unaff_r7 + 0xd8,unaff_r7 + 0x90);
  if (iVar2 != 0) {
    FUN_0c1e7ef0();
    func_0x0c1d97ec(3,0x2c685eb8,0x162,0x2c68925d);
  }
  if (unaff_r8 == 0) {
    cVar1 = FUN_0c1e7f48();
    if (cVar1 == '\0') goto LAB_0c1ed01e;
    FUN_0c1e7ef0(cVar1);
    uVar3 = 0x169;
  }
  else {
    cVar1 = FUN_0c1e7884();
    if (cVar1 == '\0') goto LAB_0c1ed01e;
    FUN_0c1e7ef0(cVar1);
    uVar3 = 0x167;
  }
  func_0x0c1d97ec(3,0x2c685eb8,uVar3,0x2c68925d);
LAB_0c1ed01e:
  func_0x0c1d7a1e(unaff_r7 + 0x38,(int)*unaff_r11,(int)unaff_r11[1]);
  func_0x0c1ba580(0x200c0880,unaff_r7 + 0x38);
  if (unaff_r6 == 2) {
    func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0xbc));
  }
  if (unaff_r8 != 0) {
    func_0x0c1d97ec(2,0x2c685eb8,0x173,0x2c68925d);
    FUN_0c1e8abc(*(undefined4 *)(unaff_r7 + 0x19c));
  }
  return 1;
}


