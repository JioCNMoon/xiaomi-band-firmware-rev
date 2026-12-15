// stop_scene @ 0xc71f4c4  (thumb)

/* WARNING: Possible PIC construction at 0x0c889ae4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c71f746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c889ae8) */
/* WARNING: Removing unreachable block (ram,0x0c71f74a) */
/* WARNING: Removing unreachable block (ram,0x0c721d24) */

void stop_scene(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (puRam2010bd4c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7f860,0x2cc7e328);
    return;
  }
  pbRam2010bd38 = (byte *)func_0x0c595db0(param_2);
  if (pbRam2010bd38 == (byte *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc7f87c,0x2cc7e328);
LAB_0c71f63a:
    if (cRam2010bd2a == '\0') {
      FUN_0c721d1c(iRam2010bd34,0);
      FUN_0c721d1c(puRam2010bd4c[5],1);
      FUN_0c721d1c(puRam2010bd4c[6],1);
      iVar3 = puRam2010bd4c[0xb];
      goto LAB_0c71f52c;
    }
  }
  else {
    bVar1 = *pbRam2010bd38;
    FUN_0ca4ef40(6,0,0x2cc7f87c,0x2cc7e328);
    if (bVar1 == 0) goto LAB_0c71f63a;
    if ((cRam2010bd2a == '\0') && (cRam2010bd29 == '\0')) {
      FUN_0c721d1c(puRam2010bd4c[0xb],0);
      FUN_0c721d1c(puRam2010bd4c[5],0);
      FUN_0c721d1c(puRam2010bd4c[6],0);
      iVar3 = iRam2010bd34;
      if (iRam2010bd34 == 0) {
        FUN_0ca4ef40(6,0,0x2cc7f8ac,0x2cc7e328);
        iRam2010bd34 = FUN_0c889960(*puRam2010bd4c);
        uStack_4c = 0xc71e68d;
        pbStack_50 = pbRam2010bd38;
        iStack_38 = iVar3;
        iStack_34 = iVar3;
        puStack_48 = &UNK_0c71f7a1;
        iStack_30 = iVar3;
        iStack_2c = iVar3;
        uStack_44 = 0xc71f311;
        iStack_40 = iVar3;
        uStack_3c = 0xc71e2c5;
        FUN_0c88997c(iRam2010bd34,&pbStack_50);
        func_0x0c597290(iRam2010bd34,2,0,0x38);
        func_0x0c596248(iRam2010bd34,0x150,0x1a8);
        func_0x0c596078(iRam2010bd34,0xc);
        func_0x0c596568(iRam2010bd34,0,0);
        func_0x0c595d88(iRam2010bd34,0x18,0);
        func_0x0c596f00(iRam2010bd34,8,0);
        FUN_0c88b598(iRam2010bd34,0);
        uVar5 = 0x1000;
        iVar3 = iRam2010bd34;
SUB_0c5964b8:
        (*(code *)0x1c029345)(iVar3,uVar5);
        return;
      }
      if (pbRam2010bd38 == (byte *)0x0) {
        uRam2010bd2c = 0;
      }
      else {
        uVar12 = 0;
        bVar1 = *pbRam2010bd38;
        uVar13 = (uint)bVar1;
        uRam2010bd2c = 0;
        if ((puRam2010bd4c != (undefined4 *)0x0) && (uVar13 != 0)) {
          iVar3 = func_0x0c597430(iRam2010bd30,uVar13);
          if ((iVar3 == 0) ||
             (iRam2010bd30 = iVar3, iVar3 = func_0x0c596660(uVar13 << 2), iVar3 == 0)) {
            FUN_0ca4ef40(3,0,0x2cc7f8cc,0x2cc7e328);
          }
          else {
            uVar10 = 0;
            do {
              iVar7 = (*pbRam2010bd38 - 1) - uVar12;
              iVar4 = *(int *)(*(int *)(pbRam2010bd38 + 4) + iVar7 * 0x48);
              if (iVar4 == 0) {
                iVar4 = 0xa5;
              }
              else {
                iVar4 = FUN_0c71f0bc(iVar4 + 0x94,*(int *)(pbRam2010bd38 + 4) + iVar7 * 0x48 + 8,
                                     &pbStack_50);
              }
              if (uVar10 != 0) {
                uVar8 = 0;
                piVar6 = (int *)(iVar3 + -4);
                do {
                  piVar6 = piVar6 + 1;
                  if (*piVar6 == iVar4) {
                    uVar11 = uVar10;
                    if (uVar8 != uVar10) goto LAB_0c71f5f0;
                    break;
                  }
                  uVar8 = uVar8 + 1 & 0xff;
                } while (uVar8 != uVar10);
              }
              *(int *)(iVar3 + uVar10 * 4) = iVar4;
              uVar11 = uVar10 + 1 & 0xff;
              uVar8 = uVar10;
LAB_0c71f5f0:
              *(char *)(iRam2010bd30 + uVar12) = (char)uVar8;
              uVar12 = uVar12 + 1;
              uVar10 = uVar11;
            } while ((uVar12 & 0xffff) < uVar13);
            uRam2010bd2c = (ushort)bVar1;
            func_0x0c596b38(iVar3);
          }
        }
      }
      FUN_0c721d1c(iRam2010bd34,1);
      iVar3 = iRam2010bd34;
      iVar4 = iRam2010bd34 + 0x144;
      *(undefined4 *)(iRam2010bd34 + 0x540) = 0;
      func_0x0c595e00(iVar4,0,0x3fc);
      if (*(int *)(iVar3 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar3 + 0xa8,0);
      uVar12 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar3 + 0xd8) = *(ushort *)(iVar3 + 0xd8) & 0xfe00 | 0x100;
        if (uVar12 == 0) {
          uVar12 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar12;
        }
        func_0x0c596d90(iVar3,uVar12 & 0xffff,0);
        func_0x0c5961c0(iVar3,0xc);
      }
      if (*(char *)(iVar3 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar3);
      }
      else if (*(char *)(iVar3 + 0xd8) == '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar3 + 0x550) << 0x1f)) {
          uVar12 = (uint)*(byte *)(iVar3 + 0x13d);
          *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) | 1;
          if ((int)(uVar12 << 0x1d) < 0) {
            func_0x0c5966b0(iVar3,&UNK_0c88b401);
            uVar12 = (uint)*(byte *)(iVar3 + 0x13d);
          }
          if ((int)(uVar12 << 0x1e) < 0) {
            func_0x0c5966b0(iVar3,&UNK_0c88b37d);
          }
          uVar5 = 0x300;
          *(byte *)(iVar3 + 0x13d) = *(byte *)(iVar3 + 0x13d) & 0xd8;
          *(undefined4 *)(iVar3 + 0x134) = 0;
          *(undefined4 *)(iVar3 + 0x138) = 0;
          *(undefined1 *)(iVar3 + 0x122) = 0;
          *(undefined4 *)(iVar3 + 0xd0) = 0;
          goto SUB_0c5964b8;
        }
        iVar4 = *(int *)(iVar3 + 0xdc);
        if ((iVar4 != 0) && (uVar2 = *(ushort *)(iVar3 + 0xe0), uVar2 != 0)) {
          iVar7 = 0;
          *(undefined4 *)(iVar3 + 0xdc) = 0;
          *(undefined2 *)(iVar3 + 0xe0) = 0;
          do {
            if (*(int *)(iVar4 + 0xc + iVar7 * 4) != 0) {
              func_0x0c597748();
            }
            iVar7 = iVar7 + 6;
          } while ((uint)uVar2 * 6 - iVar7 != 0);
          func_0x0c596b38(iVar4);
        }
        iVar7 = 0;
        *(undefined4 *)(iVar3 + 0xb4) = 0;
        *(undefined4 *)(iVar3 + 0xb8) = 0;
        iVar4 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
        if (0 < iVar4) {
          *(int *)(iVar3 + 0xbc) = iVar4;
          if (*(int *)(iVar3 + 0x10c) <= iVar4) {
            iVar4 = *(int *)(iVar3 + 0x10c);
          }
          if (iVar4 < 1) {
            iVar9 = *(int *)(iVar3 + 0xb8) + -1;
          }
          else {
            do {
              FUN_0c888490(iVar3,iVar7,1);
              iVar9 = *(int *)(iVar3 + 0xb8);
              iVar7 = iVar7 + 1;
              *(int *)(iVar3 + 0xb8) = iVar9 + 1;
            } while (iVar4 != iVar7);
          }
          *(int *)(iVar3 + 0xb8) = iVar9;
          if (*(short *)(iVar3 + 0xe0) != 0) {
            *(uint *)(iVar3 + 0x128) = (uint)*(ushort *)(iVar3 + 0xee);
            *(undefined4 *)(iVar3 + 0x124) = 0x80;
            *(undefined4 *)(iVar3 + 0x134) = 0;
            *(undefined4 *)(iVar3 + 0x138) = 0;
            *(undefined1 *)(iVar3 + 0x122) = 0;
            FUN_0c889490(iVar3,1);
            func_0x0c5974f0(iVar3);
            iVar7 = *(int *)(iVar3 + 0xdc) + *(char *)(iVar3 + 0x122) * 0x18;
            uVar5 = func_0x0c597298(*(undefined4 *)(iVar7 + 0xc));
            iVar4 = func_0x0c596100(uVar5,0,0x10);
            iVar7 = func_0x0c596100(*(undefined4 *)(iVar7 + 0xc),0,9);
            *(int *)(iVar3 + 0x548) = iVar4 + iVar7;
          }
          *(byte *)(iVar3 + 0xd9) = *(byte *)(iVar3 + 0xd9) | 2;
        }
      }
      if ((*(int *)(iVar3 + 0xbc) != 0) && (*(int *)(iVar3 + 0x540) == 0)) {
        FUN_0c887524(iVar3);
      }
      if (*(char *)(iVar3 + 0x3c) != '\x01') {
        uVar12 = func_0x0c596fa0(iVar3);
        uVar13 = *(uint *)(iVar3 + 0xbc);
        if ((uVar13 != 0) && (uVar13 = *(uint *)(iVar3 + 0x540), uVar13 == 0)) {
          uVar13 = FUN_0c887524(iVar3);
        }
        if (uVar13 <= uVar12) {
          *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) & 0xfe;
          return;
        }
        *(uint *)(iVar3 + 0x50) = uVar12;
        *(uint *)(iVar3 + 0x54) = uVar13;
        *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 1;
        if ((*(char *)(iVar3 + 0x3c) == '\x02') && (*(int *)(iVar3 + 0x44) == 0)) {
          uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar3);
          *(undefined4 *)(iVar3 + 0x44) = uVar5;
          func_0x0c595ea0();
        }
        (*(code *)0x1c02b969)(iVar3);
        return;
      }
      return;
    }
  }
  FUN_0c721d1c(puRam2010bd4c[0xb],1);
  iVar3 = iRam2010bd34;
LAB_0c71f52c:
  if (iVar3 != 0) {
    (*(code *)0x1c029299)(iVar3,1);
    return;
  }
  return;
}


