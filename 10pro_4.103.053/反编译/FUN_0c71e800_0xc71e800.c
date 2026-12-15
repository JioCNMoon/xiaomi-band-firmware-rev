// FUN_0c71e800 @ 0xc71e800  (thumb)

/* WARNING: Possible PIC construction at 0x0c889ae4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c889ae8) */
/* WARNING: Removing unreachable block (ram,0x0c596cf0) */

void FUN_0c71e800(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  FUN_0ca4ef40(6,0,0x2cc7f4e0,0x2cc7e328);
  if (cRam2010bd29 == '\0') {
    if (cRam2010bd2a == '\0') {
      if (iRam2010bd3c != 0) {
        (**(code **)(iRam2010bd3c + 0x20))();
      }
      iVar2 = iRam2010bd34;
      if (iRam2010bd34 != 0) {
        iVar3 = iRam2010bd34 + 0x144;
        *(undefined4 *)(iRam2010bd34 + 0x540) = 0;
        func_0x0c595e00(iVar3,0,0x3fc);
        if (*(int *)(iVar2 + 0xa4) != 0) {
          func_0x0c5972e8();
        }
        func_0x0c596ba8(iVar2 + 0xa8,0);
        uVar4 = uRam20116bb4;
        if (-1 < (int)((uint)*(byte *)(iVar2 + 0xd9) << 0x1f)) {
          *(ushort *)(iVar2 + 0xd8) = *(ushort *)(iVar2 + 0xd8) & 0xfe00 | 0x100;
          if (uVar4 == 0) {
            uVar4 = func_0x0c596978(&UNK_0c886b91);
            uRam20116bb4 = uVar4;
          }
          func_0x0c596d90(iVar2,uVar4 & 0xffff,0);
          func_0x0c5961c0(iVar2,0xc);
        }
        if (*(char *)(iVar2 + 0xd8) == '\0') {
          FUN_0c8875e0(iVar2);
        }
        else if (*(char *)(iVar2 + 0xd8) == '\x01') {
          if (-1 < (int)((uint)*(byte *)(iVar2 + 0x550) << 0x1f)) {
            uVar4 = (uint)*(byte *)(iVar2 + 0x13d);
            *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) | 1;
            if ((int)(uVar4 << 0x1d) < 0) {
              func_0x0c5966b0(iVar2,&UNK_0c88b401);
              uVar4 = (uint)*(byte *)(iVar2 + 0x13d);
            }
            if ((int)(uVar4 << 0x1e) < 0) {
              func_0x0c5966b0(iVar2,&UNK_0c88b37d);
            }
            uVar5 = 0x300;
            *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) & 0xd8;
            *(undefined4 *)(iVar2 + 0x134) = 0;
            *(undefined4 *)(iVar2 + 0x138) = 0;
            *(undefined1 *)(iVar2 + 0x122) = 0;
            *(undefined4 *)(iVar2 + 0xd0) = 0;
            goto SUB_0c5964b8;
          }
          iVar3 = *(int *)(iVar2 + 0xdc);
          if ((iVar3 != 0) && (uVar1 = *(ushort *)(iVar2 + 0xe0), uVar1 != 0)) {
            iVar8 = 0;
            *(undefined4 *)(iVar2 + 0xdc) = 0;
            *(undefined2 *)(iVar2 + 0xe0) = 0;
            do {
              if (*(int *)(iVar3 + 0xc + iVar8 * 4) != 0) {
                func_0x0c597748();
              }
              iVar8 = iVar8 + 6;
            } while ((uint)uVar1 * 6 - iVar8 != 0);
            func_0x0c596b38(iVar3);
          }
          iVar8 = 0;
          *(undefined4 *)(iVar2 + 0xb4) = 0;
          *(undefined4 *)(iVar2 + 0xb8) = 0;
          iVar3 = (**(code **)(iVar2 + 0x90))(iVar2,*(undefined4 *)(iVar2 + 0x7c));
          if (0 < iVar3) {
            *(int *)(iVar2 + 0xbc) = iVar3;
            if (*(int *)(iVar2 + 0x10c) <= iVar3) {
              iVar3 = *(int *)(iVar2 + 0x10c);
            }
            if (iVar3 < 1) {
              iVar7 = *(int *)(iVar2 + 0xb8) + -1;
            }
            else {
              do {
                FUN_0c888490(iVar2,iVar8,1);
                iVar7 = *(int *)(iVar2 + 0xb8);
                iVar8 = iVar8 + 1;
                *(int *)(iVar2 + 0xb8) = iVar7 + 1;
              } while (iVar3 != iVar8);
            }
            *(int *)(iVar2 + 0xb8) = iVar7;
            if (*(short *)(iVar2 + 0xe0) != 0) {
              *(uint *)(iVar2 + 0x128) = (uint)*(ushort *)(iVar2 + 0xee);
              *(undefined4 *)(iVar2 + 0x124) = 0x80;
              *(undefined4 *)(iVar2 + 0x134) = 0;
              *(undefined4 *)(iVar2 + 0x138) = 0;
              *(undefined1 *)(iVar2 + 0x122) = 0;
              FUN_0c889490(iVar2,1);
              func_0x0c5974f0(iVar2);
              iVar8 = *(int *)(iVar2 + 0xdc) + *(char *)(iVar2 + 0x122) * 0x18;
              uVar5 = func_0x0c597298(*(undefined4 *)(iVar8 + 0xc));
              iVar3 = func_0x0c596100(uVar5,0,0x10);
              iVar8 = func_0x0c596100(*(undefined4 *)(iVar8 + 0xc),0,9);
              *(int *)(iVar2 + 0x548) = iVar3 + iVar8;
            }
            *(byte *)(iVar2 + 0xd9) = *(byte *)(iVar2 + 0xd9) | 2;
          }
        }
        if ((*(int *)(iVar2 + 0xbc) != 0) && (*(int *)(iVar2 + 0x540) == 0)) {
          FUN_0c887524(iVar2);
        }
        if (*(char *)(iVar2 + 0x3c) == '\x01') {
          return;
        }
        uVar4 = func_0x0c596fa0(iVar2);
        uVar6 = *(uint *)(iVar2 + 0xbc);
        if ((uVar6 != 0) && (uVar6 = *(uint *)(iVar2 + 0x540), uVar6 == 0)) {
          uVar6 = FUN_0c887524(iVar2);
        }
        if (uVar6 <= uVar4) {
          *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) & 0xfe;
          return;
        }
        *(uint *)(iVar2 + 0x50) = uVar4;
        *(uint *)(iVar2 + 0x54) = uVar6;
        *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) | 1;
        if ((*(char *)(iVar2 + 0x3c) == '\x02') && (*(int *)(iVar2 + 0x44) == 0)) {
          uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar2);
          *(undefined4 *)(iVar2 + 0x44) = uVar5;
          func_0x0c595ea0();
        }
        (*(code *)0x1c02b969)(iVar2);
        return;
      }
    }
  }
  else {
    cRam2010bd29 = '\0';
    if (cRam2010bd2a == '\0') {
      if (iRam2010bd4c != 0) {
        FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 8),*(int *)(iRam2010bd4c + 0x40) == 0);
        FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 0xc),1);
        FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 0x1c),0);
        func_0x0c5973b8(*(undefined4 *)(iRam2010bd4c + 0x2c),0x2cbef4ac,0,0);
        if (*(int *)(iRam2010bd4c + 0x30) != 0) {
          func_0x0c596680(*(int *)(iRam2010bd4c + 0x30),0,0);
        }
        if (iRam2010bd3c == 0) {
          FUN_0ca4ef40(3,0,0x2cc7f470,0x2cc7e328);
        }
        else {
          (**(code **)(iRam2010bd3c + 0x20))();
        }
        if (iRam2010bd34 == 0) {
          FUN_0ca4ef40(3,0,0x2cc7f4a8,0x2cc7e328);
        }
        else {
          FUN_0c721d1c(iRam2010bd34,1);
          FUN_0c8899d8(iRam2010bd34);
        }
        if ((pcRam2010bd38 != (char *)0x0) && (*pcRam2010bd38 == '\0')) {
          FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 0x14),1);
          iVar2 = *(int *)(iRam2010bd4c + 0x18);
          if (iVar2 == 0) {
            return;
          }
          uVar5 = 1;
SUB_0c5964b8:
          (*(code *)0x1c029345)(iVar2,uVar5);
          return;
        }
      }
      return;
    }
  }
  return;
}


