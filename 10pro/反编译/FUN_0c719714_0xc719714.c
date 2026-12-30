// FUN_0c719714 @ 0xc719714  (thumb)

uint FUN_0c719714(undefined4 param_1,int param_2,char *param_3,char *param_4,uint param_5,
                 undefined4 *param_6,ulonglong param_7,undefined4 param_8,uint param_9,uint param_10
                 ,byte *param_11)

{
  byte bVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint *puVar10;
  int unaff_r4;
  uint uVar11;
  uint *puVar12;
  uint unaff_r5;
  byte *pbVar13;
  uint *puVar14;
  uint *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  char in_ZR;
  bool bVar15;
  char cVar16;
  undefined8 uVar17;
  
  if (in_ZR == '\0') {
    cVar16 = '\x02';
    param_4 = param_3;
  }
  else {
    cVar16 = '\x03';
  }
  if (param_2 == 0) {
    if (((*(ushort *)(param_4 + 2) <= unaff_r9) && (unaff_r9 <= *(ushort *)(param_4 + 4))) &&
       (*(ushort *)(param_4 + 6) == unaff_r5)) goto LAB_0c71973c;
    if (((*(ushort *)(param_4 + 0x22) <= unaff_r9) && (unaff_r9 <= *(ushort *)(param_4 + 0x24))) &&
       (*(ushort *)(param_4 + 0x26) == unaff_r5)) {
      param_4 = param_4 + 0x20;
      goto LAB_0c71973c;
    }
    if (((cVar16 == '\x03') && (*(ushort *)(param_4 + 0x42) <= unaff_r9)) &&
       (unaff_r9 <= *(ushort *)(param_4 + 0x44))) {
      if (*(ushort *)(param_4 + 0x46) == unaff_r5) {
        param_4 = param_4 + 0x40;
        goto LAB_0c71973c;
      }
    }
    else {
LAB_0c719890:
      cVar16 = '\x03';
    }
  }
  else {
    if (((unaff_r9 < *(ushort *)(param_4 + 0x12)) || (*(ushort *)(param_4 + 0x14) < unaff_r9)) ||
       (*(ushort *)(param_4 + 0x16) != unaff_r5)) {
      if (((unaff_r9 < *(ushort *)(param_4 + 0x32)) || (*(ushort *)(param_4 + 0x34) < unaff_r9)) ||
         (*(ushort *)(param_4 + 0x36) != unaff_r5)) {
        if (cVar16 != '\x03') goto LAB_0c719890;
        if (((unaff_r9 < *(ushort *)(param_4 + 0x52)) || (*(ushort *)(param_4 + 0x54) < unaff_r9))
           || (*(ushort *)(param_4 + 0x56) != unaff_r5)) goto LAB_0c7197f8;
        param_4 = param_4 + 0x50;
      }
      else {
        param_4 = param_4 + 0x30;
      }
    }
    else {
      param_4 = param_4 + 0x10;
    }
LAB_0c71973c:
    uVar5 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc23e8c,0x2cd9e670);
    }
    cVar16 = *param_4;
  }
