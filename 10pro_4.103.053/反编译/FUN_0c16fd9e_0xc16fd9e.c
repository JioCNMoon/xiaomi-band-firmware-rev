// FUN_0c16fd9e @ 0xc16fd9e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c16fdf8) */

int FUN_0c16fd9e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  int iStack_300;
  int iStack_2f4;
  undefined4 uStack_2ec;
  undefined4 auStack_2e8 [33];
  undefined1 auStack_264 [108];
  undefined4 uStack_1f8;
  int iStack_1f4;
  byte bStack_1d0;
  char cStack_1cf;
  uint uStack_188;
  uint uStack_184;
  int iStack_17c;
  uint uStack_16c;
  
  iVar3 = FUN_0c175394(param_1,&uStack_2ec);
  if (iVar3 == 0) {
    FUN_0c175ce8(2,0x2cbdf830,0xfc,0x2cd86124,0x2cbdf938,param_1);
  }
  else {
    uVar4 = FUN_0c16fcf8(iVar3,uStack_2ec);
    uStack_1f8 = func_0x0c1963ec(auStack_2e8);
    auStack_2e8[0] = 0x1c05b841;
    iVar5 = func_0x0c196264(auStack_264);
    if (iVar5 == 0) {
      func_0x0c196204(&uStack_1f8,0x3e,0x1d0);
      func_0x0c195c1c(&uStack_1f8,iVar3,uStack_2ec);
      func_0x0c1962c4(&uStack_1f8,1);
      if (bStack_1d0 - 4 < 2) {
        cStack_1cf = '\x04';
      }
      else {
        cStack_1cf = '\r';
      }
      func_0x0c1963bc(&uStack_1f8);
      uVar7 = iStack_17c * uStack_188;
      puVar6 = (undefined4 *)(**(code **)(iStack_1f4 + 8))(&uStack_1f8,1,uVar7);
      uVar14 = uStack_188;
      uVar15 = uStack_184;
      if ((((1 < uVar4) && (uVar4 != 3)) && (uVar4 != 4)) && (uVar4 != 2)) {
        uVar14 = uStack_184;
        uVar15 = uStack_188;
      }
      uVar15 = uVar15 & 0xffff;
      uVar14 = uVar14 & 0xffff;
      uVar17 = uVar15;
      uVar10 = uVar14;
      if (*(char *)(param_4 + 5) == '\0') {
        iVar5 = FUN_0c14b6d8();
        iVar21 = FUN_0c14b6d8();
        uVar17 = uVar15 + iVar21 * 2;
        uVar10 = uVar14 + iVar5 * 2;
      }
      iVar5 = FUN_0c1468f8(0x20101424,uVar10,uVar17,0x10,0);
      if (iVar5 != 0) {
        if (*(char *)(param_4 + 5) == '\0') {
          uVar1 = *(ushort *)(iVar5 + 8);
          iStack_300 = FUN_0c14b6d8();
          iStack_300 = iStack_300 * (uVar1 + 4);
        }
        else {
          iStack_300 = 0;
        }
        FUN_0c146c64(iVar5,0);
        if (uStack_16c < uStack_184) {
          iVar16 = 1;
          iVar11 = (uVar14 - 1) * 4;
          iStack_2f4 = 0;
          iVar12 = uVar15 * 4;
          iVar21 = iVar11;
          do {
            func_0x0c196084(&uStack_1f8,puVar6,1);
            pbVar8 = (byte *)*puVar6;
            if ((cStack_1cf == '\x04') && (uStack_188 != 0)) {
              uVar17 = 0;
              do {
                uVar10 = (uint)pbVar8[3];
                uVar17 = uVar17 + 1;
                bVar2 = pbVar8[2];
                pbVar8[2] = (byte)((uVar10 * *pbVar8 + 0x80) / 0xff);
                *pbVar8 = (byte)((uVar10 * bVar2 + 0x80) / 0xff);
                pbVar8[3] = 0xff;
                pbVar8[1] = (byte)((uVar10 * pbVar8[1] + 0x80) / 0xff);
                pbVar8 = pbVar8 + 4;
              } while (uStack_188 != uVar17);
              pbVar8 = (byte *)*puVar6;
            }
            uVar17 = (uint)*(ushort *)(iVar5 + 8);
            iVar13 = *(int *)(iVar5 + 0x10) + iStack_300;
            switch(uVar4) {
            default:
              FUN_0c17a1e8((iVar16 + -1) * uVar17 + iVar13,pbVar8,uVar7 & 0xffff);
              break;
            case 2:
              if (uVar14 != 0) {
                iVar13 = iVar13 + (iVar16 + -1) * uVar17 + iVar11;
                pbVar18 = pbVar8;
                do {
                  pbVar22 = pbVar18 + 4;
                  FUN_0c17a1e8(iVar13,pbVar18,4);
                  iVar13 = iVar13 + -4;
                  pbVar18 = pbVar22;
                } while (pbVar8 + uVar14 * 4 != pbVar22);
              }
              break;
            case 3:
              if (uVar14 != 0) {
                pbVar8 = pbVar8 + iVar11;
                iVar9 = uVar17 * (uVar15 - iVar16);
                iVar19 = iVar13 + iVar9;
                do {
                  iVar20 = iVar19 + 4;
                  FUN_0c17a1e8(iVar19,pbVar8,4);
                  pbVar8 = pbVar8 + -4;
                  iVar19 = iVar20;
                } while (iVar13 + uVar14 * 4 + iVar9 != iVar20);
              }
              break;
            case 4:
              FUN_0c17a1e8(uVar17 * (uVar15 - iVar16) + iVar13,pbVar8,uVar7 & 0xffff);
              break;
            case 5:
              if (uVar15 != 0) {
                iVar13 = iVar13 + iStack_2f4;
                pbVar18 = pbVar8;
                do {
                  pbVar22 = pbVar18 + 4;
                  FUN_0c17a1e8(iVar13,pbVar18,4);
                  iVar13 = iVar13 + uVar17;
                  pbVar18 = pbVar22;
                } while (pbVar8 + iVar12 != pbVar22);
              }
              break;
            case 6:
              if (uVar15 != 0) {
                iVar13 = iVar13 + iVar21;
                pbVar18 = pbVar8;
                do {
                  pbVar22 = pbVar18 + 4;
                  FUN_0c17a1e8(iVar13,pbVar18,4);
                  iVar13 = iVar13 + uVar17;
                  pbVar18 = pbVar22;
                } while (pbVar8 + iVar12 != pbVar22);
              }
              break;
            case 7:
              if (uVar15 != 0) {
                iVar13 = iVar13 + uVar17 * (uVar15 - 1) + iVar21;
                pbVar18 = pbVar8;
                do {
                  pbVar22 = pbVar18 + 4;
                  FUN_0c17a1e8(iVar13,pbVar18,4);
                  iVar13 = iVar13 - uVar17;
                  pbVar18 = pbVar22;
                } while (pbVar22 != pbVar8 + iVar12);
              }
              break;
            case 8:
              if (uVar15 != 0) {
                iVar13 = iVar13 + uVar17 * (uVar15 - 1) + iStack_2f4;
                pbVar18 = pbVar8;
                do {
                  pbVar22 = pbVar18 + 4;
                  FUN_0c17a1e8(iVar13,pbVar18,4);
                  iVar13 = iVar13 - uVar17;
                  pbVar18 = pbVar22;
                } while (pbVar22 != pbVar8 + iVar12);
              }
            }
            iStack_2f4 = iStack_2f4 + 4;
            iVar16 = iVar16 + 1;
            iVar21 = iVar21 + -4;
          } while (uStack_16c < uStack_184);
        }
      }
      func_0x0c195e74(&uStack_1f8);
      func_0x0c19603c(&uStack_1f8);
      FUN_0c17a334(iVar3);
      return iVar5;
    }
    FUN_0c175ce8(2,0x2cbdf830,0x119,0x2cd86124,0x2cbdf94c);
    func_0x0c19603c(&uStack_1f8);
    FUN_0c17a334(iVar3);
  }
  return 0;
}


