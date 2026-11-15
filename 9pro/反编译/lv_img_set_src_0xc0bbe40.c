// lv_img_set_src @ 0xc0bbe40  (thumb)

undefined4 lv_img_set_src(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  short *psVar6;
  int in_r3;
  int *unaff_r4;
  undefined4 *puVar7;
  int unaff_r7;
  int iVar8;
  
  if (in_r3 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = -0x2700;
  }
  iVar5 = *(int *)(unaff_r7 + 0x3c);
  puVar7 = (undefined4 *)(iVar5 + 0xcc);
  iVar3 = FUN_0c0ae6e4(puVar7,2);
  if (iVar3 == 0) goto LAB_0c0bbd2e;
  pcVar4 = (char *)FUN_0c09ee1a(*puVar7,*(undefined4 *)(iVar5 + 0xd0));
  if (pcVar4 != (char *)0x0) {
    iVar3 = 0x2c62b3cc;
    cVar1 = *pcVar4;
    while (pcVar4 = (char *)(iVar3 + 2), *pcVar4 != '\0') {
      iVar3 = iVar3 + 0xc;
      if (cVar1 == *pcVar4) {
        sVar2 = *(short *)(*(int *)(unaff_r7 + 0x34) * 0xc + 0x2c62b3cc);
        if ((sVar2 != 0) &&
           (((unaff_r4[0x10] != 0 && (iVar3 = *(int *)(unaff_r4[0x10] + 0x48), iVar3 != 0)) ||
            (iVar3 = *(int *)(*unaff_r4 + 0x84), iVar3 != 0)))) {
          psVar6 = (short *)(iVar3 + -2);
          goto LAB_0c0bbd20;
        }
        break;
      }
      *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + 1;
    }
LAB_0c0bbb60:
    *(uint *)(unaff_r4[0xf] + 0x6c) = *(uint *)(unaff_r4[0xf] + 0x6c) | 0x10000;
    if (iVar8 == 0) {
      iVar8 = -0x7a00;
    }
    goto LAB_0c0bbd2e;
  }
  iVar8 = -0x6c00;
LAB_0c0bb6a0:
  lv_font_get_bitmap_fmt_txt(*(undefined4 *)(unaff_r7 + 0x3c));
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x3c));
  *(int *)(unaff_r7 + 0x34) = iVar8;
  goto LAB_0c0bb678;
  while (sVar2 != *psVar6) {
LAB_0c0bbd20:
    psVar6 = psVar6 + 1;
    if (*psVar6 == 0) goto LAB_0c0bbb60;
  }
LAB_0c0bbd2e:
  iVar3 = func_0x0c0b0588(*(undefined4 *)(unaff_r7 + 0x3c));
  if ((iVar3 == 0) || (iVar8 != 0)) {
    if ((*(int *)(unaff_r7 + 0x30) != 1) || ((iVar8 != -0x2700 && (iVar8 != -0x7a00)))) {
      if ((*(int *)(unaff_r7 + 0x14) == 0) && (*(int *)(unaff_r7 + 0x30) == 2)) {
        iVar8 = -0x7680;
      }
      else if (iVar8 == 0) goto LAB_0c0bb712;
LAB_0c0bbd76:
      func_0x0c0aa374();
      goto LAB_0c0bb6a0;
    }
  }
  else if (*(int *)(unaff_r7 + 0x30) != 1) {
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      if (*(int *)(unaff_r7 + 0x30) == 2) {
        iVar8 = -0x7680;
      }
      else {
        iVar8 = -0x7a00;
      }
    }
    else {
      iVar8 = -0x7a00;
    }
    goto LAB_0c0bbd76;
  }
LAB_0c0bb712:
  *(undefined4 *)(unaff_r4[0xf] + 0x68) = *(undefined4 *)(unaff_r7 + 0x3c);
  unaff_r4[1] = unaff_r4[1] + 1;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
LAB_0c0bb678:
  return *(undefined4 *)(unaff_r7 + 0x34);
}


