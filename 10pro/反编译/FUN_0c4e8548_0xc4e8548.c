// FUN_0c4e8548 @ 0xc4e8548  (thumb)

void FUN_0c4e8548(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint unaff_r5;
  undefined4 uVar4;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  undefined4 uVar5;
  
  do {
    uVar1 = FUN_0c4e5eec(*(undefined4 *)(unaff_r7 + 0x24),unaff_r6);
    if (uVar1 == 0) {
      uVar2 = *(uint *)(unaff_r7 + 0x18);
      if ((int)unaff_r5 < 0) {
        uVar2 = unaff_r6;
        unaff_r5 = uVar1;
      }
      *(uint *)(unaff_r7 + 0x18) = uVar2;
      goto LAB_0c4e8678;
    }
    switch(*(undefined2 *)(*(int *)(unaff_r7 + 0x14) + 0x68)) {
    case 10:
      if (uVar1 < *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x74)) {
LAB_0c4e8664:
        FUN_0c98e298(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0x10),unaff_r8,uVar1);
      }
      else {
        if (*(uint *)(*(int *)(unaff_r7 + 0x14) + 0x7c) < uVar1) break;
LAB_0c4e8742:
        FUN_0c98e298(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 4),unaff_r8,uVar1);
      }
    default:
      goto joined_r0x0c4e8762;
    case 0xb:
      FUN_0c130d20(6,0x2cbbbf5c,0x2cb7aa24,0x2cd2aef0);
      if ((int)uVar1 < 0x57) {
        if (0x4a < (int)uVar1) goto LAB_0c4e8742;
        goto LAB_0c4e8664;
      }
      break;
    case 0xc:
      FUN_0c130d20(6,0x2cbbbf80,0x2cb7aa24,0x2cd2aef0);
      if ((int)uVar1 < 0x62) {
        if (0x51 < (int)uVar1) goto LAB_0c4e8742;
        goto LAB_0c4e8664;
      }
      break;
    case 0xd:
      FUN_0c130d20(6,0x2cbbbfa8,0x2cb7aa24,0x2cd2aef0);
      if ((int)uVar1 < 0x12d) {
        if (0xf0 < (int)uVar1) goto LAB_0c4e8742;
        goto LAB_0c4e8664;
      }
    }
    FUN_0c98e298(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),unaff_r8,uVar1);
joined_r0x0c4e8762:
    if ((int)unaff_r5 < (int)uVar1) {
      *(uint *)(unaff_r7 + 0x18) = unaff_r6;
      unaff_r5 = uVar1;
    }
    if ((int)uVar1 < (int)unaff_r10) {
      unaff_r10 = uVar1;
      unaff_r11 = unaff_r6;
    }
LAB_0c4e8678:
    unaff_r8 = unaff_r8 + 1;
    if (unaff_r9 <= (int)unaff_r8) {
      uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar3 = *(undefined4 *)(unaff_r7 + 8);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0c98e3d8(uVar3,*(undefined4 *)(unaff_r7 + 0x10),unaff_r11,unaff_r11);
      FUN_0c98e3d8(uVar3,*(undefined4 *)(unaff_r7 + 0xc),uVar5,uVar5);
      func_0x0c4c9188(uVar3,2,0,0xf1);
      uVar3 = FUN_0c4e5430(*(undefined4 *)(unaff_r7 + 0x24));
      FUN_0c130d20(6,0x2cbbbfd0,0x2cb7aa24,0x2cd2aef0);
      FUN_0c4e5440(uVar4,0,uVar3);
      FUN_0c4e5b84(*(undefined4 *)(unaff_r7 + 0x20),uVar4);
      return;
    }
    unaff_r6 = unaff_r8 & 0xff;
  } while( true );
}


