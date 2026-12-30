// FUN_0c180b74 @ 0xc180b74  (thumb)

uint FUN_0c180b74(uint *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  ushort *puVar14;
  undefined8 uVar15;
  
  uVar6 = (uint)*(ushort *)(param_3 * 2 + 0x2c664ce8);
  iVar3 = uVar6 + 0x2c66c3dc;
  switch(param_6) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    iVar7 = 0;
    puVar14 = (ushort *)(iVar3 + param_6 * (param_2 - param_4) * 2);
    do {
      uVar2 = *puVar14;
      param_1[iVar7] = (uint)uVar2;
      if (uVar2 == 0) goto LAB_0c180bcc;
      iVar7 = iVar7 + 1;
      puVar14 = puVar14 + 1;
    } while (iVar7 < (int)param_6);
    break;
  case 8:
  case 9:
    param_6 = param_6 - 7;
    iVar7 = 0;
    iVar4 = param_6 * (param_2 - param_4);
    puVar14 = (ushort *)(iVar3 + iVar4 * 2);
    do {
      uVar6 = iVar4 + iVar7;
      uVar6 = ((int)(uint)*(byte *)(iVar3 + param_6 * param_5 * 2 + (uVar6 >> 2)) >>
               ((uVar6 & 3) << 1) & 3U) << 0x10 | (uint)*puVar14;
      if (uVar6 == 0) goto LAB_0c180bcc;
      iVar8 = iVar7 + 1;
      param_1[iVar7] = uVar6;
      puVar14 = puVar14 + 1;
      iVar7 = 1;
    } while (iVar8 < (int)param_6);
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    iVar7 = 0;
    param_6 = param_6 - 9;
    puVar10 = (undefined1 *)(param_6 * (param_2 - param_4) + iVar3);
    do {
      uVar15 = FUN_0c17fbc8(*puVar10,puVar10 + 1);
      puVar10 = (undefined1 *)((ulonglong)uVar15 >> 0x20);
      param_1[iVar7] = (uint)uVar15;
      if ((uint)uVar15 == 0) goto LAB_0c180bcc;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_6);
    break;
  case 0xf:
    uVar13 = 0;
    param_6 = 1;
    goto code_r0x0c180c5a;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    uVar6 = (param_6 - 0x10 >> 1) + 2;
    uVar13 = param_6 & 1;
    param_6 = uVar6;
    if (2 < (int)uVar6) {
      uVar13 = uVar13 + 1;
    }
code_r0x0c180c5a:
    uVar6 = 0;
    do {
      uVar5 = (uint)*(ushort *)(iVar3 + uVar6 * 2);
      if (uVar13 == uVar6) {
        uVar5 = uVar5 + (param_2 - param_4);
      }
      param_1[uVar6] = uVar5;
      uVar6 = uVar6 + 1;
    } while (uVar6 != param_6);
    break;
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    param_6 = param_6 - 0x15;
    goto code_r0x0c180c7e;
  case 0x1e:
    param_6 = 0x12;
code_r0x0c180c7e:
    uVar2 = *(ushort *)(uVar6 + 0x2c66c3dc);
    pbVar9 = (byte *)(param_6 * (param_2 - param_4) + iVar3 + 1);
    puVar11 = param_1;
    do {
      pbVar9 = pbVar9 + 1;
      if (*pbVar9 == 0xff) {
        uVar6 = 0x20;
      }
      else {
        uVar6 = (uint)*pbVar9 + (uint)uVar2;
      }
      puVar12 = puVar11 + 1;
      *puVar11 = uVar6;
      puVar11 = puVar12;
    } while (puVar12 != param_1 + param_6);
    break;
  case 0x1f:
    iVar7 = (param_2 - param_4) * 3;
    uVar6 = (uint)*(ushort *)(iVar3 + iVar7);
    *param_1 = uVar6;
    if (uVar6 != 0) {
      uVar1 = *(undefined1 *)(iVar3 + iVar7 + 2);
      goto code_r0x0c180cba;
    }
  default:
LAB_0c180bcc:
    param_6 = 0;
    break;
  case 0x20:
    *param_1 = (uint)*(ushort *)(uVar6 + 0x2c66c3dc);
    param_1[2] = (uint)*(ushort *)(uVar6 + 0x2c66c3de);
    param_6 = 3;
    param_1[1] = (uint)*(ushort *)(iVar3 + ((param_2 - param_4) + 2) * 2);
    break;
  case 0x21:
  case 0x22:
    uVar6 = param_2 - param_4;
    if (param_6 == 0x21) {
      iVar7 = iVar3 + (uVar6 & 0xfffffffe);
      uVar15 = FUN_0c17fbc8(*(undefined1 *)(iVar3 + (uVar6 & 0xfffffffe)));
      puVar10 = (undefined1 *)(iVar7 + 1);
    }
    else {
      iVar7 = (uVar6 & 0xfffffffe) + (uVar6 >> 1);
      puVar10 = (undefined1 *)(iVar3 + iVar7 + 2);
      uVar15 = CONCAT44(uVar6,(uint)*(ushort *)(iVar3 + iVar7));
    }
    uVar6 = (uint)uVar15;
    if ((int)((ulonglong)uVar15 >> 0x20) << 0x1f < 0) {
      if ((uVar6 < 0x100) || (uVar6 - 0x410 < 0x20)) {
        uVar6 = uVar6 + 0x20;
      }
      else {
        uVar6 = uVar6 + 1;
      }
    }
    *param_1 = uVar6;
    uVar1 = *puVar10;
code_r0x0c180cba:
    uVar6 = FUN_0c17fbc8(uVar1);
    param_6 = 2;
    param_1[1] = uVar6;
  }
  return param_6;
}


