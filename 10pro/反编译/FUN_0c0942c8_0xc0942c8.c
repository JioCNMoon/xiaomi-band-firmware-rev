// FUN_0c0942c8 @ 0xc0942c8  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c0942c8(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  float fStack_170;
  float fStack_16c;
  undefined8 uStack_168;
  float fStack_160;
  float fStack_15c;
  int iStack_158;
  int iStack_154;
  undefined8 uStack_150;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  int iStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined2 uStack_c0;
  undefined1 uStack_be;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_94;
  
  uStack_150 = CONCAT44(uStack_150._4_4_,(int)uStack_150);
  uStack_168 = CONCAT44(uStack_168._4_4_,(undefined4)uStack_168);
  if (param_2 == (undefined4 *)0x0) goto LAB_0c094326;
  uStack_150 = CONCAT44(uStack_150._4_4_,(int)uStack_150);
  uStack_168 = CONCAT44(uStack_168._4_4_,(undefined4)uStack_168);
  switch(*(undefined1 *)(param_2 + 1)) {
  case 0:
    FUN_0c081804(&uStack_e0);
    uStack_b8 = *(undefined1 *)((int)param_2 + 0x17);
    uStack_bc = 1;
    uStack_c0 = (undefined2)param_2[5];
    uStack_be = (undefined1)((uint)param_2[5] >> 0x10);
    FUN_0c092fc0(param_1,&uStack_e0,param_2[3]);
    break;
  case 1:
  case 2:
  case 4:
  case 8:
    iVar1 = FUN_0c0a7814(&fStack_160,*(undefined4 *)(param_1 + 8),param_2[2]);
    if (iVar1 == 0) break;
    piVar8 = (int *)param_2[2];
    uStack_150._0_4_ = *piVar8;
    uStack_150._4_4_ = piVar8[1];
    iStack_148 = piVar8[2];
    iStack_144 = piVar8[3];
    iStack_140 = *(int *)(param_1 + 0xe8);
    iStack_13c = *(int *)(param_1 + 0xec);
    iStack_138 = *(int *)(param_1 + 0xf0);
    iStack_134 = *(int *)(param_1 + 0xf4);
    uStack_130 = *(undefined4 *)(param_1 + 0xf8);
    uStack_12c = *(undefined4 *)(param_1 + 0xfc);
    uStack_128 = *(undefined4 *)(param_1 + 0x100);
    uStack_124 = *(undefined4 *)(param_1 + 0x104);
    uStack_120 = *(undefined4 *)(param_1 + 0x108);
    uStack_11c = *(undefined4 *)(param_1 + 0x10c);
    uStack_118 = *(undefined4 *)(param_1 + 0x110);
    uStack_114 = *(undefined4 *)(param_1 + 0x114);
    iVar1 = param_2[6];
    if (iVar1 % 0xe10 == 0) {
      func_0x0c0c7c18((float)(longlong)(int)uStack_150,(float)(longlong)uStack_150._4_4_,&iStack_140
                     );
    }
    else {
      func_0x0c0c7c18((float)(longlong)((int)uStack_150 + param_2[7]),
                      (float)(longlong)
                             (int)((uint)*(ushort *)(param_2[4] + 8) +
                                   (int)*(short *)(param_2[4] + 0xc) + uStack_150._4_4_),&iStack_140
                     );
      func_0x0c0c7af0((float)(longlong)(int)param_2[6] / 10.0,&iStack_140);
      func_0x0c0c7c18((float)(longlong)(int)-param_2[7],
                      (float)(longlong)
                             (int)(-(int)*(short *)(param_2[4] + 0xc) -
                                  (uint)*(ushort *)(param_2[4] + 8)),&iStack_140);
    }
    FUN_0c09b5e4(&uStack_e0,*param_2);
    uVar9 = FUN_0c09bb78(param_2[5],*(undefined1 *)((int)param_2 + 0x17),1);
    iVar5 = FUN_0c0a7bb4(&uStack_150,*(undefined4 *)(param_1 + 8),0);
    if (iVar5 == 0) {
      uVar3 = FUN_0c097d60(param_1,1);
      FUN_0c098e70((float)(longlong)(int)fStack_160,(float)(longlong)(int)fStack_15c,
                   (float)(longlong)((iStack_158 - (int)fStack_160) + 1),
                   (float)(longlong)((iStack_154 - (int)fStack_15c) + 1),0);
      FUN_0c097e90(uVar3,&fStack_160);
      FUN_0c098a78(uVar3);
      uStack_110 = *(undefined8 *)(param_1 + 0xe8);
      iStack_108 = *(int *)(param_1 + 0xf0);
      iStack_104 = *(int *)(param_1 + 0xf4);
      uStack_100 = *(undefined4 *)(param_1 + 0xf8);
      uStack_fc = *(undefined4 *)(param_1 + 0xfc);
      uStack_f8 = *(undefined4 *)(param_1 + 0x100);
      uStack_f4 = *(undefined4 *)(param_1 + 0x104);
      uStack_f0 = *(undefined4 *)(param_1 + 0x108);
      uStack_ec = *(undefined4 *)(param_1 + 0x10c);
      uStack_e8 = *(undefined4 *)(param_1 + 0x110);
      uStack_e4 = *(undefined4 *)(param_1 + 0x114);
      if (iVar1 % 0xe10 != 0) {
        func_0x0c0c7af0((float)(longlong)(int)param_2[6] / 10.0,&uStack_110);
      }
      uVar4 = FUN_0c097e68(uVar3);
      iVar1 = func_0x0c0c7f00(param_1 + 0x38,uVar4,0x1900,&uStack_110,&uStack_e0,&iStack_140,1,
                              0x1d00,0,uVar9,0x1000);
      if (iVar1 != 0) {
        FUN_0c0a9fa0(3,0x2cb356a8,0xe8,0x2cce0b58,0x2cb356ec,iVar1);
        FUN_0c09a7c8(iVar1);
        FUN_0c09b05c(param_1 + 0x38);
        FUN_0c09ae28(uVar4);
        FUN_0c0a9fa0(3,0x2cb356a8,0xf8,0x2cce0b58,0x2cb35790,0x1900);
        FUN_0c09b128(&uStack_110);
        FUN_0c09b05c(&uStack_e0);
        FUN_0c09b128(&iStack_140);
        FUN_0c0a9fa0(3,0x2cb356a8,0xfc,0x2cce0b58,0x2cb357a4,1);
        FUN_0c0a9fa0(3,0x2cb356a8,0xfd,0x2cce0b58,0x2cb357b4,0x1d00);
        FUN_0c09b194(0);
        FUN_0c09b194(uVar9);
        FUN_0c0a9fa0(3,0x2cb356a8,0x100,0x2cce0b58,0x2cb357c8,0x1000);
      }
      FUN_0c097ddc(param_1,uVar3);
    }
    else {
      iStack_108 = (iStack_148 - (int)uStack_150) + 1;
      iStack_104 = (iStack_144 - uStack_150._4_4_) + 1;
      uStack_110 = 0;
      iVar1 = func_0x0c0c7a58(param_1 + 0x38,&uStack_e0,&uStack_110,&iStack_140,1,uVar9,0x1000);
      if (iVar1 != 0) {
        FUN_0c0a9fa0(3,0x2cb356a8,0x112,0x2cce0b70,0x2cb3582c,iVar1);
        FUN_0c09a7c8(iVar1);
        FUN_0c09b05c(param_1 + 0x38);
        FUN_0c09b05c(&uStack_e0);
        FUN_0c0a9fa0(3,0x2cb356a8,0x11e,0x2cce0b70,0x2cb35888,(undefined4)uStack_110,
                     uStack_110._4_4_,iStack_108,iStack_104);
        FUN_0c09b128(&iStack_140);
        FUN_0c0a9fa0(3,0x2cb356a8,0x121,0x2cce0b70,0x2cb358a0,1);
        FUN_0c09b194(uVar9);
        FUN_0c0a9fa0(3,0x2cb356a8,0x123,0x2cce0b70,0x2cb358ac,0x1000);
      }
    }
    if (*(int *)(param_2[4] + 0x14) == 0) {
      FUN_0c09c060(param_1);
      break;
    }
    goto LAB_0c0946be;
  case 9:
    FUN_0c07fc14(&uStack_e0);
    uStack_94 = *(undefined1 *)((int)param_2 + 0x17);
    uStack_c4 = *param_2;
    uStack_b4 = param_2[6];
    FUN_0c093c94(param_1,&uStack_e0,param_2[2],0);
    break;
  case 10:
    iVar1 = FUN_0c0a4e3c(*(undefined4 *)param_2[4]);
    if (iVar1 == 0) break;
    iVar1 = FUN_0c0a7814(&iStack_140,*(undefined4 *)(param_1 + 8),param_2[2]);
    if (iVar1 == 0) break;
    iStack_138 = iStack_138 + 1;
    iStack_134 = iStack_134 + 1;
    uVar9 = *param_2;
    iVar10 = *(int *)param_2[2];
    iVar6 = ((int *)param_2[2])[1];
    uVar2 = FUN_0c0a4de8(*(undefined4 *)param_2[4]);
    iVar1 = param_2[6];
    fVar11 = (float)uVar2 * 0.015625 * 0.015625;
    func_0x0c0c7bb8(&uStack_110);
    iVar5 = param_2[4];
    if (iVar1 % 0xe10 == 0) {
      func_0x0c0c7c18((float)(longlong)(iVar10 - *(short *)(iVar5 + 10)),
                      (float)(longlong)
                             (int)((uint)*(ushort *)(iVar5 + 8) + iVar6 +
                                  (int)*(short *)(iVar5 + 0xc)),&uStack_110);
      func_0x0c0c7e00(fVar11,fVar11,&uStack_110);
    }
    else {
      func_0x0c0c7c18((float)(longlong)(param_2[7] + (iVar10 - *(short *)(iVar5 + 10))),
                      (float)(longlong)
                             (int)(iVar6 + (uint)*(ushort *)(iVar5 + 8) +
                                  (int)*(short *)(iVar5 + 0xc)),&uStack_110);
      func_0x0c0c7af0((float)(longlong)(int)param_2[6] / 10.0,&uStack_110);
      func_0x0c0c7c18((float)(longlong)(int)-param_2[7],0,&uStack_110);
      func_0x0c0c7e00(fVar11,fVar11,&uStack_110);
      FUN_0c0a9fa0(2,0x2cb358bc,0x15e,0x2cce0b44,0x2cb35934);
    }
    iVar5 = FUN_0c09bd74(&uStack_e0,&uStack_110);
    if (iVar5 == 0) {
      FUN_0c0a9fa0(3,0x2cb358bc,0x164,0x2cce0b44,0x2cb35988);
      break;
    }
    fStack_170 = (float)(longlong)iStack_140;
    fStack_16c = (float)(longlong)iStack_13c;
    uStack_168 = FUN_0c09bf14(&uStack_e0,&fStack_170);
    fStack_160 = (float)(longlong)iStack_138;
    fStack_15c = (float)(longlong)iStack_134;
    uStack_150 = FUN_0c09bf14(&uStack_e0,&fStack_160);
    if (iVar1 % 0xe10 == 0) {
      FUN_0c097e74((undefined4)uStack_168,(int)((ulonglong)uStack_150 >> 0x20),(int)uStack_150,
                   uStack_168._4_4_,uVar9);
    }
    else {
      FUN_0c097e74(0xc8800000,0xc8800000,0x48800000,uVar9);
    }
    uStack_e0 = *(undefined4 *)(param_1 + 0xe8);
    uStack_dc = *(undefined4 *)(param_1 + 0xec);
    uStack_d8 = *(undefined4 *)(param_1 + 0xf0);
    uStack_d4 = *(undefined4 *)(param_1 + 0xf4);
    uStack_d0 = *(undefined4 *)(param_1 + 0xf8);
    uStack_cc = *(undefined4 *)(param_1 + 0xfc);
    uStack_c8 = *(undefined4 *)(param_1 + 0x100);
    uStack_c4 = *(undefined4 *)(param_1 + 0x104);
    uStack_bc = *(undefined4 *)(param_1 + 0x10c);
    uStack_b4 = *(undefined4 *)(param_1 + 0x114);
    uStack_be = (undefined1)((uint)*(undefined4 *)(param_1 + 0x108) >> 0x10);
    uStack_c0 = (undefined2)*(undefined4 *)(param_1 + 0x108);
    uStack_b8 = (undefined1)*(undefined4 *)(param_1 + 0x110);
    FUN_0c09bc68(&uStack_e0,&uStack_110);
    uVar9 = FUN_0c097e68(uVar9);
    uVar3 = FUN_0c09bb78(param_2[5],*(undefined1 *)((int)param_2 + 0x17),1);
    iVar1 = func_0x0c0c8070(param_1 + 0x38,uVar9,0x1901,&uStack_e0,1,uVar3);
    if (iVar1 != 0) {
      FUN_0c0a9fa0(3,0x2cb356a8,0xc2,0x2cce0b34,0x2cb357d8,iVar1);
      FUN_0c09a7c8(iVar1);
      FUN_0c09b05c(param_1 + 0x38);
      FUN_0c09ae28(uVar9);
      FUN_0c0a9fa0(3,0x2cb356a8,0xcd,0x2cce0b34,0x2cb35790,0x1901);
      FUN_0c09b128(&uStack_e0);
      FUN_0c0a9fa0(3,0x2cb356a8,0xcf,0x2cce0b34,0x2cb357a4,1);
      FUN_0c09b194(uVar3);
    }
    if (*(int *)(param_2[4] + 0x14) == 0) break;
LAB_0c0946be:
    FUN_0c0a693c();
    FUN_0c099e0c(*(undefined4 *)(param_1 + 0x30),param_2[4]);
  }
LAB_0c094326:
  if ((param_3 != 0) && (param_4 != 0)) {
    FUN_0c093ae4(param_1,param_3,param_4);
  }
  sVar7 = *(short *)(param_1 + 0x36) + 1;
  *(short *)(param_1 + 0x36) = sVar7;
  if (sVar7 == 0) {
    return;
  }
  FUN_0c09bff8(param_1);
  return;
}