LAB_0c7197f8:
  *(char *)(unaff_r4 + 0x12e) = cVar16;
  if (*(char *)(unaff_r4 + 0x12d) == cVar16) {
    uVar5 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc23eac,0x2cd9e698,cVar16);
    }
    uVar5 = FUN_0c718c68();
    if (cVar16 == '\x01') {
      uVar5 = FUN_0c714708(0x2cc238b4);
      if (3 < uVar5) {
        FUN_0c6427d0(0x2cc23ed0,0x2cd9e698);
      }
      uVar5 = *(uint *)(unaff_r4 + 0x140);
      uVar11 = 15000;
    }
    else {
      if (cVar16 != '\0') {
        return uVar5;
      }
      iVar9 = *(int *)(unaff_r4 + 0x120);
      iVar3 = 0;
      if (unaff_r4 + 0x11c != iVar9) {
        do {
          iVar9 = *(int *)(iVar9 + 4);
          iVar3 = iVar3 + 1;
        } while (unaff_r4 + 0x11c != iVar9);
        if (iVar3 != 0) {
          return uVar5;
        }
      }
      uVar5 = FUN_0c714708(0x2cc238b4);
      cVar16 = 2 < uVar5;
      if (3 < uVar5) {
        FUN_0c6427d0(0x2cc23ef8,0x2cd9e698);
      }
      uVar11 = (int)*(char *)(unaff_r8 + 4) >> 0x20 & 3000;
      if (cVar16 == '\0') {
        uVar11 = 7000;
      }
      uVar5 = *(uint *)(unaff_r4 + 0x13c);
    }
    goto FUN_0c641e00;
  }
  uVar5 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar5) {
    FUN_0c6427d0(0x2cc23f38,0x2cd9e698,*(undefined1 *)(unaff_r4 + 0x12d),cVar16);
  }
  bVar1 = *(byte *)(unaff_r4 + 0x12d);
  uVar11 = (uint)bVar1;
  uVar5 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar5) {
    uVar5 = FUN_0c6427d0(0x2cc23a60,0x2cd9e6ec,uVar11);
  }
  if (uVar11 == 3) {
    return uVar5;
  }
  uVar7 = *unaff_r7;
  pbVar8 = (byte *)(uint)(byte)unaff_r7[0x10];
  uVar5 = (uint)*(ushort *)(uVar7 + 0xe);
  if (pbVar8 != (byte *)0x0) {
    uVar17 = FUN_0c714708(0x2cc238b4);
    uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
    if ((uint)uVar17 < 4) {
      return (uint)uVar17;
    }
    uVar4 = 0x2cc23988;
    goto code_r0x0c6427d0;
  }
  uVar7 = (uint)*(byte *)((int)unaff_r7 + 0x1e);
  if (uVar7 == uVar11) {
    uVar6 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc239a8,uVar5);
    }
    param_5 = uVar7;
    FUN_0c642828(unaff_r7[2]);
    puVar10 = (uint *)unaff_r7[6];
    puVar14 = unaff_r7 + 5;
    puVar12 = (uint *)puVar10[1];
    if (puVar10 != puVar14) {
      if (uVar11 == 0) {
        do {
          if ((char)puVar10[4] != '\0') {
            if ((code *)puVar10[5] != (code *)0x0) {
              (*(code *)puVar10[5])(*(undefined2 *)(*unaff_r7 + 0xe),puVar10[3],1);
            }
            if (puVar10[3] != 0) {
              FUN_0c5f9cf0();
            }
            uVar5 = *puVar10;
            *(uint *)puVar10[1] = uVar5;
            *(uint *)(uVar5 + 4) = puVar10[1];
            *puVar10 = 0;
            puVar10[1] = 0;
            FUN_0c5f9cf0(puVar10);
          }
          bVar15 = puVar12 != puVar14;
          puVar10 = puVar12;
          puVar12 = (uint *)puVar12[1];
        } while (bVar15);
      }
      else if (uVar11 - 1 < 2) {
        do {
          if ((char)unaff_r7[7] == '\0') {
            if ((char)puVar10[4] == '\0') {
LAB_0c718d18:
              if ((code *)puVar10[5] != (code *)0x0) {
                (*(code *)puVar10[5])(*(undefined2 *)(*unaff_r7 + 0xe),puVar10[3],0);
              }
              if (puVar10[3] != 0) {
                FUN_0c5f9cf0();
              }
              uVar5 = *puVar10;
              *(uint *)puVar10[1] = uVar5;
              *(uint *)(uVar5 + 4) = puVar10[1];
              *puVar10 = 0;
              puVar10[1] = 0;
              FUN_0c5f9cf0(puVar10);
            }
          }
          else if (((char)puVar10[4] == '\0') && (uVar11 == 2)) goto LAB_0c718d18;
          bVar15 = puVar14 != puVar12;
          puVar10 = puVar12;
          puVar12 = (uint *)puVar12[1];
        } while (bVar15);
      }
      else {
        do {
          if ((char)unaff_r7[7] == '\0') {
            puVar10 = (uint *)puVar12[1];
            if (puVar14 != puVar12) goto LAB_0c718cda;
            break;
          }
          bVar15 = puVar14 != puVar12;
          puVar12 = (uint *)puVar12[1];
        } while (bVar15);
      }
    }
    uVar5 = unaff_r7[2];
