// FUN_0c00f676 @ 0xc00f676  (thumb)

undefined4
FUN_0c00f676(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,int param_10)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  
  if (param_1 == 0) {
    return 5;
  }
  uVar23 = param_3 >> 0x18;
  param_6._0_2_ = (short)param_4;
  sVar3 = (short)param_6;
  iVar8 = (int)(short)param_6;
  param_5._0_1_ = (undefined1)param_3;
  uVar1 = (undefined1)param_5;
  uVar13 = param_3 & 0xff;
  param_6._2_2_ = (short)((uint)param_4 >> 0x10);
  sVar4 = param_6._2_2_;
  iVar9 = (int)param_6._2_2_;
  param_5._2_1_ = (byte)(param_3 >> 0x10);
  bVar2 = param_5._2_1_;
  uVar17 = (uint)param_5._2_1_;
  iVar16 = (int)(short)param_7;
  iVar15 = (int)param_7._2_2_;
  param_5 = param_3;
  param_6 = param_4;
  if (param_2 == 1) {
    if (*(char *)(param_1 + 0xdf9) == '\x04') {
      uVar5 = 2;
      iVar8 = (int)cRam2cd5489a;
      uVar7 = 0x200a04ee;
    }
    else {
      iVar8 = (int)cRam2cd5489c;
      uVar6 = func_0x0c02956c(param_9,param_10,1000000000,0);
      uVar10 = (uint)*(byte *)(param_1 + 0xddb);
      uVar11 = (uint)*(byte *)(param_1 + 0xdda);
      uVar12 = (uint)*(byte *)(param_1 + 0xdd8);
      uVar19 = uVar13;
      uVar21 = uVar17;
      uVar24 = uVar6;
      func_0x0c0295c4(4,0x2009ef00,0x200a0504,iVar8,0x2009ef00,uVar12,uVar13,uVar11,uVar17,uVar10,
                      uVar23,uVar6);
      if (1 < *(byte *)(param_1 + 0xdd8)) {
        if (*(byte *)(param_1 + 0xdd8) != 2) goto LAB_0c00f932;
        if (0xfc < (uVar13 - 2 & 0xff)) goto LAB_0c00f786;
LAB_0c00f7c0:
        if (((uVar13 == 2) && (*(byte *)(param_1 + 0xdda) != uVar17)) &&
           (*(byte *)(param_1 + 0xdda) != 0)) {
          bVar18 = true;
          *(undefined1 *)(param_1 + 0xe04) = 1;
          func_0x0c0295c4(4,0x2009ef00,0x200a056d,iVar8,0x2009ef00,uVar12,uVar19,uVar11,uVar21,
                          uVar10,uVar23,uVar24);
        }
        else {
LAB_0c00f7f0:
          bVar18 = false;
        }
        if ((param_5 & 0xff0000ff) == 0x1000002) {
          bVar18 = true;
          *(undefined1 *)(param_1 + 0xe04) = 1;
          func_0x0c0295c4(4,0x2009ef00,0x200a0582,iVar8,0x2009ef00,uVar12,uVar19,uVar11,uVar21,
                          uVar10,uVar23,uVar24);
        }
        *(undefined1 *)(param_1 + 0xdd8) = uVar1;
        *(byte *)(param_1 + 0xdda) = bVar2;
        *(char *)(param_1 + 0xddb) = (char)(param_3 >> 0x18);
        *(uint *)(param_1 + 0xde8) = param_9;
        *(int *)(param_1 + 0xdec) = param_10;
        if (uVar13 < 2) {
          *(undefined1 *)(param_1 + 0xe04) = 0;
          *(undefined2 *)(param_1 + 0xdda) = 0;
          *(undefined4 *)(param_1 + 0xddc) = 0;
          *(undefined4 *)(param_1 + 0xde0) = 0;
          *(undefined4 *)(param_1 + 0xde4) = 0;
        }
        goto LAB_0c00f6ec;
      }
      if (uVar13 == 2) {
LAB_0c00f786:
        *(uint *)(param_1 + 0xe18) = param_9;
        *(int *)(param_1 + 0xe1c) = param_10;
        func_0x0c0295c4(4,0x2009ef00,0x200a053a,iVar8,0x2009ef00,uVar6,uVar19,uVar11,uVar21,uVar10,
                        uVar23,uVar24);
        if (uVar13 != 0xff) {
          uVar12 = uVar6;
          if (*(char *)(param_1 + 0xdd8) == '\x02') goto LAB_0c00f7c0;
          goto LAB_0c00f7f0;
        }
      }
      else {
LAB_0c00f932:
        if (uVar13 != 0xff) goto LAB_0c00f7f0;
      }
      uVar5 = 4;
      uVar7 = 0x200a0557;
    }
LAB_0c00f6e4:
    func_0x0c0295c4(uVar5,0x2009ef00,uVar7,iVar8,0x2009ef00);
  }
  else {
    if (param_2 != 2) {
      uVar5 = 3;
      iVar8 = (int)cRam2cd5489b;
      uVar7 = 0x200a05d5;
      goto LAB_0c00f6e4;
    }
    iVar14 = (int)cRam2cd5489c;
    uVar7 = func_0x0c02956c(param_9,param_10,1000000000,0);
    iVar20 = iVar16;
    iVar22 = iVar15;
    uVar5 = param_8;
    func_0x0c0295c4(4,0x2009ef00,0x200a0597,iVar14,0x2009ef00,iVar8,iVar16,iVar9,iVar15,param_8,
                    uVar7);
    *(short *)(param_1 + 0xddc) = sVar3;
    *(short *)(param_1 + 0xde0) = (short)param_7;
    *(short *)(param_1 + 0xdde) = sVar4;
    *(short *)(param_1 + 0xde2) = param_7._2_2_;
    *(undefined4 *)(param_1 + 0xde4) = param_8;
    *(uint *)(param_1 + 0xde8) = param_9;
    *(int *)(param_1 + 0xdec) = param_10;
    if ((0 < iVar16) && (0 < iVar15)) {
      *(undefined1 *)(param_1 + 0xe28) = 1;
    }
    if (((*(char *)(param_1 + 0xdd8) == '\0') && (0 < iVar16)) &&
       ((0 < iVar15 &&
        (iVar15 = (param_10 - *(int *)(param_1 + 0xe1c)) -
                  (uint)(param_9 < *(uint *)(param_1 + 0xe18)),
        bVar18 = 0x224d49ff < param_9 - *(uint *)(param_1 + 0xe18),
        (int)((0xf - iVar15) - (uint)bVar18) < 0 ==
        (SBORROW4(0xf,iVar15) != SBORROW4(0xf - iVar15,(uint)bVar18)))))) {
      bVar18 = true;
      *(undefined1 *)(param_1 + 0xe04) = 1;
      func_0x0c0295c4(4,0x2009ef00,0x200a05c0,iVar14,0x2009ef00,iVar8,iVar20,iVar9,iVar22,uVar5,
                      uVar7);
      goto LAB_0c00f6ec;
    }
  }
  bVar18 = false;
LAB_0c00f6ec:
  if (((*(char *)(param_1 + 0xdd8) == '\x02') && (0 < *(short *)(param_1 + 0xde0))) &&
     (0 < *(short *)(param_1 + 0xde2))) {
    bVar18 = true;
    *(undefined1 *)(param_1 + 0xe04) = 1;
    func_0x0c0295c4(4,0x2009ef00,0x200a05ed,(int)cRam2cd5489c,0x2009ef00);
  }
  if ((*(char *)(param_1 + 0xe04) != '\0') && (bVar18)) {
    *(uint *)(param_1 + 0xe30) = param_9;
    *(int *)(param_1 + 0xe34) = param_10;
    uVar5 = func_0x0c029344(param_9,param_10,1000000000,0);
    func_0x0c0295c4(4,0x2009ef00,0x200a0601,(int)cRam2cd5489c,0x2009ef00,uVar5);
  }
  return 3;
}


