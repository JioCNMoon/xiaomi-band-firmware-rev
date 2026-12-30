// FUN_0c354bc8 @ 0xc354bc8  (thumb)

void FUN_0c354bc8(int param_1,uint param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_50;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_40 = 0x1010101;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_3c = 0;
  func_0x0c4c8980(0x201088dc,0,0x400);
  if (*(char *)(param_1 + 0x35) != '\0') {
    FUN_0c354a34(&uStack_3c,0);
    if (*(uint *)(param_1 + 0x1064) != 0) {
      uStack_40 = CONCAT31(0x10101,(char)(*(uint *)(param_1 + 0x1068) / *(uint *)(param_1 + 0x1064))
                          );
    }
  }
  if (*(char *)(param_1 + 0x71) != '\0') {
    FUN_0c354a34(&uStack_3c,1);
    if (*(uint *)(param_1 + 0x1064) != 0) {
      uStack_40._0_2_ =
           CONCAT11((char)(*(uint *)(param_1 + 0x106c) / *(uint *)(param_1 + 0x1064)),
                    (undefined1)uStack_40);
    }
  }
  if (*(char *)(param_1 + 0xad) != '\0') {
    FUN_0c354a34(&uStack_3c,2);
    if (*(uint *)(param_1 + 0x1064) != 0) {
      uStack_40._0_3_ =
           CONCAT12((char)(*(uint *)(param_1 + 0x1070) / *(uint *)(param_1 + 0x1064)),
                    (undefined2)uStack_40);
    }
  }
  if (*(char *)(param_1 + 0xe9) != '\0') {
    FUN_0c354a34(&uStack_3c,3);
    if (*(uint *)(param_1 + 0x1064) != 0) {
      uStack_40 = CONCAT13((char)(*(uint *)(param_1 + 0x1074) / *(uint *)(param_1 + 0x1064)),
                           (undefined3)uStack_40);
    }
  }
  if (param_2 == 0) {
    uStack_50 = 0;
  }
  else {
    uVar6 = (uint)*(byte *)(param_1 + 0x1087);
    if (uVar6 == 0) {
      return;
    }
    if (param_3 == 0) {
      puVar9 = (ushort *)0x20108cdc;
      uVar14 = 0;
      do {
        uStack_50 = uVar14 / uVar6;
        uVar14 = uVar14 + 1;
        if (uStack_50 < 0x20) {
          *(uint *)((((byte)puVar9[1] & 0xe0) + uStack_50) * 4 + 0x201088dc) =
               (uint)*puVar9 | ((byte)puVar9[1] & 0x1f) << 0x10;
        }
        puVar9 = (ushort *)((int)puVar9 + 3);
      } while (uVar14 != param_2);
    }
    else {
      uVar14 = 0;
      puVar9 = (ushort *)0x20108cdc;
      do {
        uStack_50 = uVar14 / uVar6;
        bVar5 = (byte)puVar9[1];
        uVar8 = (uint)bVar5 << 0x10;
        if ((bVar5 & 0x10) == 0) {
          uVar8 = uVar8 & 0x1f0000 | (uint)*puVar9;
        }
        else {
          uVar8 = (uVar8 & 0xf0000 | (uint)*puVar9) - 0x100000;
        }
        uVar14 = uVar14 + 1;
        puVar9 = (ushort *)((int)puVar9 + 3);
        if (uStack_50 < 0x20) {
          *(uint *)(((bVar5 & 0xe0) + uStack_50) * 4 + 0x201088dc) = uVar8;
        }
      } while (param_2 != uVar14);
    }
    uStack_50 = uStack_50 & 0xff;
  }
  cVar1 = *(char *)(param_1 + 0x71);
  cVar2 = *(char *)(param_1 + 0xad);
  uVar13 = uStack_40 >> 8 & 0xff;
  uVar8 = uStack_40 >> 0x10 & 0xff;
  cVar3 = *(char *)(param_1 + 0xe9);
  cVar4 = *(char *)(param_1 + 0x35);
  piVar10 = (int *)0x201088dc;
  uVar6 = uRam20108fe4 + 1;
  uVar14 = uRam20108fe4;
  while( true ) {
    uVar11 = uVar6;
    if ((cVar4 != '\0') && (uVar14 == (uStack_40 & 0xff) * (uVar14 / (uStack_40 & 0xff)))) {
      if (0x27 < *(byte *)(param_1 + 0x1082)) {
        *(undefined1 *)(param_1 + 0x1082) = 0x27;
      }
      bVar5 = *(byte *)(param_1 + 0x1082);
      iVar12 = param_1 + (uint)bVar5 * 0x18;
      *(uint *)(iVar12 + 0x16c) =
           ((piVar10[0x60] - piVar10[0x40]) + (uint)uStack_3c._2_1_ * 13000) * 0x10 + 0x7fffff;
      *(uint *)(iVar12 + 0x168) =
           ((piVar10[0x20] - *piVar10) + (uint)uStack_3c._1_1_ * 13000) * 0x10 + 0x7fffff;
      *(uint *)(iVar12 + 0x170) = (uint)((ulonglong)(byte)uStack_3c * 0x666666668 >> 0x23) * 1000;
      *(ushort *)(iVar12 + 0x176) = (ushort)uStack_3c._2_1_;
      *(ushort *)(iVar12 + 0x174) = (ushort)uStack_3c._1_1_;
      *(byte *)(param_1 + 0x1082) = bVar5 + 1;
    }
    if ((cVar1 != '\0') && (uVar14 == uVar13 * (uVar14 / uVar13))) {
      if (0x27 < *(byte *)(param_1 + 0x1083)) {
        *(undefined1 *)(param_1 + 0x1083) = 0x27;
      }
      bVar5 = *(byte *)(param_1 + 0x1083);
      iVar12 = param_1 + (uint)bVar5 * 0x18;
      *(int *)(iVar12 + 0x528) = piVar10[0x80];
      *(uint *)(iVar12 + 0x530) = (uint)((ulonglong)uStack_38._1_1_ * 0x666666668 >> 0x23) * 1000;
      *(ushort *)(iVar12 + 0x534) = (ushort)uStack_38._2_1_;
      *(byte *)(param_1 + 0x1083) = bVar5 + 1;
    }
    if ((cVar2 != '\0') && (uVar14 == uVar8 * (uVar14 / uVar8))) {
      if (0x27 < *(byte *)(param_1 + 0x1084)) {
        *(undefined1 *)(param_1 + 0x1084) = 0x27;
      }
      bVar5 = *(byte *)(param_1 + 0x1084);
      iVar12 = param_1 + (uint)bVar5 * 0x18;
      *(int *)(iVar12 + 0x8e8) = piVar10[0xa0];
      *(uint *)(iVar12 + 0x8f0) = (uint)((ulonglong)uStack_34._2_1_ * 0x666666668 >> 0x23) * 1000;
      *(ushort *)(iVar12 + 0x8f4) = (ushort)uStack_34._3_1_;
      *(byte *)(param_1 + 0x1084) = bVar5 + 1;
    }
    if ((cVar3 != '\0') && (uVar14 == (uStack_40 >> 0x18) * (uVar14 / (uStack_40 >> 0x18)))) {
      if (0x27 < *(byte *)(param_1 + 0x1085)) {
        *(undefined1 *)(param_1 + 0x1085) = 0x27;
      }
      bVar5 = *(byte *)(param_1 + 0x1085);
      if (*(int *)((uStack_50 + 0xc0) * 4 + 0x201088dc) <
          *(int *)((uStack_50 + 0xe0) * 4 + 0x201088dc)) {
        iVar12 = (piVar10[0xe0] - piVar10[0xc0]) * 0x28 + 0x7fffff;
      }
      else {
        iVar12 = 0x800063;
      }
      iVar7 = param_1 + (uint)bVar5 * 0x18;
      *(int *)(iVar7 + 0xca8) = iVar12;
      *(uint *)(iVar7 + 0xcb0) = (uint)((ulonglong)uStack_30._3_1_ * 0x666666668 >> 0x23) * 1000;
      *(ushort *)(iVar7 + 0xcb4) = (ushort)uStack_2c & 0xff;
      *(byte *)(param_1 + 0x1085) = bVar5 + 1;
    }
    piVar10 = piVar10 + 1;
    if (uVar11 == uRam20108fe4 + 1 + uStack_50) break;
    uVar6 = uVar11 + 1;
    uVar14 = uVar11;
  }
  uRam20108fe4 = uVar11;
  return;
}


