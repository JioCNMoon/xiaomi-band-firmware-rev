// FUN_0c359a0c @ 0xc359a0c  (thumb)

void FUN_0c359a0c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  *param_2 = *(undefined4 *)(param_1 + 0x82);
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 0x86);
  *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)(param_1 + 0x88);
  FUN_0ca4ecfc((int)param_2 + 7,param_1,0x40);
  FUN_0ca4ecfc(param_2 + 0x12,param_1 + 0x41,0x40);
  uStack_44 = 0x1000;
  param_2[0x27] = *(undefined4 *)(param_1 + 0x8c);
  uVar5 = *(undefined4 *)(param_1 + 0xba);
  uStack_4c = 0x5f9b34fb;
  uStack_50 = 0x10;
  uVar9 = *(undefined4 *)(param_1 + 0xb2);
  uVar1 = *(undefined4 *)(param_1 + 0xb6);
  param_2[0x23] = *(undefined4 *)(param_1 + 0xae);
  param_2[0x25] = uVar1;
  param_2[0x24] = uVar9;
  param_2[0x26] = uVar5;
  puVar2 = param_2 + 0x28;
  *(undefined1 *)((int)param_2 + 0x89) = *(undefined1 *)(param_1 + 0xbe);
  *(undefined1 *)((int)param_2 + 0x8a) = *(undefined1 *)(param_1 + 0x91);
  uStack_48 = 0x80000080;
  uStack_40 = 0;
  func_0x0c596e18(puVar2,0,0x50);
  uVar3 = (uint)*(ushort *)(param_1 + 0xa4);
  if (uVar3 == 0) {
    iVar12 = FUN_0c367338(7);
    if (iVar12 == 0) {
      return;
    }
    FUN_0ca4ef40(7,0,0x2cbfd1a8,0x2cda0114);
    return;
  }
  uVar13 = 0;
  pcVar10 = *(char **)(param_1 + 0xa0);
  uVar11 = 0;
  iVar12 = 0;
  pcVar8 = pcVar10;
  do {
    while (*pcVar8 != '\x02') {
      if (*pcVar8 == '\x10') {
        uStack_3c = *(undefined4 *)pcVar8;
        uStack_38 = *(undefined4 *)(pcVar8 + 4);
        uStack_30 = *(undefined4 *)(pcVar8 + 0xc);
        uStack_34 = *(undefined4 *)(pcVar8 + 8);
        uStack_2c = *(uint *)(pcVar8 + 0x10) & 0xffff0000;
        iVar4 = FUN_0c3482d8(&uStack_3c,&uStack_50);
        if (iVar4 == 0) {
          if (*(short *)(pcVar8 + 0x12) == 0) {
            uVar11 = uVar11 + 1 & 0xff;
          }
        }
        else {
          uVar13 = uVar13 + 1 & 0xff;
        }
        uVar3 = (uint)*(ushort *)(param_1 + 0xa4);
      }
      iVar12 = iVar12 + 1;
      pcVar8 = pcVar8 + 0x14;
      if ((int)uVar3 <= iVar12) goto LAB_0c359b2e;
    }
    iVar12 = iVar12 + 1;
    uVar11 = uVar11 + 1 & 0xff;
    pcVar8 = pcVar8 + 0x14;
  } while (iVar12 < (int)uVar3);
