// FUN_0c99e5f8 @ 0xc99e5f8  (thumb)

void FUN_0c99e5f8(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint uVar3;
  int unaff_r11;
  
  if (10 < param_2) {
    uVar3 = param_4 & (int)param_4 >> 0x1f;
    if (*(int *)(unaff_r5 + 0x52c) != 0) {
      iVar2 = uVar3 - *(int *)(*(int *)(unaff_r5 + 0x52c) + 0x2c);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < 0xb) goto LAB_0c99e750;
    }
    if (param_3 < 0) {
      if (-1 < unaff_r11) {
        if ((int)param_4 < 0) {
          if (0 < *(int *)(unaff_r7 + 0x10)) goto LAB_0c99e766;
          goto LAB_0c99e82e;
        }
        goto LAB_0c99e840;
      }
    }
    else if (unaff_r11 < 1) goto LAB_0c99e750;
    func_0x0ca00808();
    func_0x0ca00e68();
    func_0x0ca00e40(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 100) = 200;
    *(undefined **)(unaff_r7 + 0x48) = &UNK_0ca58fed;
    *(int *)(unaff_r7 + 0x34) = unaff_r5;
    iVar2 = func_0x0ca007b8();
    *(int *)(unaff_r7 + 0x58) = -iVar2;
    *(undefined4 *)(unaff_r7 + 0x54) = 0x1c05a131;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0x80000000;
    *(uint *)(unaff_r7 + 0x60) = uVar3;
    *(undefined **)(unaff_r7 + 0x38) = &UNK_0ca5c6a5;
    func_0x0ca010e8();
    uVar1 = func_0x0ca00940(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r5 + 0x52c) = uVar1;
    uVar3 = *(byte *)(unaff_r4 + 0x18) & 1;
    if ((((*(byte *)(unaff_r4 + 0x18) & 1) == 0) && (0 < *(int *)(unaff_r5 + 0x530))) &&
       (*(int *)(unaff_r7 + 0x1c) < 1)) {
      *(uint *)(unaff_r7 + 0x34) = uVar3;
      *(uint *)(unaff_r7 + 0x38) = uVar3;
      *(uint *)(unaff_r7 + 0x3c) = uVar3;
      FUN_0c9e0aac(unaff_r7 + 0x34);
    }
    *(undefined4 *)(unaff_r5 + 0x530) = *(undefined4 *)(unaff_r7 + 0x1c);
    iVar2 = *(int *)(unaff_r7 + 0x18);
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    goto LAB_0c99e6a6;
  }
LAB_0c99e750:
  if ((int)param_4 < 0) {
    if (*(int *)(unaff_r7 + 0x10) < 1) {
LAB_0c99e82e:
      if (((0 < *(int *)(unaff_r7 + 0x14)) && (*(int *)(unaff_r7 + 0x10) != 0)) && (0 < unaff_r11))
      goto LAB_0c99e840;
    }
    else if ((*(int *)(unaff_r7 + 0x14) < 0) && (unaff_r11 < 0)) goto LAB_0c99e840;
LAB_0c99e766:
    iVar2 = *(int *)(unaff_r7 + 0x1c);
  }
  else {
LAB_0c99e840:
    *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) & 0xfe;
    if (*(int *)(unaff_r5 + 0x530) < 1) goto LAB_0c99e766;
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    if (iVar2 < 1) {
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      FUN_0c9e0aac(unaff_r7 + 0x34);
      goto LAB_0c99e766;
    }
  }
  *(int *)(unaff_r5 + 0x530) = iVar2;
LAB_0c99e6a6:
  if (((int)((uint)*(byte *)(unaff_r4 + 0x18) << 0x1f) < 0) &&
     (iVar2 = *(int *)(unaff_r7 + 0x18), *(int *)(iVar2 + 0x78) != 0)) {
    *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x58) + *(int *)(iVar2 + 0x50);
    *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + *(int *)(iVar2 + 0x54);
  }
  return;
}


