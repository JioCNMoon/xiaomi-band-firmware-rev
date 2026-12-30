// FUN_0c4dcbe4 @ 0xc4dcbe4  (thumb)

undefined4 FUN_0c4dcbe4(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char acStack_44 [27];
  char cStack_29;
  undefined4 uStack_28;
  uint uStack_24;
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iStack_1c = 0;
  uStack_28 = *(undefined4 *)(param_1 + 0x18);
  uStack_24 = *(uint *)(param_1 + 0x1c);
  uStack_14 = 0;
  uStack_18 = 0;
  acStack_44[0] = '\0';
  acStack_44[1] = '\0';
  acStack_44[2] = '\0';
  acStack_44[3] = '\0';
  acStack_44[4] = '\0';
  acStack_44[5] = '\0';
  acStack_44[6] = '\0';
  acStack_44[7] = '\0';
  acStack_44[8] = '\0';
  acStack_44[9] = '\0';
  acStack_44[10] = '\0';
  acStack_44[0xb] = '\0';
  acStack_44[0xc] = '\0';
  acStack_44[0xd] = '\0';
  acStack_44[0xe] = '\0';
  acStack_44[0xf] = '\0';
  acStack_44[0x10] = '\0';
  acStack_44[0x11] = '\0';
  acStack_44[0x12] = '\0';
  acStack_44[0x13] = '\0';
  acStack_44[0x14] = '\0';
  acStack_44[0x15] = '\0';
  acStack_44[0x16] = '\0';
  acStack_44[0x17] = '\0';
  acStack_44[0x18] = '\0';
  acStack_44[0x19] = '\0';
  cStack_29 = FUN_0c4dc804();
  uStack_50 = 0;
  uStack_4c = 0;
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = hal_codec_set_dac_hbf_bypass_cnt(uStack_28,uStack_24,uStack_28,uStack_24);
  uVar3 = uStack_28;
  if (iVar2 == 0) {
    uVar4 = uStack_24 & 0x7fffffff;
    bVar1 = 1;
    iVar2 = hal_codec_set_dac_hbf_bypass_cnt(uStack_28,uVar4,0xffffffff,0x7fefffff);
    if ((iVar2 == 0) && (iVar2 = FUN_0c4865d0(uVar3,uVar4,0xffffffff,0x7fefffff), iVar2 == 0)) {
      bVar1 = 0;
    }
    if (!(bool)(bVar1 ^ 1)) {
      uStack_14 = FUN_0c068300(acStack_44,0x2c7bae5c,uStack_28,uStack_24);
      iVar2 = CURL_SSLVERSION_TLSv1_2(acStack_44,0x2c7bae64,&uStack_50);
      if ((iVar2 != 1) || (iVar2 = FUN_0c4dcb54(uStack_50,uStack_4c,uStack_28), iVar2 == 0)) {
        uStack_14 = FUN_0c068300(acStack_44,0x2c7bae68,uStack_28,uStack_24);
      }
      goto LAB_0c4dcce2;
    }
  }
  uStack_14 = FUN_0c068300(acStack_44,0x2c7bae54);
LAB_0c4dcce2:
  if (((int)uStack_14 < 0) || (0x19 < (int)uStack_14)) {
    uVar3 = 0;
  }
  else {
    iStack_1c = FUN_0c4dc9e4(param_2,uStack_14 + 1);
    if (iStack_1c == 0) {
      uVar3 = 0;
    }
    else {
      for (uStack_18 = 0; uStack_18 < uStack_14; uStack_18 = uStack_18 + 1) {
        if (cStack_29 == acStack_44[uStack_18]) {
          *(undefined1 *)(uStack_18 + iStack_1c) = 0x2e;
        }
        else {
          *(char *)(uStack_18 + iStack_1c) = acStack_44[uStack_18];
        }
      }
      *(undefined1 *)(uStack_18 + iStack_1c) = 0;
      *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + uStack_14;
      uVar3 = 1;
    }
  }
  return uVar3;
}


