// FUN_0c0a8d84 @ 0xc0a8d84  (thumb)

void FUN_0c0a8d84(int param_1,int param_2,uint param_3,int param_4,int param_5,ushort param_6)

{
  code *pcVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iStack_60;
  uint uStack_5c;
  ushort uStack_56;
  int iStack_54;
  uint uStack_50;
  undefined1 auStack_4c [40];
  
  iStack_54 = 0;
  uStack_50 = 0;
  uVar16 = (uint)param_6;
  uStack_56 = 0;
  iStack_60 = param_4;
  if (param_4 == 2) {
    iStack_60 = FUN_0c0a8cc4();
  }
  uStack_5c = param_3;
  if (iStack_60 != 1) {
    uVar16 = 0;
    uStack_5c = 0;
  }
  if (param_2 != 0) {
    *(undefined1 *)(param_2 + param_3) = 0;
  }
  FUN_0c0ada24(auStack_4c,0,0x24);
  pcVar1 = pcRam2cce5c78;
  uVar10 = uStack_5c;
  if (uStack_50 < param_3) {
    uVar14 = 0;
    do {
      while( true ) {
        uVar12 = uVar14;
        uVar3 = (*pcVar1)(param_1,&uStack_50);
        uVar14 = uVar12 + 1 & 0xffff;
        iVar4 = FUN_0c0a88c0();
        uVar15 = uVar14;
        if (iVar4 != 0x20) break;
        FUN_0c0a8954(auStack_4c,param_1,uStack_50,param_3,uVar3,iStack_60);
        if (param_3 <= uStack_50) goto LAB_0c0a8e20;
      }
      if (iVar4 != 0x21) {
        if (uStack_50 == 0) goto LAB_0c0a8f68;
        break;
      }
    } while (uStack_50 < param_3);
LAB_0c0a8e20:
    uVar14 = uVar12;
    if (((*(char *)(param_1 + uStack_50) != '\0') && (uStack_50 < param_3)) &&
       ((*pcRam2cce5c74)(param_1,&uStack_50), uVar15 = uVar14, uStack_50 == 0)) goto LAB_0c0a8f68;
    uVar14 = uVar15;
    if (iStack_60 == 0) {
      if (param_2 != 0) {
        FUN_0c0ada18(param_2 + uStack_5c,param_1);
        uStack_5c = uStack_5c + uStack_50;
      }
      if (param_5 != 0) {
        if (uVar15 != 0) {
          if ((uVar15 - 1 & 0xffff) < 3) {
            uVar10 = 0;
          }
          else {
            uVar10 = 0x10000;
            puVar5 = (uint *)(param_5 + uVar16 * 2);
            uVar12 = 0x30002;
            puVar6 = puVar5;
            do {
              puVar7 = puVar6 + 2;
              puVar6[1] = uVar12 & 0x7fff7fff;
              uVar11 = uVar10 & 0x7fff7fff;
              uVar10 = uVar10 + 4 & 0xffff | ((uVar10 >> 0x10) + 4) * 0x10000;
              *puVar6 = uVar11;
              uVar12 = uVar12 + 4 & 0xffff | ((uVar12 >> 0x10) + 4) * 0x10000;
              puVar6 = puVar7;
            } while (puVar7 != puVar5 + ((uVar15 << 0xe) >> 0x10) * 2);
            if ((uVar15 & 3) == 0) goto LAB_0c0a8f06;
            uVar10 = uVar15 & 0xfffffffc;
          }
          uVar12 = uVar10 + 1 & 0xffff;
          *(ushort *)(param_5 + (uVar10 + uVar16) * 2) = (ushort)((uVar10 << 0x11) >> 0x11);
          if (uVar12 < uVar15) {
            uVar10 = uVar10 + 2 & 0xffff;
            *(ushort *)(param_5 + (uVar12 + uVar16) * 2) = (ushort)((uVar12 << 0x11) >> 0x11);
            if (uVar10 < uVar15) {
              *(ushort *)(param_5 + (uVar10 + uVar16) * 2) = (ushort)((uVar10 << 0x11) >> 0x11);
            }
          }
        }
LAB_0c0a8f06:
        uVar16 = uVar15 + uVar16 & 0xffff;
      }
    }
    else {
      uVar16 = uVar16 - uVar15 & 0xffff;
      uStack_5c = uStack_5c - uStack_50;
      if (param_2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_2 + uStack_5c;
      }
      iVar8 = param_5;
      if (param_5 != 0) {
        iVar8 = param_5 + uVar16 * 2;
      }
      FUN_0c0a8560(iVar4,param_1,uStack_50,iVar8,0,uVar15);
    }
  }
  else {
    uVar14 = uStack_50;
    if (uStack_50 != 0) {
      uVar15 = 0;
      uVar12 = 0xffff;
      goto LAB_0c0a8e20;
    }
  }
  uVar10 = uStack_5c;
  if (param_3 <= uStack_50) {
    return;
  }
LAB_0c0a8f68:
  do {
    if (*(char *)(param_1 + uStack_50) == '\0') {
      return;
    }
    iVar8 = FUN_0c0a8aac(auStack_4c,param_1 + uStack_50,iStack_60,param_3 - uStack_50,&iStack_54,
                         &uStack_56);
    iVar4 = iStack_54;
    uVar2 = uStack_56;
    if (iStack_60 == 0) {
      uStack_5c = uStack_50;
      if (iVar8 == 0) {
        if (param_2 != 0) {
          FUN_0c0ada18(param_2 + uVar10,uStack_50 + param_1,iStack_54);
          uStack_5c = uStack_50;
        }
        uVar15 = (uint)uStack_56;
        if ((param_5 != 0) && (uVar15 != 0)) {
          if (uVar15 - 1 < 3) {
            uVar11 = 0;
            uVar12 = uVar14;
          }
          else {
            puVar5 = (uint *)(param_5 + uVar16 * 2);
            uVar12 = uVar14 & 0xffff | (uVar14 + 1) * 0x10000;
            uVar11 = uVar14 + 2 & 0xffff | (uVar14 + 3) * 0x10000;
            puVar6 = puVar5;
            do {
              puVar7 = puVar6 + 2;
              puVar6[1] = uVar11 & 0x7fff7fff;
              uVar9 = uVar12 & 0x7fff7fff;
              uVar12 = uVar12 + 4 & 0xffff | ((uVar12 >> 0x10) + 4) * 0x10000;
              *puVar6 = uVar9;
              uVar11 = uVar11 + 4 & 0xffff | ((uVar11 >> 0x10) + 4) * 0x10000;
              puVar6 = puVar7;
            } while (puVar5 + (uint)(uStack_56 >> 2) * 2 != puVar7);
            uVar11 = uVar15 & 0xfffc;
            uVar12 = (uVar15 & 0xfffffffc) + uVar14 & 0xffff;
            if ((uStack_56 & 3) == 0) goto LAB_0c0a8f4e;
          }
          uVar9 = uVar11 + 1 & 0xffff;
          *(ushort *)(param_5 + (uVar11 + uVar16) * 2) = (ushort)((uVar12 << 0x11) >> 0x11);
          if (uVar9 < uVar15) {
            uVar11 = uVar11 + 2 & 0xffff;
            *(ushort *)(param_5 + (uVar9 + uVar16) * 2) = (ushort)((uVar12 + 1) * 0x20000 >> 0x11);
            if (uVar11 < uVar15) {
              *(ushort *)(param_5 + (uVar11 + uVar16) * 2) =
                   (ushort)((uVar12 + 2) * 0x20000 >> 0x11);
            }
          }
        }
      }
      else {
        if (param_2 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = param_2 + uVar10;
        }
        iVar13 = param_5;
        if (param_5 != 0) {
          iVar13 = param_5 + uVar16 * 2;
        }
        uVar15 = (uint)uStack_56;
        FUN_0c0a8560(iVar8,uStack_50 + param_1,iStack_54,iVar13,uVar14,uVar15);
        uStack_5c = uStack_50;
      }
LAB_0c0a8f4e:
      uVar10 = uVar10 + iVar4;
      uVar16 = uVar16 + uVar15 & 0xffff;
    }
    else {
      uVar15 = (uint)uStack_56;
      uVar16 = uVar16 - uVar15 & 0xffff;
      uVar10 = uVar10 - iStack_54;
      uStack_5c = uStack_50;
      if (iVar8 == 0) {
        if (param_2 != 0) {
          FUN_0c0ada18(param_2 + uVar10,uStack_50 + param_1,iStack_54);
          uStack_5c = uStack_50;
        }
        if ((param_5 != 0) && (uVar15 != 0)) {
          if (uVar15 - 1 < 3) {
            uVar11 = 0;
            uVar12 = uVar14;
          }
          else {
            puVar5 = (uint *)(param_5 + uVar16 * 2);
            uVar12 = uVar14 & 0xffff | (uVar14 + 1) * 0x10000;
            uVar11 = uVar14 + 2 & 0xffff | (uVar14 + 3) * 0x10000;
            puVar6 = puVar5;
            do {
              puVar7 = puVar6 + 2;
              puVar6[1] = uVar11 & 0x7fff7fff;
              uVar9 = uVar12 & 0x7fff7fff;
              uVar12 = uVar12 + 4 & 0xffff | ((uVar12 >> 0x10) + 4) * 0x10000;
              *puVar6 = uVar9;
              uVar11 = uVar11 + 4 & 0xffff | ((uVar11 >> 0x10) + 4) * 0x10000;
              puVar6 = puVar7;
            } while (puVar5 + (uint)(uVar2 >> 2) * 2 != puVar7);
            uVar11 = uVar15 & 0xfffc;
            uVar12 = uVar14 + (uVar15 & 0xfffffffc) & 0xffff;
            if ((uVar2 & 3) == 0) goto LAB_0c0a8f58;
          }
          uVar9 = uVar11 + 1 & 0xffff;
          *(ushort *)(param_5 + (uVar11 + uVar16) * 2) = (ushort)((uVar12 << 0x11) >> 0x11);
          if (uVar9 < uVar15) {
            uVar11 = uVar11 + 2 & 0xffff;
            *(ushort *)(param_5 + (uVar9 + uVar16) * 2) = (ushort)((uVar12 + 1) * 0x20000 >> 0x11);
            if (uVar11 < uVar15) {
              *(ushort *)(param_5 + (uVar11 + uVar16) * 2) =
                   (ushort)((uVar12 + 2) * 0x20000 >> 0x11);
            }
          }
        }
      }
      else {
        if (param_2 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = param_2 + uVar10;
        }
        iVar13 = param_5;
        if (param_5 != 0) {
          iVar13 = param_5 + uVar16 * 2;
        }
        FUN_0c0a8560(iVar8,uStack_50 + param_1,iStack_54,iVar13,uVar14,uVar15);
        uStack_5c = uStack_50;
      }
    }
LAB_0c0a8f58:
    uStack_50 = uStack_5c + iVar4;
    uVar14 = uVar15 + uVar14 & 0xffff;
    if (param_3 <= uStack_50) {
      return;
    }
  } while( true );
}


