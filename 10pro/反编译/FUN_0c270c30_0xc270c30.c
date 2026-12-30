// FUN_0c270c30 @ 0xc270c30  (thumb)

/* WARNING: Instruction at (ram,0x0c330d4e) overlaps instruction at (ram,0x0c330d4c)
    */

undefined4
FUN_0c270c30(undefined *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  uint in_r12;
  uint uVar12;
  undefined *puVar13;
  bool bVar14;
  undefined8 uVar15;
  byte *pbStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pbVar7 = (byte *)0xa;
  iVar2 = FUN_0c26145c(param_2,&pbStack_2c,10,&uStack_28);
  if (iVar2 != 0) {
    FUN_0c2747fc(param_1,0x2cb4868c,param_3);
    return 4;
  }
  bVar1 = *pbStack_2c;
  if (bVar1 == 0) {
    *param_4 = uStack_28;
    param_4[1] = uStack_24;
    return 0;
  }
  iVar2 = 0xc270c61;
  uVar15 = func_0x0c4c85b0();
  pbVar6 = (byte *)((ulonglong)uVar15 >> 0x20);
  uVar4 = (uint)uVar15;
  if (1 < uVar4) {
    pbStack_2c = (byte *)0x2ccba568;
LAB_0c270c68:
    FUN_0c2747fc(param_1,0x2cb486ac,param_3);
    return 4;
  }
  uVar10 = bVar1 - 0x42;
  bVar14 = 0x2a < uVar10;
  puVar8 = &UNK_0c270c9c;
  switch(uVar10) {
  case 0:
  case 0x20:
    uVar4 = uVar4 + 0x16;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 7:
  case 8:
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x2a:
    uVar10 = 2;
    puVar8 = &UNK_0c270c9c + -(int)param_1;
    param_1 = puVar8;
    if (in_r12 == 1) goto code_r0x0c330ada;
    break;
  case 5:
  case 0x25:
    *(short *)pbVar6 = (short)uVar10;
    goto code_r0x0c330d72;
  case 9:
  case 0x29:
    param_1 = *(undefined **)(uVar4 + 0x10);
    if (in_r12 < uVar10) {
      uVar4 = *(uint *)(uVar4 + 0x14);
    }
    iVar2 = in_r12 - uVar10;
    if (in_r12 < uVar10) {
      iVar2 = iVar2 + uVar4;
    }
code_r0x0c330d72:
    uVar10 = (uint)(byte)param_1[iVar2];
    uVar12 = 1;
    puVar13 = (undefined *)0x0;
    puVar9 = puVar8;
    uVar4 = 0x100;
    do {
      while( true ) {
        uVar10 = uVar10 << 1;
        uVar11 = uVar4 & uVar10;
        iVar2 = uVar12 + uVar11;
        uVar12 = uVar12 * 2;
        pbVar5 = pbVar6;
        if (puVar9 < (undefined *)0x1000000) {
          if (pbVar7 <= pbVar6) {
            return 0;
          }
          pbVar5 = pbVar6 + 1;
          puVar9 = (undefined *)((int)puVar9 << 8);
          puVar13 = (undefined *)((uint)*pbVar6 | (int)puVar13 << 8);
        }
        puVar8 = (undefined *)
                 ((uint)*(ushort *)((int)param_4 + (iVar2 + uVar4) * 2) * ((uint)puVar9 >> 0xb));
        puVar9 = puVar9 + -(int)puVar8;
        pbVar6 = pbVar5;
        if (puVar13 < puVar8) break;
        uVar12 = uVar12 + 1;
        puVar13 = puVar13 + -(int)puVar8;
        puVar8 = puVar9;
        uVar4 = uVar11;
        if (0xff < uVar12) goto code_r0x0c330ad8;
      }
      puVar9 = puVar8;
      uVar4 = uVar4 ^ uVar11;
    } while (uVar12 < 0x100);
code_r0x0c330ad8:
    uVar15 = CONCAT44(pbVar5,1);
    goto code_r0x0c330ada;
  case 0xb:
  case 0x2b:
    goto FUN_0c330d4c;
  default:
    goto LAB_0c270c68;
  }
  puVar13 = (undefined *)0x0;
  pbVar5 = pbVar6;
  if (param_1 < (undefined *)0x1000000) {
    if (pbVar7 <= pbVar6) {
      return 0;
    }
    pbVar5 = pbVar6 + 1;
    puVar13 = (undefined *)(uint)*pbVar6;
    param_1 = (undefined *)((int)param_1 << 8);
  }
  uVar15 = CONCAT44(pbVar5,uVar4);
  puVar8 = (undefined *)((uint)*(ushort *)((int)param_4 + uVar10 * 2) * ((uint)param_1 >> 0xb));
  if (puVar8 < puVar13 || (int)puVar8 - (int)puVar13 == 0) {
    puVar13 = puVar13 + -(int)puVar8;
    iVar2 = uVar10 + 4;
    puVar8 = param_1 + -(int)puVar8;
  }
  else {
    iVar2 = uVar10 + 2;
  }
  if (in_r12 != 2) {
    pbVar6 = pbVar5;
    puVar9 = puVar8;
    if (puVar8 < (undefined *)0x1000000) {
      if (pbVar7 <= pbVar5) {
        return 0;
      }
      pbVar6 = pbVar5 + 1;
      puVar9 = (undefined *)((int)puVar8 << 8);
      puVar13 = (undefined *)((uint)*pbVar5 | (int)puVar13 << 8);
    }
    uVar15 = CONCAT44(pbVar6,uVar4);
    puVar8 = (undefined *)((uint)*(ushort *)((int)param_4 + iVar2 * 2) * ((uint)puVar9 >> 0xb));
    if (puVar8 < puVar13 || (int)puVar8 - (int)puVar13 == 0) {
      puVar13 = puVar13 + -(int)puVar8;
      iVar2 = iVar2 + 8;
      puVar8 = puVar9 + -(int)puVar8;
    }
    else {
      iVar2 = iVar2 + 4;
    }
    if (in_r12 != 3) {
      pbVar5 = pbVar6;
      if (puVar8 < (undefined *)0x1000000) {
        if (pbVar7 <= pbVar6) {
          return 0;
        }
        pbVar5 = pbVar6 + 1;
        puVar8 = (undefined *)((int)puVar8 << 8);
        puVar13 = (undefined *)((uint)*pbVar6 | (int)puVar13 << 8);
      }
      uVar15 = CONCAT44(pbVar5,uVar4);
      puVar9 = (undefined *)((uint)*(ushort *)((int)param_4 + iVar2 * 2) * ((uint)puVar8 >> 0xb));
      if (puVar9 < puVar13 || (int)puVar9 - (int)puVar13 == 0) {
        puVar13 = puVar13 + -(int)puVar9;
        iVar2 = iVar2 * 2 + 0x20;
        puVar8 = puVar8 + -(int)puVar9;
      }
      else {
        iVar2 = iVar2 * 2 + 0x10;
        puVar8 = puVar9;
      }
      if (in_r12 != 4) {
        pbVar6 = pbVar5;
        param_1 = puVar8;
        if (puVar8 < (undefined *)0x1000000) {
          if (pbVar7 <= pbVar5) {
            return 0;
          }
          pbVar6 = pbVar5 + 1;
          param_1 = (undefined *)((int)puVar8 << 8);
          puVar13 = (undefined *)((uint)*pbVar5 | (int)puVar13 << 8);
        }
        uVar15 = CONCAT44(pbVar6,uVar4);
        puVar8 = (undefined *)((uint)*(ushort *)((int)param_4 + iVar2) * ((uint)param_1 >> 0xb));
        bVar14 = puVar8 <= puVar13;
FUN_0c330d4c:
        pbVar7 = (byte *)SignedSaturate((int)puVar8 << 0x12,0x1c);
        SignedDoesSaturate((int)puVar8 << 0x12,0x1c);
        if (bVar14) {
          puVar8 = param_1 + -(int)puVar8;
        }
      }
    }
  }
code_r0x0c330ada:
  uVar3 = (undefined4)uVar15;
  if (puVar8 < (undefined *)0x1000000) {
    if (pbVar7 <= (byte *)((ulonglong)uVar15 >> 0x20)) {
      uVar3 = 0;
    }
    return uVar3;
  }
  return uVar3;
}


