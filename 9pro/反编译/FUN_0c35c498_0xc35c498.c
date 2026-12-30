// FUN_0c35c498 @ 0xc35c498  (thumb)

void FUN_0c35c498(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_40030 [262144];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c4349c0(&uStack_30,0,0x10);
  uStack_28 = 0xffffffff;
  uStack_24 = 0;
  puVar3 = (undefined4 *)FUN_0c14bcd8(&uStack_30,0xe0);
  if (puVar3 != (undefined4 *)0x0) {
    func_0x0c4349c0(puVar3,0,0xe0);
    uVar2 = uRam2c70fd28;
    uVar1 = uRam2c70fd24;
    uVar8 = uRam2c70fd20;
    *puVar3 = uRam2c70fd1c;
    puVar3[1] = uVar8;
    puVar3[2] = uVar1;
    puVar3[3] = uVar2;
    puVar3[4] = uStack_30;
    puVar3[5] = uStack_2c;
    puVar3[6] = uStack_28;
    puVar3[7] = uStack_24;
    puVar3[0x1b] = 0x40000;
    puVar3[0x12] = puVar3 + 0x12;
    puVar3[0x13] = puVar3 + 0x12;
    puVar3[0x14] = puVar3 + 0x14;
    puVar3[0x15] = puVar3 + 0x14;
    puVar3[0x16] = puVar3 + 0x16;
    puVar3[0x17] = puVar3 + 0x16;
    puVar3[0x28] = puVar3 + 0x28;
    puVar3[0x29] = puVar3 + 0x28;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *(undefined1 *)(puVar3 + 0x1a) = 0;
    puVar3[9] = 0;
    puVar3[0xd] = 0;
    puVar3[0xf] = 0;
    iVar4 = FUN_0c14bd84(puVar3,0x100);
    if (iVar4 == 0) {
      iVar4 = 1;
      iVar7 = 0x2c70ff58;
      do {
        if (iVar4 == 0xc6) {
          uVar8 = 4;
        }
        else if (iVar4 < 199) {
          uVar8 = 1;
        }
        else {
          uVar8 = 3;
        }
        iVar5 = func_0x0c434888(iVar7);
        iVar6 = FUN_0c14d0a0(puVar3,iVar7,iVar5,uVar8);
        if (iVar6 == 0) goto LAB_0c35c562;
        iVar4 = iVar4 + 1;
        iVar7 = iVar7 + iVar5 + 1;
      } while (iVar4 != 0xd4);
      iVar4 = FUN_0c14afec(puVar3,0x2c71073c,1,0x28);
      if (-1 < iVar4) {
        *(undefined4 *)(puVar3[0x11] + 0xd4) = 0x2c70ff3c;
        *(undefined4 *)(puVar3[0x11] + 0x8c) = 0x2c71091c;
        *(undefined4 *)(puVar3[0x11] + 0x11c) = 0x2c710720;
        *(undefined **)(puVar3[0x11] + 0x130) = &UNK_0c1d6259;
        *(undefined **)(puVar3[0x11] + 0x178) = &UNK_0c1cab45;
        *(undefined **)(puVar3[0x11] + 0x160) = &UNK_0c1d2d15;
        *(undefined **)(puVar3[0x11] + 400) = &UNK_0c1de8a9;
        puVar3[0x32] = 4;
        puVar3[0x33] = 0x10;
        puVar3[0x34] = 0;
        iVar4 = FUN_0c14ad62(puVar3,0x40);
        puVar3[0x35] = iVar4;
        if (iVar4 != 0) {
          puVar3[0x1c] = 0x40000;
          puVar3[0x1d] = &uStack_30;
          puVar3[0x1e] = auStack_40030;
          puVar3[0x20] = 0;
          puVar3[0x21] = 2;
          if (iRam200bdc38 < 0xd4) {
            iRam200bdc38 = 0xd4;
          }
          goto LAB_0c35c5f0;
        }
      }
    }
LAB_0c35c562:
    page_setting_ephemeris_sub(puVar3);
    puVar3 = (undefined4 *)0x0;
  }
LAB_0c35c5f0:
  *param_1 = puVar3;
  uVar8 = FUN_0c14f148(puVar3);
  param_1[1] = uVar8;
  return;
}


