// FUN_0c094148 @ 0xc094148  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c094148(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *extraout_r1;
  int iVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  float fVar15;
  float fStack_190;
  float fStack_18c;
  undefined8 uStack_188;
  float fStack_180;
  float fStack_17c;
  int iStack_178;
  int iStack_174;
  undefined8 uStack_170;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  int iStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined2 uStack_e0;
  undefined1 uStack_de;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_b4;
  
  iVar1 = func_0x0c0c8048();
  puVar2 = (undefined4 *)func_0x0c0c7ff0(param_1);
  if (iVar1 == 0x23) {
    uVar3 = FUN_0c097cb0(1);
    iVar11 = puVar2[8];
    iVar12 = puVar2[9];
    *puVar2 = uVar3;
    iVar1 = FUN_0c099974(1);
    FUN_0c097f40(*puVar2,(iVar12 + iVar11) * iVar1);
    return;
  }
  if (iVar1 == 0x24) {
    FUN_0c097d04(*puVar2);
    return;
  }
  if (iVar1 != 0x1f) {
    FUN_0c0a9fa0(2,0x2cb358bc,0x1cb,0x2cce0ba0);
    return;
  }
  uVar3 = *puVar2;
  switch(*(undefined1 *)(puVar2 + 1)) {
  case 0:
    FUN_0c098a78();
    FUN_0c097fa0(uVar3);
    break;
  case 1:
    FUN_0c098048((float)(longlong)(int)puVar2[2],(float)(longlong)(int)-puVar2[3]);
    break;
  case 2:
    t1CF((float)(longlong)(int)puVar2[2],(float)(longlong)(int)-puVar2[3]);
    break;
  case 3:
    FUN_0c098660((float)(longlong)(int)puVar2[4],(float)(longlong)(int)-puVar2[5],
                 (float)(longlong)(int)puVar2[6],(float)(longlong)(int)-puVar2[7],
                 (float)(longlong)(int)puVar2[2],(float)(longlong)(int)-puVar2[3]);
    break;
  case 4:
    FUN_0c0983e0((float)(longlong)(int)puVar2[4],(float)(longlong)(int)-puVar2[5],
                 (float)(longlong)(int)puVar2[2],(float)(longlong)(int)-puVar2[3]);
    break;
  default:
    FUN_0c0a9fa0(3,0x2cb358bc,0x1b1,0x2cce0b88);
    iVar1 = 0x1b2;
    iVar12 = 0x2cce0b88;
    FUN_0c0a9fa0(3,0x2cb358bc);
    FUN_0c0a8480();
    uVar4 = (uint)extraout_r1 >> 0xe;
    uStack_170 = CONCAT44(uStack_170._4_4_,(int)uStack_170);
    uStack_188 = CONCAT44(uStack_188._4_4_,(undefined4)uStack_188);
    if (extraout_r1 == (undefined4 *)0x0) goto LAB_0c094326;
    uStack_170 = CONCAT44(uStack_170._4_4_,(int)uStack_170);
    uStack_188 = CONCAT44(uStack_188._4_4_,(undefined4)uStack_188);
    switch(*(undefined1 *)(extraout_r1 + 1)) {
    case 0:
      FUN_0c081804(&uStack_100);
      uStack_d8 = *(undefined1 *)((int)extraout_r1 + 0x17);
      uStack_dc = 1;
      uStack_e0 = (undefined2)extraout_r1[5];
      uStack_de = (undefined1)((uint)extraout_r1[5] >> 0x10);
      FUN_0c092fc0(uVar4,&uStack_100,extraout_r1[3]);
      break;
    case 1:
    case 2:
    case 4:
    case 8:
      iVar11 = FUN_0c0a7814(&fStack_180,*(undefined4 *)(uVar4 + 8),extraout_r1[2]);
      if (iVar11 == 0) break;
      piVar13 = (int *)extraout_r1[2];
      uStack_170._0_4_ = *piVar13;
      uStack_170._4_4_ = piVar13[1];
      iStack_168 = piVar13[2];
      iStack_164 = piVar13[3];
      iStack_160 = *(int *)(uVar4 + 0xe8);
      iStack_15c = *(int *)(uVar4 + 0xec);
      iStack_158 = *(int *)(uVar4 + 0xf0);
      iStack_154 = *(int *)(uVar4 + 0xf4);
      uStack_150 = *(undefined4 *)(uVar4 + 0xf8);
      uStack_14c = *(undefined4 *)(uVar4 + 0xfc);
      uStack_148 = *(undefined4 *)(uVar4 + 0x100);
      uStack_144 = *(undefined4 *)(uVar4 + 0x104);
      uStack_140 = *(undefined4 *)(uVar4 + 0x108);
      uStack_13c = *(undefined4 *)(uVar4 + 0x10c);
      uStack_138 = *(undefined4 *)(uVar4 + 0x110);
      uStack_134 = *(undefined4 *)(uVar4 + 0x114);
      iVar11 = extraout_r1[6];
      if (iVar11 % 0xe10 == 0) {
        func_0x0c0c7c18((float)(longlong)(int)uStack_170,(float)(longlong)uStack_170._4_4_,
                        &iStack_160);
      }
      else {
        func_0x0c0c7c18((float)(longlong)((int)uStack_170 + extraout_r1[7]),
                        (float)(longlong)
                               (int)((uint)*(ushort *)(extraout_r1[4] + 8) +
                                     (int)*(short *)(extraout_r1[4] + 0xc) + uStack_170._4_4_),
                        &iStack_160);
        func_0x0c0c7af0((float)(longlong)(int)extraout_r1[6] / 10.0,&iStack_160);
        func_0x0c0c7c18((float)(longlong)(int)-extraout_r1[7],
                        (float)(longlong)
                               (int)(-(int)*(short *)(extraout_r1[4] + 0xc) -
                                    (uint)*(ushort *)(extraout_r1[4] + 8)),&iStack_160);
      }
      FUN_0c09b5e4(&uStack_100,*extraout_r1);
      uVar3 = FUN_0c09bb78(extraout_r1[5],*(undefined1 *)((int)extraout_r1 + 0x17),1);
      iVar8 = FUN_0c0a7bb4(&uStack_170,*(undefined4 *)(uVar4 + 8),0);
      if (iVar8 == 0) {
        uVar6 = FUN_0c097d60(uVar4,1);
        FUN_0c098e70((float)(longlong)(int)fStack_180,(float)(longlong)(int)fStack_17c,
                     (float)(longlong)((iStack_178 - (int)fStack_180) + 1),
                     (float)(longlong)((iStack_174 - (int)fStack_17c) + 1),0);
        FUN_0c097e90(uVar6,&fStack_180);
        FUN_0c098a78(uVar6);
        uStack_130 = *(undefined8 *)(uVar4 + 0xe8);
        iStack_128 = *(int *)(uVar4 + 0xf0);
        iStack_124 = *(int *)(uVar4 + 0xf4);
        uStack_120 = *(undefined4 *)(uVar4 + 0xf8);
        uStack_11c = *(undefined4 *)(uVar4 + 0xfc);
        uStack_118 = *(undefined4 *)(uVar4 + 0x100);
        uStack_114 = *(undefined4 *)(uVar4 + 0x104);
        uStack_110 = *(undefined4 *)(uVar4 + 0x108);
        uStack_10c = *(undefined4 *)(uVar4 + 0x10c);
        uStack_108 = *(undefined4 *)(uVar4 + 0x110);
        uStack_104 = *(undefined4 *)(uVar4 + 0x114);
        if (iVar11 % 0xe10 != 0) {
          func_0x0c0c7af0((float)(longlong)(int)extraout_r1[6] / 10.0,&uStack_130);
        }
        uVar7 = FUN_0c097e68(uVar6);
        iVar11 = func_0x0c0c7f00(uVar4 + 0x38,uVar7,0x1900,&uStack_130,&uStack_100,&iStack_160,1,
                                 0x1d00,0,uVar3,0x1000);
        if (iVar11 != 0) {
          FUN_0c0a9fa0(3,0x2cb356a8,0xe8,0x2cce0b58,0x2cb356ec,iVar11);
          FUN_0c09a7c8(iVar11);
          FUN_0c09b05c(uVar4 + 0x38);
          FUN_0c09ae28(uVar7);
          FUN_0c0a9fa0(3,0x2cb356a8,0xf8,0x2cce0b58,0x2cb35790,0x1900);
          FUN_0c09b128(&uStack_130);
          FUN_0c09b05c(&uStack_100);
          FUN_0c09b128(&iStack_160);
          FUN_0c0a9fa0(3,0x2cb356a8,0xfc,0x2cce0b58,0x2cb357a4,1);
          FUN_0c0a9fa0(3,0x2cb356a8,0xfd,0x2cce0b58,0x2cb357b4,0x1d00);
          FUN_0c09b194(0);
          FUN_0c09b194(uVar3);
          FUN_0c0a9fa0(3,0x2cb356a8,0x100,0x2cce0b58,0x2cb357c8,0x1000);
        }
        FUN_0c097ddc(uVar4,uVar6);
      }
      else {
        iStack_128 = (iStack_168 - (int)uStack_170) + 1;
        iStack_124 = (iStack_164 - uStack_170._4_4_) + 1;
        uStack_130 = 0;
        iVar11 = func_0x0c0c7a58(uVar4 + 0x38,&uStack_100,&uStack_130,&iStack_160,1,uVar3,0x1000);
        if (iVar11 != 0) {
          FUN_0c0a9fa0(3,0x2cb356a8,0x112,0x2cce0b70,0x2cb3582c,iVar11);
          FUN_0c09a7c8(iVar11);
          FUN_0c09b05c(uVar4 + 0x38);
          FUN_0c09b05c(&uStack_100);
          FUN_0c0a9fa0(3,0x2cb356a8,0x11e,0x2cce0b70,0x2cb35888,(undefined4)uStack_130,
                       uStack_130._4_4_,iStack_128,iStack_124);
          FUN_0c09b128(&iStack_160);
          FUN_0c0a9fa0(3,0x2cb356a8,0x121,0x2cce0b70,0x2cb358a0,1);
          FUN_0c09b194(uVar3);
          FUN_0c0a9fa0(3,0x2cb356a8,0x123,0x2cce0b70,0x2cb358ac,0x1000);
        }
      }
      if (*(int *)(extraout_r1[4] + 0x14) == 0) {
        FUN_0c09c060(uVar4);
        break;
      }
      goto code_r0x0c0946be;
    case 9:
      FUN_0c07fc14(&uStack_100);
      uStack_b4 = *(undefined1 *)((int)extraout_r1 + 0x17);
      uStack_e4 = *extraout_r1;
      uStack_d4 = extraout_r1[6];
      FUN_0c093c94(uVar4,&uStack_100,extraout_r1[2],0);
      break;
    case 10:
      iVar11 = FUN_0c0a4e3c(*(undefined4 *)extraout_r1[4]);
      if (iVar11 == 0) break;
      iVar11 = FUN_0c0a7814(&iStack_160,*(undefined4 *)(uVar4 + 8),extraout_r1[2]);
      if (iVar11 == 0) break;
      iStack_158 = iStack_158 + 1;
      iStack_154 = iStack_154 + 1;
      uVar3 = *extraout_r1;
      iVar14 = *(int *)extraout_r1[2];
      iVar9 = ((int *)extraout_r1[2])[1];
      uVar5 = FUN_0c0a4de8(*(undefined4 *)extraout_r1[4]);
      iVar11 = extraout_r1[6];
      fVar15 = (float)uVar5 * 0.015625 * 0.015625;
      func_0x0c0c7bb8(&uStack_130);
      iVar8 = extraout_r1[4];
      if (iVar11 % 0xe10 == 0) {
        func_0x0c0c7c18((float)(longlong)(iVar14 - *(short *)(iVar8 + 10)),
                        (float)(longlong)
                               (int)((uint)*(ushort *)(iVar8 + 8) + iVar9 +
                                    (int)*(short *)(iVar8 + 0xc)),&uStack_130);
        func_0x0c0c7e00(fVar15,fVar15,&uStack_130);
      }
      else {
        func_0x0c0c7c18((float)(longlong)(extraout_r1[7] + (iVar14 - *(short *)(iVar8 + 10))),
                        (float)(longlong)
                               (int)(iVar9 + (uint)*(ushort *)(iVar8 + 8) +
                                    (int)*(short *)(iVar8 + 0xc)),&uStack_130);
        func_0x0c0c7af0((float)(longlong)(int)extraout_r1[6] / 10.0,&uStack_130);
        func_0x0c0c7c18((float)(longlong)(int)-extraout_r1[7],0,&uStack_130);
        func_0x0c0c7e00(fVar15,fVar15,&uStack_130);
        FUN_0c0a9fa0(2,0x2cb358bc,0x15e,0x2cce0b44,0x2cb35934);
      }
      iVar8 = FUN_0c09bd74(&uStack_100,&uStack_130);
      if (iVar8 == 0) {
        FUN_0c0a9fa0(3,0x2cb358bc,0x164,0x2cce0b44,0x2cb35988);
        break;
      }
      fStack_190 = (float)(longlong)iStack_160;
      fStack_18c = (float)(longlong)iStack_15c;
      uStack_188 = FUN_0c09bf14(&uStack_100,&fStack_190);
      fStack_180 = (float)(longlong)iStack_158;
      fStack_17c = (float)(longlong)iStack_154;
      uStack_170 = FUN_0c09bf14(&uStack_100,&fStack_180);
      if (iVar11 % 0xe10 == 0) {
        FUN_0c097e74((undefined4)uStack_188,(int)((ulonglong)uStack_170 >> 0x20),(int)uStack_170,
                     uStack_188._4_4_,uVar3);
      }
      else {
        FUN_0c097e74(0xc8800000,0xc8800000,0x48800000,uVar3);
      }
      uStack_100 = *(undefined4 *)(uVar4 + 0xe8);
      uStack_fc = *(undefined4 *)(uVar4 + 0xec);
      uStack_f8 = *(undefined4 *)(uVar4 + 0xf0);
      uStack_f4 = *(undefined4 *)(uVar4 + 0xf4);
      uStack_f0 = *(undefined4 *)(uVar4 + 0xf8);
      uStack_ec = *(undefined4 *)(uVar4 + 0xfc);
      uStack_e8 = *(undefined4 *)(uVar4 + 0x100);
      uStack_e4 = *(undefined4 *)(uVar4 + 0x104);
      uStack_dc = *(undefined4 *)(uVar4 + 0x10c);
      uStack_d4 = *(undefined4 *)(uVar4 + 0x114);
      uStack_de = (undefined1)((uint)*(undefined4 *)(uVar4 + 0x108) >> 0x10);
      uStack_e0 = (undefined2)*(undefined4 *)(uVar4 + 0x108);
      uStack_d8 = (undefined1)*(undefined4 *)(uVar4 + 0x110);
      FUN_0c09bc68(&uStack_100,&uStack_130);
      uVar3 = FUN_0c097e68(uVar3);
      uVar6 = FUN_0c09bb78(extraout_r1[5],*(undefined1 *)((int)extraout_r1 + 0x17),1);
      iVar11 = func_0x0c0c8070(uVar4 + 0x38,uVar3,0x1901,&uStack_100,1,uVar6);
      if (iVar11 != 0) {
        FUN_0c0a9fa0(3,0x2cb356a8,0xc2,0x2cce0b34,0x2cb357d8,iVar11);
        FUN_0c09a7c8(iVar11);
        FUN_0c09b05c(uVar4 + 0x38);
        FUN_0c09ae28(uVar3);
        FUN_0c0a9fa0(3,0x2cb356a8,0xcd,0x2cce0b34,0x2cb35790,0x1901);
        FUN_0c09b128(&uStack_100);
        FUN_0c0a9fa0(3,0x2cb356a8,0xcf,0x2cce0b34,0x2cb357a4,1);
        FUN_0c09b194(uVar6);
      }
      if (*(int *)(extraout_r1[4] + 0x14) == 0) break;
code_r0x0c0946be:
      FUN_0c0a693c();
      FUN_0c099e0c(*(undefined4 *)(uVar4 + 0x30),extraout_r1[4]);
    }
LAB_0c094326:
    if ((iVar1 != 0) && (iVar12 != 0)) {
      FUN_0c093ae4(uVar4,iVar1,iVar12);
    }
    sVar10 = *(short *)(uVar4 + 0x36) + 1;
    *(short *)(uVar4 + 0x36) = sVar10;
    if (sVar10 != 0) {
      FUN_0c09bff8(uVar4);
      return;
    }
    return;
  }
  return;
}