LAB_0c359b2e:
  if (uVar11 == 0) {
    if (uVar13 == 0) {
      iVar12 = FUN_0c367338(7);
      if (iVar12 == 0) {
        return;
      }
      FUN_0ca4ef40(7,0,0x2cbfd1cc,0x2cda0114);
      return;
    }
    if (uVar13 * 0x10 < 0x50) {
      bVar6 = (byte)uVar13 | 0x60;
    }
    else {
      bVar6 = 100;
      uVar13 = 4;
    }
    iVar12 = 2;
    pcVar8 = (char *)0x0;
    *(byte *)(param_2 + 0x28) = bVar6;
LAB_0c359c28:
    puStack_58 = (undefined4 *)(iVar12 + (int)puVar2);
  }
  else {
    uVar3 = uVar11 * 2;
    pcVar8 = (char *)((int)param_2 + 0xa1);
    if (uVar3 < 0x50) {
      *(byte *)(param_2 + 0x28) = (byte)uVar11 | 0x20;
      if (uVar13 != 0) {
        iVar12 = (0x28 - uVar11) * 2;
        if ((int)(iVar12 + uVar13 * -0x10) < 0 == SBORROW4(iVar12,uVar13 * 0x10)) {
          iVar12 = uVar3 + 2;
          *(byte *)((int)puVar2 + uVar3 + 1) = (byte)uVar13 | 0x60;
        }
        else {
          uVar14 = (0x27 - uVar11) * 0x200000;
          uVar13 = uVar14 >> 0x18;
          *(byte *)((int)puVar2 + uVar3 + 1) = (byte)(uVar14 >> 0x18) | 0x60;
          if ((int)(0x27 - uVar11) >> 3 == 0) {
            puStack_58 = (undefined4 *)0x0;
            uVar13 = 0;
            goto LAB_0c359b54;
          }
          iVar12 = uVar3 + 2;
        }
        goto LAB_0c359c28;
      }
    }
    else {
      uVar11 = 0x27;
      *(undefined1 *)(param_2 + 0x28) = 0x27;
      if (uVar13 != 0) {
        uVar13 = 0;
        puStack_58 = (undefined4 *)0x0;
        *(undefined1 *)((int)param_2 + 0xef) = 0x60;
        goto LAB_0c359b54;
      }
    }
    puStack_58 = (undefined4 *)0x0;
    uVar13 = 0;
  }
LAB_0c359b54:
  uVar3 = (uint)*(ushort *)(param_1 + 0xa4);
  if (uVar3 != 0) {
    iVar12 = 0;
    do {
      pcVar7 = pcVar8;
      if (*pcVar10 == '\x02') {
        if ((uVar11 == 0) || (0x4e < (int)pcVar8 - (int)puVar2)) goto LAB_0c359bb2;
        pcVar7 = pcVar8 + 2;
        *pcVar8 = (char)*(undefined2 *)(pcVar10 + 4);
        pcVar8[1] = (char)((ushort)*(undefined2 *)(pcVar10 + 4) >> 8);
        uVar3 = (uint)*(ushort *)(param_1 + 0xa4);
        uVar11 = uVar11 - 1 & 0xff;
        if ((int)uVar3 <= iVar12 + 1) {
          return;
        }
      }
      else {
        if (*pcVar10 == '\x10') {
          uStack_3c = *(undefined4 *)pcVar10;
          uStack_38 = *(undefined4 *)(pcVar10 + 4);
          uStack_34 = *(undefined4 *)(pcVar10 + 8);
          uStack_30 = *(undefined4 *)(pcVar10 + 0xc);
          uStack_2c = *(uint *)(pcVar10 + 0x10) & 0xffff0000;
          iVar4 = FUN_0c3482d8(&uStack_3c,&uStack_50);
          if (iVar4 == 0) {
            if (((*(short *)(pcVar10 + 0x12) == 0) && (uVar11 != 0)) &&
               ((int)pcVar8 - (int)puVar2 < 0x4f)) {
              pcVar7 = pcVar8 + 2;
              *pcVar8 = pcVar10[0x11];
              uVar11 = uVar11 - 1 & 0xff;
              pcVar8[1] = pcVar10[0x10];
            }
          }
          else if ((uVar13 != 0) && ((int)puStack_58 - (int)puVar2 < 0x41)) {
            uVar1 = *(undefined4 *)(pcVar10 + 8);
            uVar5 = *(undefined4 *)(pcVar10 + 0xc);
            uVar9 = *(undefined4 *)(pcVar10 + 0x10);
            *puStack_58 = *(undefined4 *)(pcVar10 + 4);
            puStack_58[1] = uVar1;
            puStack_58[2] = uVar5;
            puStack_58[3] = uVar9;
            puStack_58 = puStack_58 + 4;
            uVar13 = uVar13 - 1 & 0xff;
          }
          uVar3 = (uint)*(ushort *)(param_1 + 0xa4);
        }
LAB_0c359bb2:
        if ((int)uVar3 <= iVar12 + 1) {
          return;
        }
      }
      iVar12 = iVar12 + 1;
      pcVar10 = pcVar10 + 0x14;
      pcVar8 = pcVar7;
    } while (uVar11 != 0 || uVar13 != 0);
  }
  return;
}