FUN_0c642850:
    param_10 = param_8;
    if (uVar5 != 0) {
      uVar5 = FUN_0c144f08();
      return uVar5;
    }
    uVar5 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
    return uVar5;
  }
  pbVar8 = (byte *)0x200e16e4;
  bVar15 = (char)unaff_r7[7] != '\0';
  if (bVar15) {
    uVar6 = 2;
  }
  else {
    pbVar8 = (byte *)0x200e1724;
    uVar6 = uVar11;
  }
  if (!bVar15) {
    uVar6 = 3;
  }
  if (*(char *)((int)unaff_r7 + 0x41) == '\0') {
    pbVar13 = pbVar8;
    if (*pbVar8 != uVar11) {
      uVar7 = (uint)pbVar8[0x20];
      if (uVar7 == uVar11) {
        pbVar13 = pbVar8 + 0x20;
      }
      else {
        if ((uVar6 != 3) || (uVar7 = (uint)pbVar8[0x40], uVar7 != uVar11)) goto LAB_0c718da0;
        pbVar13 = pbVar8 + 0x40;
      }
    }
  }
  else if (pbVar8[0x10] == uVar11) {
    pbVar13 = pbVar8 + 0x10;
  }
  else {
    uVar7 = (uint)pbVar8[0x30];
    if (uVar7 == uVar11) {
      pbVar13 = pbVar8 + 0x30;
    }
    else {
      if ((uVar6 != 3) || (uVar7 = (uint)pbVar8[0x50], uVar7 != uVar11)) {
LAB_0c718da0:
        iVar3 = FUN_0c714708(0x2cc238b4);
        if (iVar3 == 0) {
          return 0;
        }
        uVar4 = 0x2cc238dc;
        goto code_r0x0c6427d0;
      }
      pbVar13 = pbVar8 + 0x50;
    }
  }
  uVar6 = *(uint *)(pbVar13 + 2);
  uVar7 = *(uint *)(pbVar13 + 6);
  uVar11 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar11) {
    FUN_0c6427d0(0x2cc239d8,uVar6 & 0xffff,uVar6 >> 0x10,uVar7 & 0xffff,uVar7 >> 0x10);
  }
  pbVar8 = (byte *)register0x00000054;
  iVar3 = FUN_0c641ca4(uVar5,uVar6);
  if (iVar3 == 0) {
    *(byte *)((int)unaff_r7 + 0x1f) = bVar1;
    *(undefined1 *)(unaff_r7 + 0x10) = 1;
    uVar5 = FUN_0c64288c();
    unaff_r7[0x11] = uVar5;
    uVar11 = (uint)*(ushort *)(pbVar13 + 10);
    uVar5 = unaff_r7[9];
FUN_0c641e00:
    param_10 = param_8;
    param_8 = param_6;
    param_9 = (undefined4)param_7;
    if (uVar5 == 0) {
      FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
      return 5;
    }
    *(uint **)(uVar5 + 0x90) = unaff_r7;
    FUN_0c641480();
    FUN_0c21bd0c();
    if (*(char *)(uVar5 + 0x88) == '\x01') {
      param_7 = (ulonglong)uVar11;
      iVar3 = FUN_0c223b84(uVar5,0xc701bc9,uVar11);
    }
    else {
      param_7 = 0;
      iVar3 = FUN_0c223b84(uVar5,0xc701bc9,uVar11);
    }
    if (iVar3 == 0) {
      return 0;
    }
    uVar2 = param_7 >> 0x20;
    param_7 = CONCAT44((int)uVar2,iVar3);
    FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
    return 0x12;
  }
  iVar3 = FUN_0c714708(0x2cc238b4);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = 0x2cc23a14;
code_r0x0c6427d0:
  param_7 = CONCAT44(param_11,param_8);
  param_6 = &param_9;
  param_8 = uVar4;
  param_9 = uVar5;
  param_10 = uVar7;
  param_11 = pbVar8;
  uVar5 = FUN_0c130cf8(6,uVar4);
  return uVar5;
LAB_0c718cda:
  do {
    bVar15 = puVar14 != puVar10;
    puVar10 = (uint *)puVar10[1];
  } while (bVar15);
  uVar5 = unaff_r7[2];
  goto FUN_0c642850;
}


