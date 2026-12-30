// FUN_0c36fc08 @ 0xc36fc08  (thumb)

void FUN_0c36fc08(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_r4;
  uint *puVar5;
  undefined4 unaff_r5;
  uint *puVar6;
  int iVar7;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar8;
  undefined4 *unaff_r11;
  uint *in_r12;
  undefined4 in_lr;
  
  *in_r12 = param_1;
  in_r12[1] = param_2;
  in_r12[2] = param_3;
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r5;
  *(undefined4 *)(param_4 + 4) = unaff_r5;
  *(undefined4 *)(param_4 + 8) = unaff_r5;
  puVar5 = in_r12;
  puVar6 = unaff_r4;
  if (unaff_r4 == unaff_r6) {
    *unaff_r11 = in_r12;
    unaff_r11[1] = in_r12 + 3;
    iVar7 = unaff_r11[2];
    unaff_r11[2] = in_lr;
LAB_0c36fd82:
    if (unaff_r6 == (uint *)0x0) goto LAB_0c36fc8e;
  }
  else {
    do {
      puVar8 = puVar6 + -3;
      uVar2 = *puVar8;
      uVar3 = puVar6[-2];
      uVar4 = puVar6[-1];
      puVar6[-3] = 0;
      puVar5[-3] = uVar2;
      puVar5[-2] = uVar3;
      puVar5[-1] = uVar4;
      puVar6[-2] = 0;
      puVar6[-1] = 0;
      puVar5 = puVar5 + -3;
      puVar6 = puVar8;
    } while (unaff_r6 != puVar8);
    iVar1 = -0xc - (int)unaff_r6;
    unaff_r6 = (uint *)*unaff_r11;
    puVar5 = (uint *)unaff_r11[1];
    iVar7 = unaff_r11[2];
    *unaff_r11 = in_r12 + ((((uint)((int)unaff_r4 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                          -3;
    unaff_r11[2] = in_lr;
    unaff_r11[1] = in_r12 + 3;
    if (unaff_r6 == puVar5) goto LAB_0c36fd82;
    do {
      while (puVar6 = puVar5 + -3, -1 < (int)((uint)(byte)*puVar6 << 0x1f)) {
        puVar5 = puVar6;
        if (puVar6 == unaff_r6) goto LAB_0c36fc86;
      }
      FUN_0c688864(puVar5[-1],*puVar6 & 0xfffffffe);
      puVar5 = puVar6;
    } while (puVar6 != unaff_r6);
  }
LAB_0c36fc86:
  FUN_0c688864(unaff_r6,iVar7 - (int)unaff_r6);
LAB_0c36fc8e:
  if ((*(byte *)(unaff_r7 + 0x2c) & 1) == 0) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  return;
}


