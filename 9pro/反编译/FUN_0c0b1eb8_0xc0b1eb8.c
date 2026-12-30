// FUN_0c0b1eb8 @ 0xc0b1eb8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0b1eb8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 param_6,int *param_7)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uStack_c4;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [132];
  
  pcVar4 = (char *)FUN_0c06683a(param_4);
  if (((pcVar4 == (char *)0x0) ||
      (pcVar5 = (char *)FUN_0c06683a(param_4,param_3), pcVar5 == (char *)0x0)) || (pcVar5 <= pcVar4)
     ) {
    return -0x1080;
  }
  iVar6 = func_0x0c434888(param_2);
  pcVar10 = pcVar4 + iVar6;
  if (pcVar4[iVar6] == ' ') {
    pcVar10 = pcVar10 + 1;
  }
  if (*pcVar10 == '\r') {
    pcVar10 = pcVar10 + 1;
  }
  if (*pcVar10 != '\n') {
    return -0x1080;
  }
  iVar6 = func_0x0c434888(param_3);
  pcVar4 = pcVar5 + iVar6;
  if (pcVar5[iVar6] == ' ') {
    pcVar4 = pcVar4 + 1;
  }
  pcVar9 = pcVar10 + 1;
  if (*pcVar4 == '\r') {
    pcVar4 = pcVar4 + 1;
  }
  if (*pcVar4 == '\n') {
    pcVar4 = pcVar4 + 1;
  }
  *param_7 = (int)pcVar4 - param_4;
  if (((int)pcVar5 - (int)pcVar9 < 0x16) ||
     (iVar6 = FUN_0c06674e(pcVar9,0x2c62b4ab,0x16), iVar6 != 0)) {
    iVar6 = 0;
    bVar2 = false;
  }
  else {
    cVar1 = pcVar10[0x17];
    if (cVar1 == '\r') {
      cVar1 = pcVar10[0x18];
      pcVar10 = pcVar10 + 0x18;
    }
    else {
      pcVar10 = pcVar10 + 0x17;
    }
    if (cVar1 != '\n') {
      return -0x1100;
    }
    pcVar9 = pcVar10 + 1;
    if ((int)pcVar5 - (int)pcVar9 < 0x17) {
      if (0x11 < (int)pcVar5 - (int)pcVar9) goto LAB_0c0b20a6;
LAB_0c0b20d8:
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_0c06674e(pcVar9,0x2c62b4c2,0x17);
      if (iVar6 == 0) {
        if ((int)pcVar5 - (int)(pcVar10 + 0x18) < 0x10) {
          return -0x1200;
        }
        iVar6 = lv_img_decoder_built_in_read_line(pcVar10 + 0x18,auStack_b8,8);
        if (iVar6 != 0) {
          return -0x1200;
        }
        pcVar9 = pcVar10 + 0x28;
        iVar6 = 0x25;
      }
      else {
LAB_0c0b20a6:
        iVar6 = FUN_0c06674e(pcVar9,0x2c62b4da,0x12);
        if (iVar6 != 0) goto LAB_0c0b20d8;
        if ((int)pcVar5 - (int)(pcVar10 + 0x13) < 0x10) {
          return -0x1200;
        }
        iVar6 = lv_img_decoder_built_in_read_line(pcVar10 + 0x13,auStack_b8,8);
        if (iVar6 != 0) {
          return -0x1200;
        }
        pcVar9 = pcVar10 + 0x23;
        iVar6 = 0x21;
      }
    }
    if (((int)pcVar5 - (int)pcVar9 < 0xe) ||
       (iVar7 = FUN_0c06674e(pcVar9,0x2c62b4ed,0xe), iVar7 != 0)) {
      if (iVar6 == 0) {
        return -0x1280;
      }
    }
    else {
      if ((int)pcVar5 - (int)pcVar9 < 0x16) {
        return -0x1280;
      }
      iVar6 = FUN_0c06674e(pcVar9,0x2c62b4fc,0x16);
      if (iVar6 == 0) {
        iVar6 = 5;
      }
      else {
        iVar6 = FUN_0c06674e(pcVar9,_FUN_0c0b2200,0x16);
        if (iVar6 == 0) {
          iVar6 = 6;
        }
        else {
          iVar6 = FUN_0c06674e(pcVar9,_FUN_0c0b2204,0x16);
          if (iVar6 != 0) {
            return -0x1280;
          }
          iVar6 = 7;
        }
      }
      if (((int)pcVar5 - (int)(pcVar9 + 0x16) < 0x20) ||
         (iVar7 = lv_img_decoder_built_in_read_line(pcVar9 + 0x16,auStack_b8,0x10), iVar7 != 0)) {
        return -0x1200;
      }
      pcVar9 = pcVar9 + 0x36;
    }
    if (*pcVar9 == '\r') {
      pcVar9 = pcVar9 + 1;
    }
    if (*pcVar9 != '\n') {
      return -0x1100;
    }
    bVar2 = true;
    pcVar9 = pcVar9 + 1;
  }
  if (pcVar5 <= pcVar9) {
    return -0x1100;
  }
  iVar7 = FUN_0c0b4c7c(0,0,&uStack_c4,pcVar9,(int)pcVar5 - (int)pcVar9);
  uVar3 = uStack_c4;
  if (iVar7 == -0x2c) {
    return -0x112c;
  }
  pcVar4 = (char *)FUN_0c07110c(1);
  if (pcVar4 == (char *)0x0) {
    return -0x1180;
  }
  iVar7 = FUN_0c0b4c7c(pcVar4,uVar3,&uStack_c4,pcVar9,(int)pcVar5 - (int)pcVar9);
  uVar3 = uStack_c4;
  if (iVar7 != 0) {
    lv_disp_is_invalidation_enabled(pcVar4,uStack_c4);
    FUN_0c070790(pcVar4);
    return iVar7 + -0x1100;
  }
  if (!bVar2) goto LAB_0c0b224c;
  if (param_5 == 0) {
    lv_disp_is_invalidation_enabled(pcVar4,uStack_c4);
    FUN_0c070790(pcVar4);
    return -0x1300;
  }
  if (iVar6 == 0x25) {
    iVar6 = FUN_0c0adeca(auStack_b8,pcVar4,uStack_c4,param_5,param_6);
LAB_0c0b21a0:
    if (iVar6 != 0) {
      FUN_0c070790(pcVar4);
      return iVar6;
    }
  }
  else {
    if (iVar6 == 0x21) {
      lv_gradient_get(auStack_a8);
      iVar6 = FUN_0c0add20(auStack_c0,8,auStack_b8,param_5,param_6);
      if ((iVar6 == 0) && (iVar6 = generate_path(auStack_a8,auStack_c0), iVar6 == 0)) {
        iVar6 = FUN_0c0bd4dc(auStack_a8,0,uVar3,auStack_b8,pcVar4,pcVar4);
      }
      FUN_0c0a64b0(auStack_a8,0x80);
      FUN_0c0a64b0(auStack_c0,8);
      goto LAB_0c0b21a0;
    }
    if (iVar6 == 5) {
      uVar8 = 0x10;
LAB_0c0b21dc:
      iVar6 = lv_freetype_outline_lookup(auStack_b8,uVar8,pcVar4,uStack_c4,param_5,param_6);
      goto LAB_0c0b21a0;
    }
    if (iVar6 == 6) {
      uVar8 = 0x18;
      goto LAB_0c0b21dc;
    }
    if (iVar6 == 7) {
      uVar8 = 0x20;
      goto LAB_0c0b21dc;
    }
  }
  if (((uStack_c4 < 3) || (*pcVar4 != '0')) || (0x83 < (byte)pcVar4[1])) {
    lv_disp_is_invalidation_enabled(pcVar4);
    FUN_0c070790(pcVar4);
    return -0x1380;
  }
LAB_0c0b224c:
  *param_1 = pcVar4;
  param_1[1] = uStack_c4;
  return 0;
}


