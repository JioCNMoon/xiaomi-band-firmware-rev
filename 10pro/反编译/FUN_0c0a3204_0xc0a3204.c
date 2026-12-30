// FUN_0c0a3204 @ 0xc0a3204  (thumb)

int FUN_0c0a3204(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte bVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [8];
  int iStack_2c;
  
  puVar8 = *(undefined4 **)(param_1 + 0x48);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)FUN_0c0adabc(0x44);
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0c0a9fa0(3,0x2cb380cc,0x220,0x2cce4fa8,0x2cb38174);
    }
    else {
      *(undefined4 **)(param_1 + 0x48) = puVar8;
    }
  }
  puVar10 = puVar8 + 3;
  FUN_0c0ada24(puVar10,0,0x10);
  if (*(char *)(param_1 + 0x10) == '\x01') {
    uVar6 = *puVar8;
    iVar11 = jSE(uVar6,0,2);
    if ((iVar11 != 0) || (iVar11 = FUN_0c0a9aa4(uVar6,&uStack_38), iVar11 != 0)) {
      uVar6 = 0x3a6;
      uVar5 = 0x2cb38278;
      goto LAB_0c0a32e8;
    }
    iVar11 = FUN_0c083584(param_1 + 0x20);
    uVar1 = *(ushort *)(param_1 + 0x22);
    uStack_38 = uStack_38 - iVar11;
    if ((uVar1 & 2) == 0) {
      uStack_38 = uStack_38 - 0xc;
      uVar5 = FUN_0c083584(param_1 + 0x20);
      uStack_3c = uVar1 & 2;
      iVar11 = jSE(uVar6,uVar5);
      if (((iVar11 != 0) || (iVar11 = FUN_0c0a97b8(uVar6,puVar10,0xc,&uStack_3c), iVar11 != 0)) ||
         (uStack_3c != 0xc)) {
        FUN_0c0a9fa0(2,0x2cb380cc,0x3c0,0x2cce5004,0x2cb3829c,iVar11);
        return 0;
      }
      if (puVar8[4] != uStack_38) {
        FUN_0c0a9fa0(2,0x2cb380cc,0x3c5,0x2cce5004,0x2cb382c0,puVar8[4],uStack_38);
        return 0;
      }
    }
    else {
      iVar11 = jSE(uVar6,0,0);
      if (iVar11 != 0) {
        return iVar11;
      }
      iVar11 = FUN_0c0a97b8(uVar6,auStack_34,0xc,&uStack_3c);
      if ((iVar11 != 0) || (uStack_3c != 0xc)) {
        FUN_0c0a9fa0(2,0x2cb380cc,0x3b3,0x2cce5004,0x2cb3829c,iVar11);
        return 0;
      }
      *(byte *)(puVar8 + 3) = *(byte *)(puVar8 + 3) & 0xf0 | 1;
      puVar8[4] = uStack_38;
      puVar8[5] = (uint)(iStack_2c << 4) >> 8;
    }
    iVar11 = FUN_0c0adaa8(uStack_38);
    if (iVar11 == 0) {
      uVar6 = 0x3cc;
      uVar5 = 0x2cb382e8;
      goto LAB_0c0a32e8;
    }
    iVar12 = FUN_0c0a97b8(uVar6,iVar11,uStack_38,&uStack_3c);
    if ((iVar12 != 0) || (uStack_3c != uStack_38)) {
      FUN_0c0a9fa0(2,0x2cb380cc,0x3d4,0x2cce5004,0x2cb38308,iVar12);
      FUN_0c0adae4(iVar11);
      return 0;
    }
    puVar8[6] = iVar11;
  }
  else {
    if (*(char *)(param_1 + 0x10) != '\0') {
      uVar6 = 0x3eb;
      uVar5 = 0x2cb38328;
      goto LAB_0c0a32e8;
    }
    iVar11 = *(int *)(param_1 + 0xc);
    uStack_38 = *(int *)(iVar11 + 0xc) - 0xc;
    FUN_0c0ada18(puVar10,*(undefined4 *)(iVar11 + 0x10),0xc);
    puVar8[6] = *(int *)(iVar11 + 0x10) + 0xc;
    iVar11 = 0;
    if (puVar8[4] != uStack_38) {
      FUN_0c0a9fa0(2,0x2cb380cc,0x3e6,0x2cce5004,0x2cb382c0,puVar8[4],uStack_38);
      return 0;
    }
  }
  iVar12 = *(int *)(param_1 + 0x48);
  if (iVar12 == 0) {
    iVar12 = FUN_0c0adabc(0x44);
    if (iVar12 != 0) {
      *(int *)(param_1 + 0x48) = iVar12;
      goto LAB_0c0a3266;
    }
    FUN_0c0a9fa0(3,0x2cb380cc,0x220,0x2cce4fa8,0x2cb38174);
    puVar8[6] = 0;
    FUN_0c0adae4(iVar11);
  }
  else {
LAB_0c0a3266:
    uVar6 = puVar8[4];
    uVar13 = puVar8[5];
    sVar4 = *(short *)(param_1 + 0x26) + 1;
    *(short *)(param_1 + 0x26) = sVar4;
    iVar2 = FUN_0c07eba4(0x20103274,*(undefined2 *)(param_1 + 0x24),sVar4,
                         *(undefined1 *)(param_1 + 0x21),*(undefined2 *)(param_1 + 0x28));
    if (iVar2 == 0) {
      FUN_0c0a9fa0(2,0x2cb380cc,0x474,0x2cce4ff0,0x2cb38358,uVar6,uVar13);
      puVar8[6] = 0;
      FUN_0c0adae4(iVar11);
    }
    else {
      *(short *)(param_1 + 0x26) = *(short *)(param_1 + 0x26) + -1;
      uVar7 = *(uint *)(iVar2 + 0xc);
      if (uVar7 < uVar13) {
        uVar5 = 0x47a;
        uVar6 = 3;
        uVar14 = 0x2cb38394;
LAB_0c0a3454:
        FUN_0c0a9fa0(uVar6,0x2cb380cc,uVar5,0x2cce4ff0,uVar14,uVar13,uVar7);
      }
      else {
        uVar5 = *(undefined4 *)(iVar2 + 0x10);
        bVar9 = *(byte *)(puVar8 + 3) & 0xf;
        if (bVar9 == 1) {
          if (*(char *)(param_1 + 0x21) == '\x14') {
            uVar7 = 2;
          }
          else {
            iVar3 = FUN_0c0a9518();
            uVar7 = (uint)((iVar3 + 7) * 0x200000) >> 0x18;
          }
          uVar7 = FUN_0c0a62dc(puVar8[6],uVar6,uVar5,uVar13,uVar7);
          if (uVar7 == puVar8[5]) {
            FUN_0c07ed5c(iVar2,*(undefined1 *)(param_1 + 0x21),*(undefined2 *)(param_1 + 0x24),
                         *(undefined2 *)(param_1 + 0x26),*(undefined2 *)(param_1 + 0x28));
            *(int *)(iVar12 + 0x20) = iVar2;
            puVar8[6] = 0;
            FUN_0c0adae4(iVar11);
            if ((*(char *)(param_1 + 0x10) == '\0') &&
               (*(int *)(*(int *)(param_1 + 0xc) + 0x10) == 0)) {
              return 0;
            }
            if (3 < *(byte *)(param_1 + 0x21) - 7) {
              if (*(byte *)(param_1 + 0x21) - 0xb < 4) {
                iVar11 = FUN_0c0a278c(param_1);
                return iVar11;
              }
              uVar6 = puVar8[8];
              *(undefined4 *)(param_1 + 0x2c) = uVar6;
              puVar8[7] = uVar6;
              puVar8[8] = 0;
              return 1;
            }
            if (*(char *)(param_1 + 7) == '\0') {
              iVar11 = FUN_0c0a2954(param_1);
              return iVar11;
            }
            iVar11 = FUN_0c0a300c();
            return iVar11;
          }
          uVar14 = 0x2cb383bc;
          uVar5 = 0x48e;
          uVar6 = 2;
          goto LAB_0c0a3454;
        }
        if (bVar9 == 2) {
          FUN_0c0a9fa0(2,0x2cb380cc,0x4a4,0x2cce4ff0,0x2cb383e0);
        }
        else {
          FUN_0c0a9fa0(2,0x2cb380cc,0x4ab,0x2cce4ff0,0x2cb38400,*(byte *)(puVar8 + 3) & 0xf);
        }
      }
      FUN_0c07ee04(iVar2);
      puVar8[6] = 0;
      FUN_0c0adae4(iVar11);
    }
  }
  uVar6 = 0x3f3;
  uVar5 = 0x2cb38420;
LAB_0c0a32e8:
  FUN_0c0a9fa0(2,0x2cb380cc,uVar6,0x2cce5004,uVar5);
  return 0;
}


