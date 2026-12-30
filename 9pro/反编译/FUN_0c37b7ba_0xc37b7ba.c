// FUN_0c37b7ba @ 0xc37b7ba  (thumb)

byte * FUN_0c37b7ba(byte *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *unaff_r5;
  byte *pbVar6;
  byte *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  
code_r0x0c37b7ba:
  pbVar6 = unaff_r6;
  if (param_3 != 0x29) goto LAB_0c37b83c;
  param_1 = param_1 + 2;
  FUN_0c374a28();
LAB_0c37b7ca:
  pbVar6 = unaff_r6;
  if (unaff_r6 == param_1) {
    return unaff_r6;
  }
LAB_0c37b726:
  do {
    unaff_r6 = unaff_r5;
    if (param_1 == unaff_r5) goto LAB_0c37b75e;
    pbVar5 = param_1 + 1;
    if (*param_1 != 0x2a) {
      if (unaff_r5 == pbVar5) goto LAB_0c37b75a;
      if (*param_1 != 0x5c) goto LAB_0c37b75a;
      if (param_1[1] != 0x7b) goto LAB_0c37b75a;
      unaff_r7[1] = unaff_r7[1] + 1;
      unaff_r7[2] = 0;
      pbVar5 = (byte *)data_manager_register_src(param_1 + 2);
      param_4 = unaff_r7[1];
      if (pbVar5 != param_1 + 2) goto LAB_0c37b840;
      goto LAB_0c37b83c;
    }
LAB_0c37b754:
    FUN_0c374a80();
    param_1 = pbVar5;
LAB_0c37b75a:
    unaff_r6 = param_1;
    if (pbVar6 == param_1) {
      return pbVar6;
    }
LAB_0c37b75e:
    if (unaff_r6 == unaff_r5) {
      return unaff_r6;
    }
    pbVar5 = unaff_r6 + 1;
    uVar3 = (uint)*unaff_r6;
    param_4 = *(undefined4 *)(unaff_r8 + 0x10);
    unaff_r7[1] = param_4;
    param_1 = pbVar5;
    pbVar6 = unaff_r6;
    if ((((pbVar5 == unaff_r5) && (uVar3 == 0x24)) || (uVar3 == 0x2e)) || (uVar3 - 0x5b < 2)) {
      if ((pbVar5 != unaff_r5) && (uVar3 == 0x5c)) {
        bVar1 = unaff_r6[1];
        if (bVar1 < 0x2f) {
          if ((0x23 < bVar1) &&
             (param_4 = 0x441, (int)((0x441U >> (uint)(byte)(bVar1 - 0x24)) << 0x1f) < 0))
          goto LAB_0c37b8ee;
        }
        else if (bVar1 < 0x5d) {
          if (0x5a < bVar1) {
LAB_0c37b8ee:
            FUN_0c37d7bc();
            param_1 = unaff_r6 + 2;
            goto LAB_0c37b726;
          }
        }
        else if (bVar1 == 0x5e) goto LAB_0c37b8ee;
      }
      if (*unaff_r6 == 0x2e) {
        FUN_0c374b10();
      }
      else {
        param_1 = (byte *)FUN_0c37a5e4();
      }
      if (unaff_r6 != param_1) goto LAB_0c37b726;
      pbVar4 = unaff_r6;
      if (((pbVar5 != unaff_r5) && (*unaff_r6 == 0x5c)) && (unaff_r6[1] == 0x28)) {
        pbVar4 = unaff_r6 + 2;
      }
      *unaff_r7 = pbVar4;
      if (param_1 == pbVar4) {
        if (((pbVar5 != unaff_r5) && (*param_1 == 0x5c)) && (iVar2 = FUN_0c37e8e8(), iVar2 != 0)) {
          param_1 = param_1 + 2;
        }
        goto LAB_0c37b7ca;
      }
      FUN_0c3749f4();
      param_1 = (byte *)media_message_cb();
      if (((unaff_r5 != param_1) && (unaff_r5 != param_1 + 1)) && (*param_1 == 0x5c)) {
        param_3 = (uint)param_1[1];
        goto code_r0x0c37b7ba;
      }
LAB_0c37b83c:
      do {
        while( true ) {
          do {
            pbVar5 = (byte *)FUN_0c064b80();
LAB_0c37b840:
          } while (pbVar5 == unaff_r5);
          if (*pbVar5 != 0x2c) break;
          unaff_r7[3] = 0xffffffff;
          unaff_r7[1] = param_4;
          pbVar5 = (byte *)data_manager_register_src(pbVar5 + 1);
          if (((unaff_r5 != pbVar5) && (unaff_r5 != pbVar5 + 1)) &&
             ((param_4 = unaff_r7[1], *pbVar5 == 0x5c && (pbVar5[1] == 0x7d)))) {
            pbVar5 = pbVar5 + 2;
            if ((unaff_r7[3] == -1) || ((int)unaff_r7[2] <= (int)unaff_r7[3])) goto LAB_0c37b754;
          }
        }
      } while (((pbVar5 + 1 == unaff_r5) || (*pbVar5 != 0x5c)) || (pbVar5[1] != 0x7d));
      pbVar5 = pbVar5 + 2;
      goto LAB_0c37b754;
    }
    FUN_0c37d7bc();
  } while( true );
}


