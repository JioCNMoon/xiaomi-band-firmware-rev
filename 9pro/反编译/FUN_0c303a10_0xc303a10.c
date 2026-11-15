//  @ 0xc303a10  (thumb)

undefined4 FUN_0c303a10(int param_1,uint *param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r11;
  longlong lVar3;
  
  *param_2 = param_3 | param_1 << 0x12;
  if (unaff_r9 == 0) {
    *(undefined8 *)(*(int *)(unaff_r7 + 0xc) + 8) = 0;
  }
  else {
    param_2[2] = 0;
  }
  *(int *)(unaff_r8 + 0x74) = param_4 * 8 + 0x200d4b24;
  if (((unaff_r9 == 0) && (unaff_r5 << 0x1a < 0)) &&
     ((int)((uint)**(byte **)(unaff_r7 + 0xc) << 0x1d) < 0)) {
    func_0x0c30bfe8();
  }
  FUN_0c302580();
  func_0x0c0669c8(*(undefined4 *)(unaff_r7 + 0x10));
  if (*unaff_r11 << 0x1b < 0) {
    lVar3 = func_0x0c30adb8();
    if (lVar3 < 0) {
      func_0x0c3078fc();
      func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x10));
      uVar1 = FUN_0c2ff1be();
      return uVar1;
    }
    *(longlong *)(unaff_r11 + 2) = lVar3;
  }
  iVar2 = *(int *)(unaff_r7 + 0x10);
  *(undefined4 *)(iVar2 + 0x104) = unaff_r6;
  unaff_r11[5] = iVar2;
  return 0;
}


