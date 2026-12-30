// FUN_0c654a20 @ 0xc654a20  (thumb)

uint FUN_0c654a20(uint param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  if (((*param_2 == 0) && (uVar3 = (uint)(ushort)param_2[4], uVar3 != 0)) &&
     (iVar1 = *(int *)(param_2 + 2), iVar1 != 0)) {
    if (*(char *)(param_1 + 0x234) == '\x06') {
      uVar8 = *(uint *)(param_1 + 0x28);
      if (uVar8 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        if (uVar3 <= uVar8) {
          uVar8 = uVar3;
        }
        func_0x0c4c8db0(*(int *)(param_1 + 0x24),iVar1,uVar8);
        *(uint *)(param_1 + 0x28) = uVar8;
        return 0;
      }
      return 0;
    }
    uVar3 = FUN_0c65546c(iVar1,uVar3 - 2 & 0xffff,uVar3 - 2,*(char *)(param_1 + 0x234),param_4);
    puVar2 = *(ushort **)(param_2 + 2);
    uVar8 = (uint)(ushort)param_2[4];
    if ((uVar3 == CONCAT11(*(undefined1 *)((int)puVar2 + (uVar8 - 2)),
                           *(undefined1 *)((int)puVar2 + (uVar8 - 1)))) &&
       (((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8)) == (uVar8 - 4 & 0xffff))) {
      uVar4 = (uint)(byte)puVar2[1];
      if (*(char *)(param_1 + 0x232) == -0x40) {
        if (uVar4 == 0) {
          if (*(char *)(param_1 + 0x261) == '\x01') {
            *(undefined1 *)(param_1 + 0x261) = 0;
          }
          if (*(char *)(param_1 + 0x262) == '\x01') {
            if (*(char *)(param_1 + 0x260) != '\0') {
              return 0x9ff;
            }
            *(undefined1 *)(param_1 + 0x262) = 0;
            *(short *)(param_1 + 600) = *(short *)(param_1 + 600) - *(short *)(param_1 + 0x25c);
          }
          *(uint *)(param_1 + 0x250) =
               *(int *)(param_1 + 0x250) + (uint)*(ushort *)(param_1 + 0x25c);
          *(uint *)(param_1 + 0x254) =
               *(int *)(param_1 + 0x254) - (uint)*(ushort *)(param_1 + 0x25c);
          return 0;
        }
        uVar8 = *(uint *)(param_1 + 0x260) & 0xff00ff;
        if (uVar8 == 1) {
          if (uVar4 == 0x2d) {
            uVar5 = *(ushort *)(param_1 + 0x25c);
            *(ushort *)(param_1 + 600) = *(short *)(param_1 + 600) - uVar5;
            *(uint *)(param_1 + 0x254) = (*(int *)(param_1 + 0x254) + -2) - (uint)uVar5;
            *(uint *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + (uint)uVar5;
            *(undefined1 *)(param_1 + 0x262) = 1;
            if (*(char *)(param_1 + 0x261) == '\x01') {
              *(undefined1 *)(param_1 + 0x261) = 0;
              return 0;
            }
            return 0;
          }
        }
        else if ((uVar8 == 0x10001) && (uVar4 == 0x2e)) {
          uVar5 = *(ushort *)(param_1 + 0x25c);
          *(uint *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + (uint)uVar5;
          *(uint *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) - (uint)uVar5;
          *(ushort *)(param_1 + 600) = *(short *)(param_1 + 600) - uVar5;
          return 0;
        }
        uVar8 = uVar4 - 0xd;
        puVar6 = &UNK_0c654b60;
        switch(uVar8) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x15:
        case 0x16:
          if (uVar3 != 0) {
            FUN_0c642850();
          }
          return param_1;
        case 0x17:
          uVar8 = *(uint *)(uVar4 + 0x31952d73);
          uVar3 = 0x2cc222f4;
          puVar6 = (undefined *)(uint)bRam00000032;
        case 0x14:
          FUN_0c6427d0(uVar3,puVar2,uVar8,bRam00000030,puVar6);
        case 0x13:
          puVar6 = (undefined *)(uint)bRam00000032;
          uVar3 = (uint)bRam00000030;
          uVar8 = (uint)*(byte *)(param_1 + 3);
        case 0:
          if (((int)puVar6 - uVar3 & 0xff) < ((int)puVar6 - uVar8 & 0xff)) {
            uVar3 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar3) {
              uVar3 = FUN_0c130cf8(6,0x2cc2232c);
              return uVar3;
            }
          }
          else if (uVar3 != (uVar8 + 1 & 0xff)) {
code_r0x0c714bf6:
            if (uRam00000000 != 0) {
              FUN_0c642828();
            }
            iVar9 = *(int *)(iRam00000028 + 4);
            iVar1 = iRam00000028;
            if (iVar9 != iRam00000028) {
              do {
                if (iVar9 == 0) break;
                if (*(char *)(iVar9 + 0x39) != '\0') {
                  if (*(byte *)(*(int *)(iVar9 + 0x10) + 3) == bRam00000030) goto code_r0x0c714c6c;
                  uVar3 = FUN_0c714708(0x2cc222ec);
                  iVar1 = iRam00000028;
                  if (2 < uVar3) {
                    FUN_0c6427d0(0x2cc22350,*(undefined1 *)(*(int *)(iVar9 + 0x10) + 3),bRam00000030
                                );
                    iVar1 = iRam00000028;
                  }
                }
                iVar9 = *(int *)(iVar9 + 4);
                if (iVar1 == iVar9) break;
              } while( true );
            }
            uVar3 = uRam00000000;
            if (uRam00000000 != 0) {
              if (uRam00000000 != 0) {
                uVar3 = FUN_0c144f08();
                return uVar3;
              }
              uVar3 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
              return uVar3;
            }
          }
          return uVar3;
        }
      }
      else if (*(char *)(param_1 + 0x232) == -0x5e) {
        if ((uVar4 == 0) && (uVar5 = puVar2[2], *(ushort *)(param_1 + 0x25c) == uVar5)) {
          if (*(int *)(param_1 + 0x24) != 0) {
            func_0x0c4c8db0(*(int *)(param_1 + 0x250) + *(int *)(param_1 + 0x24),puVar2 + 3,uVar5);
            uVar3 = (uint)*(ushort *)(param_1 + 0x25c);
            uVar5 = *(short *)(param_1 + 0x25e) + uVar5;
            *(ushort *)(param_1 + 0x25e) = uVar5;
            *(uint *)(param_1 + 0x28) = (uint)uVar5;
            *(uint *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + uVar3;
            *(uint *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + uVar3;
            *(uint *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) - uVar3;
            return 0;
          }
          return 0;
        }
      }
      else if (uVar4 == 0) {
        uVar3 = *(uint *)(param_1 + 0x28);
        if (uVar3 == 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x24) != 0) {
          uVar8 = uVar8 - 5 & 0xffff;
          if (uVar3 <= uVar8) {
            uVar8 = uVar3;
          }
          func_0x0c4c8db0(*(int *)(param_1 + 0x24),(int)puVar2 + 3,uVar8);
          *(uint *)(param_1 + 0x28) = uVar8;
          return 0;
        }
        return 0;
      }
    }
  }
  return 0x9ff;
code_r0x0c714c6c:
  if (uRam00000000 != 0) {
    FUN_0c642850();
  }
  if (*(code **)(iVar9 + 0x2c) != (code *)0x0) {
    (**(code **)(iVar9 + 0x2c))(uRam00000006,0,*(undefined4 *)(iVar9 + 0x30));
  }
  if (*(code **)(iVar9 + 0x24) != (code *)0x0) {
    (**(code **)(iVar9 + 0x24))(uRam00000006,0,*(undefined4 *)(iVar9 + 0x28));
  }
  uVar3 = FUN_0c714708(0x2cc222ec);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc22384,*(undefined1 *)(*(int *)(iVar9 + 0x10) + 3));
  }
  FUN_0c714b44(0,iVar9);
  bRam00000030 = bRam00000030 + 1;
  if (uRam00000000 == 0) {
    iVar9 = *(int *)(iRam00000028 + 4);
    iVar1 = *(int *)(iVar9 + 4);
    uVar3 = 0;
    if (iRam00000028 != iVar9) goto code_r0x0c714cbc;
  }
  else {
    FUN_0c642828();
    iVar9 = *(int *)(iRam00000028 + 4);
    iVar1 = *(int *)(iVar9 + 4);
    uVar3 = uRam00000000;
    if (iVar9 == iRam00000028) {
      if (uRam00000000 != 0) {
        uVar3 = FUN_0c642850();
      }
    }
    else {
code_r0x0c714cbc:
      iVar10 = 0;
      do {
        iVar7 = iVar1;
        if ((*(byte *)(*(int *)(iVar9 + 0x10) + 2) & 0xf) == 3) {
          iVar10 = iVar10 + (uint)*(ushort *)(*(int *)(iVar9 + 0x10) + 4);
        }
        iVar1 = *(int *)(iVar7 + 4);
        iVar9 = iVar7;
      } while (iVar7 != iRam00000028);
      if (uVar3 != 0) {
        uVar3 = FUN_0c642850();
      }
      if (0xfff < iVar10) goto code_r0x0c714ce8;
    }
  }
  if ((pcRam00000010 != (code *)0x0) && (cRam00000004 != '\0')) {
    cRam00000004 = '\0';
    uRam00000044 = 0;
    if (iRam00000040 != 0) {
      FUN_0c641e9c();
    }
    uVar3 = (*pcRam00000010)(uRam00000006,cRam00000004);
  }
code_r0x0c714ce8:
  if (bRam00000030 == (byte)(*(char *)(param_1 + 3) + 1U)) {
    return uVar3;
  }
  goto code_r0x0c714bf6;
}


