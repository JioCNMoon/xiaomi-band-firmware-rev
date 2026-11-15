//  @ 0xc3039f0  (thumb)

undefined4 FUN_0c3039f0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  uint unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r11;
  bool in_ZR;
  bool in_CY;
  longlong lVar4;
  
  if (!in_CY || in_ZR) {
    param_1 = 1;
  }
  puVar2 = *(uint **)(unaff_r7 + 0xc);
  *puVar2 = (param_3 | param_1 << 2) & 0x3ffff | unaff_r5 >> 1 & 8 | (param_4 & 0xfff) << 6 |
            *puVar2 & 0xfffc0000;
  if (unaff_r9 == 0) {
    *(undefined8 *)(*(int *)(unaff_r7 + 0xc) + 8) = 0;
  }
  else {
    puVar2[2] = 0;
  }
  *(uint *)(unaff_r8 + 0x74) = param_4 * 8 + 0x200d4b24;
  if (((unaff_r9 == 0) && ((int)(unaff_r5 << 0x1a) < 0)) &&
     ((int)((uint)**(byte **)(unaff_r7 + 0xc) << 0x1d) < 0)) {
    func_0x0c30bfe8();
  }
  FUN_0c302580();
  func_0x0c0669c8(*(undefined4 *)(unaff_r7 + 0x10));
  if (*unaff_r11 << 0x1b < 0) {
    lVar4 = func_0x0c30adb8();
    if (lVar4 < 0) {
      func_0x0c3078fc();
      func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x10));
      uVar1 = FUN_0c2ff1be();
      return uVar1;
    }
    *(longlong *)(unaff_r11 + 2) = lVar4;
  }
  iVar3 = *(int *)(unaff_r7 + 0x10);
  *(undefined4 *)(iVar3 + 0x104) = unaff_r6;
  unaff_r11[5] = iVar3;
  return 0;
}


