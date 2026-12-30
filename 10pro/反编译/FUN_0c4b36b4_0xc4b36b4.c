// FUN_0c4b36b4 @ 0xc4b36b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b36b4(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  uint uStack_18c;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  byte abStack_170 [64];
  undefined1 auStack_130 [64];
  undefined4 auStack_f0 [4];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined2 uStack_cc;
  undefined1 auStack_ca [166];
  
  iVar5 = FUN_0c3ff2fc();
  func_0x0c4c8980(auStack_130,0,0x40);
  FUN_0c31adb0(0x2cb7484c,auStack_130,0x2cb88ea8);
  auStack_f0[0] = *_FUN_0c4b3a00;
  auStack_f0[1] = _FUN_0c4b3a00[1];
  auStack_f0[2] = _FUN_0c4b3a00[2];
  auStack_f0[3] = _FUN_0c4b3a00[3];
  uStack_e0 = _FUN_0c4b3a00[4];
  uStack_dc = _FUN_0c4b3a00[5];
  uStack_d8 = _FUN_0c4b3a00[6];
  uStack_d4 = _FUN_0c4b3a00[7];
  uStack_d0 = _FUN_0c4b3a00[8];
  uStack_cc = (undefined2)_FUN_0c4b3a00[9];
  puVar6 = (undefined4 *)FUN_0c130c04(auStack_ca,auStack_130);
  uVar3 = uRam2cbaf59a;
  uVar9 = uRam2cbaf594;
  *(undefined2 *)(puVar6 + 1) = uRam2cbaf598;
  *puVar6 = uVar9;
  *(undefined1 *)((int)puVar6 + 6) = uVar3;
  iVar7 = pinduoduo();
  iVar8 = func_0x0c4c85b0();
  if (iVar8 == 0) {
    pbVar12 = abStack_170;
  }
  else {
    pbVar12 = (byte *)(iVar7 + -1);
    pbVar10 = (byte *)(iVar7 + iVar8 + -1);
    iVar7 = 0;
    do {
      while( true ) {
        pbVar12 = pbVar12 + 1;
        bVar1 = *pbVar12;
        uVar11 = (uint)bVar1;
        iVar8 = iVar7 + 1;
        if ((0x19 < (uVar11 & 0xffffffdf) - 0x41) && (9 < uVar11 - 0x30)) break;
        abStack_170[iVar7] = bVar1;
        iVar7 = iVar8;
        if (pbVar12 == pbVar10) goto LAB_0c4b3790;
      }
      abStack_170[iVar7] = 0x25;
      bVar2 = *(byte *)((uVar11 & 0xf) + 0x2cb41b7c);
      abStack_170[iVar7 + 1] = *(byte *)((bVar1 >> 4) + 0x2cb41b7c);
      iVar8 = iVar7 + 3;
      abStack_170[iVar7 + 2] = bVar2;
      iVar7 = iVar8;
    } while (pbVar12 != pbVar10);
LAB_0c4b3790:
    pbVar12 = abStack_170 + iVar8;
  }
  *pbVar12 = 0;
  iVar7 = func_0x0c4c85b0(auStack_f0);
  puVar6 = (undefined4 *)FUN_0c130c04(iVar7 + (int)auStack_f0,abStack_170);
  uVar4 = uRam2cbaf5a0;
  *puVar6 = uRam2cbaf59c;
  *(undefined2 *)(puVar6 + 1) = uVar4;
  uStack_184 = *(uint *)(iVar5 + 0x20);
  uStack_180 = *(undefined4 *)(iVar5 + 0x24);
  uStack_17c = *(undefined4 *)(iVar5 + 0x28);
  uStack_178 = *(undefined4 *)(iVar5 + 0x2c);
  uStack_174 = *(undefined4 *)(iVar5 + 0x30);
  iVar5 = func_0x0c4c85b0(&uStack_184);
  if (iVar5 == 0x11) {
    iVar5 = (uStack_184 & 0xff) - 0x3a;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    bVar13 = uStack_184._1_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_184._1_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = uStack_184._2_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_184._2_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = uStack_184._3_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_184._3_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = (char)uStack_180 != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = (char)uStack_180;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = uStack_180._1_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_180._1_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = uStack_180._2_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_180._2_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = uStack_180._3_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_180._3_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = (char)uStack_17c != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = (char)uStack_17c;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = uStack_17c._1_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_17c._1_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = uStack_17c._2_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_17c._2_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = uStack_17c._3_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_17c._3_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = (char)uStack_178 != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = (char)uStack_178;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = uStack_178._1_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_178._1_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = uStack_178._2_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_178._2_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    bVar13 = uStack_178._3_1_ != ':';
    if (bVar13) {
      *(char *)((int)&uStack_184 + iVar5) = uStack_178._3_1_;
    }
    if (bVar13) {
      iVar5 = iVar5 + 1;
    }
    if ((char)uStack_174 != ':') {
      *(char *)((int)&uStack_184 + iVar5) = (char)uStack_174;
      iVar5 = iVar5 + 1;
    }
    *(undefined1 *)((int)&uStack_184 + iVar5) = 0;
  }
  iVar5 = FUN_0c130c04((int)puVar6 + 5,&uStack_184);
  iVar5 = iVar5 - (int)auStack_f0;
  FUN_0c130d20(6,0x2cbaf5a4,0x2cb3b960,0x2cd260ec,auStack_f0,iVar5);
  uVar9 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar9,0xd2);
  func_0x0c4c9188(uVar9,2,0,0x1f0);
  func_0x0c4c89c0(uVar9,0);
  func_0x0c4c7c60(uVar9,0);
  func_0x0c4c80a0(uVar9,0);
  func_0x0c4c93c0(uVar9,0);
  func_0x0c4c8500(uVar9,0x1c,0);
  func_0x0c4c8cb8(uVar9,0xffffff,0);
  uStack_18c = uStack_18c & 0xff000000;
  uVar9 = func_0x0c4c90f0(uVar9);
  func_0x0c4c9188(uVar9,9,0,0);
  func_0x0c4c83e8(uVar9,0xbc);
  func_0x0c4c7a58(uVar9,auStack_f0,iVar5);
  func_0x0c4c7b10(uVar9,uStack_18c,0);
  func_0x0c4c8770(uVar9,0,0);
  func_0x0c4c8560(uVar9,uStack_18c);
  func_0x0c4c8198(uVar9,0xffffff);
  func_0x0c4c8960(uVar9,2);
  func_0x0c4c83f0(uVar9,&UNK_0c573255,4,0);
  return;
}


