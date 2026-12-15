// FUN_0c618124 @ 0xc618124  (thumb)

void FUN_0c618124(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  char *pcStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar11 = (uint)*(byte *)(param_1 + 0x13e);
  FUN_0ca4ef40(6,0,0x2cc4b168,0x2cc4a27c,0x2cdc6a14,uVar11);
  if (*(int *)(param_1 + 0x178) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  iVar8 = *(int *)(param_1 + 0x154);
  pcStack_40 = (char *)0x0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if ((((iVar8 == 0) || (uVar13 = *(uint *)(param_1 + 0x158), uVar13 == 0)) ||
      (*(int *)(param_1 + 0x15c) == 0)) || (*(int *)(param_1 + 0x160) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc4b190,0x2cc4a27c,0x2cdc6a14,uVar11);
    FUN_0c617c1c(param_1);
    return;
  }
  pcVar4 = (char *)ps_record_2(0x1f,1);
  if (pcVar4 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4b1b4,0x2cc4a27c,0x2cdc6a14,uVar11);
    FUN_0c617c1c(param_1);
    return;
  }
  uVar14 = uVar13 + 4;
  uVar2 = *(undefined2 *)(param_1 + 0x150);
  uVar11 = *(uint *)(param_1 + 0x150);
  if (0x1f < uVar14) {
    uVar11 = 0;
    FUN_0ca4ef40(3,0,0x2cc4b1d8,0x2cc4a27c,0x2cdc69f4,0,uVar14);
    uVar6 = 0x2cc4b218;
    goto LAB_0c618268;
  }
  uVar12 = uVar13 & 0xff;
  pcVar4[1] = -1;
  *(undefined2 *)(pcVar4 + 2) = uVar2;
  *pcVar4 = (char)uVar13 + '\x03';
  func_0x0c595e30(pcVar4 + 4,iVar8,uVar13);
  uVar11 = uVar11 & 0xffff;
  uVar16 = uVar13;
  FUN_0ca4ef40(6,0,0x2cc4b244,0x2cc4a27c,0x2cdc69f4,uVar11,uVar13);
  pcVar15 = *(char **)(param_1 + 0x15c);
  uVar5 = *(uint *)(param_1 + 0x160);
  if ((pcVar15 == (char *)0x0) || (uVar5 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc4b27c,0x2cc4a27c,0x2cdc69dc,uVar11,uVar16);
  }
  else {
    if (uVar5 == 0x24) {
      if (((*pcVar15 == '0') && (pcVar15[1] == '0')) && ((pcVar15[2] == '0' && (pcVar15[3] == '0')))
         ) {
        iVar8 = FUN_0ca4ed90(pcVar15 + 8,0x2cdc699c,0x1c);
        if (iVar8 == 0) {
          uVar5 = (uint)(byte)pcVar15[4];
          uVar9 = uVar5 - 0x30;
          if (9 < (uVar9 & 0xff)) {
            if (uVar5 - 0x61 < 6) {
              uVar9 = uVar5 - 0x57;
            }
            else if (uVar5 - 0x41 < 6) {
              uVar9 = uVar5 - 0x37;
            }
            else {
              uVar9 = 0xffffffff;
            }
          }
          uVar10 = (uint)(byte)pcVar15[5];
          uVar5 = uVar10 - 0x30;
          if (9 < (uVar5 & 0xff)) {
            if (uVar10 - 0x61 < 6) {
              uVar5 = uVar10 - 0x57;
            }
            else if (uVar10 - 0x41 < 6) {
              uVar5 = uVar10 - 0x37;
            }
            else {
              uVar5 = 0xffffffff;
            }
          }
          uVar7 = (uint)(byte)pcVar15[6];
          uVar10 = uVar7 - 0x30;
          if (9 < (uVar10 & 0xff)) {
            if (uVar7 - 0x61 < 6) {
              uVar10 = uVar7 - 0x57;
            }
            else if (uVar7 - 0x41 < 6) {
              uVar10 = uVar7 - 0x37;
            }
            else {
              uVar10 = 0xffffffff;
            }
          }
          bVar1 = pcVar15[7];
          uVar7 = (uint)bVar1;
          uVar3 = (ushort)(uVar7 - 0x30);
          if ((uVar7 - 0x30 & 0xff) < 10) {
            if (((uVar9 == 0xffffffff) || (uVar5 == 0xffffffff)) || (uVar10 == 0xffffffff))
            goto LAB_0c6184a6;
          }
          else if (uVar7 - 0x61 < 6) {
            if (((uVar9 == 0xffffffff) || (uVar5 == 0xffffffff)) || (uVar10 == 0xffffffff))
            goto LAB_0c6184a6;
            uVar3 = bVar1 - 0x57;
          }
          else {
            if (((5 < uVar7 - 0x41) || (uVar9 == 0xffffffff)) ||
               ((uVar5 == 0xffffffff || (uVar10 == 0xffffffff)))) {
LAB_0c6184a6:
              FUN_0ca4ef40(3,0,0x2cc4b340,0x2cc4a27c,0x2cdc69bc,uVar11,uVar16);
              goto LAB_0c61821c;
            }
            uVar3 = bVar1 - 0x37;
          }
          uVar3 = (ushort)(uVar5 << 8) | (ushort)(uVar9 << 0xc) | (ushort)(uVar10 << 4) | uVar3;
          uVar11 = (uint)uVar3;
          if (uVar13 + 8 < 0x20) {
            pcVar4[uVar14] = '\x03';
            pcVar4[uVar12 + 5 & 0xff] = '\x03';
            pcVar4[uVar12 + 6 & 0xff] = (char)uVar3;
            pcVar4[uVar12 + 7 & 0xff] = (char)(uVar3 >> 8);
            FUN_0ca4ef40(6,0,0x2cc4b3d4,0x2cc4a27c,0x2cdc69dc,uVar11,uVar16);
            uStack_38._1_3_ = (undefined3)*(undefined4 *)(param_1 + 0x169);
            uStack_38 = CONCAT31(uStack_38._1_3_,
                                 (char)((uint)*(undefined4 *)(param_1 + 0x165) >> 0x18));
            uStack_3c = CONCAT31((int3)*(undefined4 *)(param_1 + 0x165),(char)uVar13 + '\b');
            uStack_34._1_3_ = (undefined3)*(undefined4 *)(param_1 + 0x16d);
            uStack_34 = CONCAT31(uStack_34._1_3_,
                                 (char)((uint)*(undefined4 *)(param_1 + 0x169) >> 0x18));
            uStack_30._1_3_ = (undefined3)*(undefined4 *)(param_1 + 0x171);
            uStack_30 = CONCAT31(uStack_30._1_3_,
                                 (char)((uint)*(undefined4 *)(param_1 + 0x16d) >> 0x18));
            uStack_2c._0_1_ = (undefined1)((uint)*(undefined4 *)(param_1 + 0x171) >> 0x18);
            pcStack_40 = pcVar4;
            if (*(code **)(param_1 + 0x17c) == (code *)0x0) {
              FUN_0ca4ef40(3,0,0x2cc4b450,0x2cc4a27c,0x2cdc6a14,uVar11,uVar16);
            }
            else {
              iVar8 = (**(code **)(param_1 + 0x17c))(&pcStack_40);
              if (iVar8 != 0) {
                *(undefined2 *)(param_1 + 0x13d) = 1;
                return;
              }
              FUN_0ca4ef40(4,0,0x2cc4b430,0x2cc4a27c,0x2cdc6a14,uVar11,uVar16);
            }
            if (pcStack_40 != (char *)0x0) {
              FUN_0ca57f88();
            }
            FUN_0c617c1c(param_1);
            return;
          }
          uVar11 = uVar12 + 4 & 0xff;
          FUN_0ca4ef40(3,0,0x2cc4b3a0,0x2cc4a27c,0x2cdc69dc,uVar11,uVar16);
          goto LAB_0c618290;
        }
        FUN_0ca4ef40(3,0,0x2cc4b310,0x2cc4a27c,0x2cdc69bc,uVar11,uVar16);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc4b2dc,0x2cc4a27c,0x2cdc69bc,uVar11,uVar16);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc4b2b0,0x2cc4a27c,0x2cdc69bc,uVar5,uVar16);
      uVar11 = uVar5;
    }
LAB_0c61821c:
    FUN_0ca4ef40(3,0,0x2cc4b368,0x2cc4a27c,0x2cdc69dc,uVar11,uVar16);
  }
LAB_0c618290:
  uVar6 = 0x2cc4b408;
  uVar14 = uVar16;
LAB_0c618268:
  FUN_0ca4ef40(3,0,uVar6,0x2cc4a27c,0x2cdc6a14,uVar11,uVar14);
  FUN_0ca57f88(pcVar4);
  FUN_0c617c1c(param_1);
  return;
}


