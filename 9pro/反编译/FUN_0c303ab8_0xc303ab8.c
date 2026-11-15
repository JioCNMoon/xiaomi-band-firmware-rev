//  @ 0xc303ab8  (thumb)

undefined4 FUN_0c303ab8(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int *unaff_r11;
  longlong lVar6;
  
  do {
    uVar4 = param_3;
    if (*(int *)(param_2 + param_3 * 8 + 4) != param_1) {
      uVar4 = 0xffffffff;
    }
    param_3 = param_3 + 1;
    if (param_3 == 100) {
      uVar3 = 0;
      goto LAB_0c3039ba;
    }
  } while (uVar4 == 0xffffffff);
  goto LAB_0c303ad8;
  while( true ) {
    if (*(int *)(uVar3 * 8 + 0x200d4b28) == 0) {
      uVar4 = uVar3;
    }
    uVar3 = uVar3 + 1;
    if (uVar3 == 100) break;
LAB_0c3039ba:
    if (uVar4 != 0xffffffff) goto LAB_0c303ad8;
  }
  if (uVar4 == 0xffffffff) goto LAB_0c3039d8;
LAB_0c303ad8:
  if (*(int *)(uVar4 * 8 + 0x200d4b28) == 0) {
    *(undefined4 *)(uVar4 * 8 + 0x200d4b24) = 0;
  }
  *(undefined4 *)(uVar4 * 8 + 0x200d4b28) = unaff_r4;
  *(int *)(uVar4 * 8 + 0x200d4b24) = *(int *)(uVar4 * 8 + 0x200d4b24) + 1;
LAB_0c3039d8:
  puVar2 = *(uint **)(unaff_r7 + 0xc);
  *puVar2 = (*(uint *)(unaff_r7 + 0x14) & 1) << 1 | unaff_r9 & 0x3ffff | 0x30 |
            (uint)(*(uint *)(unaff_r7 + 8) < 2) << 2 | unaff_r5 >> 1 & 8 | (uVar4 & 0xfff) << 6 |
            *puVar2 & 0xfffc0000;
  if (unaff_r9 == 0) {
    *(undefined8 *)(*(int *)(unaff_r7 + 0xc) + 8) = 0;
  }
  else {
    puVar2[2] = 0;
  }
  *(uint *)(unaff_r8 + 0x74) = uVar4 * 8 + 0x200d4b24;
  if (((unaff_r9 == 0) && ((int)(unaff_r5 << 0x1a) < 0)) &&
     ((int)((uint)**(byte **)(unaff_r7 + 0xc) << 0x1d) < 0)) {
    func_0x0c30bfe8();
  }
  FUN_0c302580();
  func_0x0c0669c8(*(undefined4 *)(unaff_r7 + 0x10));
  if (*unaff_r11 << 0x1b < 0) {
    lVar6 = func_0x0c30adb8();
    if (lVar6 < 0) {
      func_0x0c3078fc();
      func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x10));
      uVar1 = FUN_0c2ff1be();
      return uVar1;
    }
    *(longlong *)(unaff_r11 + 2) = lVar6;
  }
  iVar5 = *(int *)(unaff_r7 + 0x10);
  *(undefined4 *)(iVar5 + 0x104) = unaff_r6;
  unaff_r11[5] = iVar5;
  return 0;
}


