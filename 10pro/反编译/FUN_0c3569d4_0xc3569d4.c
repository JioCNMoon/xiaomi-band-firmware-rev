// FUN_0c3569d4 @ 0xc3569d4  (thumb)

void FUN_0c3569d4(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  
  uVar7 = param_2[0x35];
  switch(uVar7) {
  case 0:
    param_2[0x35] = 1;
    breath_tag(param_2);
    return;
  case 1:
    if (*(char *)(param_1 + 0x38) != '\0') {
      uVar6 = 0;
      *(undefined1 *)(param_1 + 0x38) = 0;
      if (0x829d8 < param_3) {
        uVar6 = (uint)((int)((ulonglong)(param_3 - 0x829d8) * 0xd1b71759 >> 0x20) << 6) >> 0x10;
      }
      *(short *)(param_2 + 0xc) = (short)uVar6;
      if (param_5 < 0x829d9) {
        uVar8 = 0;
      }
      else {
        uVar8 = (undefined2)
                ((uint)((int)((ulonglong)(param_5 - 0x829d8) * 0xd1b71759 >> 0x20) << 6) >> 0x10);
      }
      *(undefined2 *)(param_2 + 0xe) = uVar8;
      if (param_3 + 0x100 < param_4) {
        uVar3 = (uint)(param_4 - param_3) / 0x30;
        *(uint *)(param_2 + 0x24) = uVar3;
        uVar3 = ((uVar6 + 0x28) * 0x4e2) / uVar3;
        if (uVar3 < 0xff) {
          uVar4 = 0x1e001e;
        }
        else {
          uVar3 = 0xff;
          uVar4 = 0x140014;
        }
        *(short *)(param_2 + 0x16) = (short)uVar3;
        *(undefined4 *)(param_2 + 2) = uVar4;
      }
      param_2[0x1e] = 3;
    }
    if (*(char *)(param_1 + 0x74) != '\0') {
      *(undefined1 *)(param_1 + 0x74) = 0;
      if (0x802c8 < param_7) {
        uVar6 = (param_7 - 0x7fee0U) / 0x30;
        uVar3 = ((*(ushort *)(param_2 + 0x10) + 0xa0) * 0x4e2) / uVar6;
        *(uint *)(param_2 + 0x28) = uVar6;
        if (uVar3 < 0xff) {
          uVar5 = 0x78;
          uVar6 = uVar3;
        }
        else {
          uVar5 = uVar3;
          uVar6 = 0xff;
        }
        uVar8 = (undefined2)uVar5;
        if (0xfe < uVar3) {
          uVar8 = 0x50;
        }
        *(short *)(param_2 + 0x18) = (short)uVar6;
        *(undefined2 *)(param_2 + 6) = uVar8;
      }
      param_2[0x1f] = 3;
    }
    if (*(char *)(param_1 + 0xb0) != '\0') {
      *(undefined1 *)(param_1 + 0xb0) = 0;
      if (0x802c8 < param_8) {
        uVar6 = (param_8 - 0x7fee0U) / 0x30;
        uVar3 = ((*(ushort *)(param_2 + 0x12) + 0xa0) * 0x4e2) / uVar6;
        *(uint *)(param_2 + 0x2c) = uVar6;
        if (uVar3 < 0xff) {
          uVar5 = 0x78;
          uVar6 = uVar3;
        }
        else {
          uVar5 = uVar3;
          uVar6 = 0xff;
        }
        uVar8 = (undefined2)uVar5;
        if (0xfe < uVar3) {
          uVar8 = 0x50;
        }
        *(short *)(param_2 + 0x1a) = (short)uVar6;
        *(undefined2 *)(param_2 + 8) = uVar8;
      }
      param_2[0x20] = 3;
    }
    *param_2 = 0xf;
    param_2[0x35] = 2;
    breath_tag(param_2);
    return;
  case 2:
    if (*(char *)(param_1 + 0x35) != '\0') {
      if (850000 < param_4) {
        uVar1 = *(ushort *)(param_2 + 2);
        uVar2 = uVar1;
        if (uVar1 < 0xdc) {
          uVar2 = uVar1 + 10;
        }
        if (uVar1 < 0xdc) {
          *(ushort *)(param_2 + 2) = uVar2;
        }
      }
      if (850000 < param_6) {
        uVar1 = *(ushort *)(param_2 + 4);
        uVar2 = uVar1;
        if (uVar1 < 0xdc) {
          uVar2 = uVar1 + 10;
        }
        if (uVar1 < 0xdc) {
          *(ushort *)(param_2 + 4) = uVar2;
        }
      }
    }
    if ((*(char *)(param_1 + 0x71) != '\0') && (850000 < param_7)) {
      uVar1 = *(ushort *)(param_2 + 6);
      uVar2 = uVar1;
      if (uVar1 < 0xdc) {
        uVar2 = uVar1 + 10;
      }
      if (uVar1 < 0xdc) {
        *(ushort *)(param_2 + 6) = uVar2;
      }
    }
    if ((*(char *)(param_1 + 0xad) != '\0') && (850000 < param_8)) {
      uVar1 = *(ushort *)(param_2 + 8);
      uVar2 = uVar1;
      if (uVar1 < 0xdc) {
        uVar2 = uVar1 + 10;
      }
      if (uVar1 < 0xdc) {
        *(ushort *)(param_2 + 8) = uVar2;
      }
    }
    if ((((*(char *)(param_1 + 0x35) == '\0') || ((param_4 < 0xcf851 && (param_6 < 850000)))) &&
        ((*(char *)(param_1 + 0x71) == '\0' || (param_7 < 0xcf851)))) &&
       ((*(char *)(param_1 + 0xad) == '\0' || (param_8 < 0xcf851)))) {
code_r0x0c356c4e:
      uVar7 = 3;
    }
    else if (((0xdb < *(ushort *)(param_2 + 2)) ||
             (((0xdb < *(ushort *)(param_2 + 4) || (0xdb < *(ushort *)(param_2 + 6))) ||
              (0xdb < *(ushort *)(param_2 + 8))))) || (0xdb < *(ushort *)(param_2 + 10))) {
code_r0x0c356a82:
      uVar7 = 5;
    }
    break;
  case 3:
    if (*(char *)(param_1 + 0x35) != '\0') {
      if (param_4 < 0x9eb11) {
        if (param_4 < 450000) {
          uVar1 = *(ushort *)(param_2 + 2);
          if (uVar1 < 5) {
            if (uVar1 != 0) {
              *(ushort *)(param_2 + 2) = uVar1 - 1;
            }
          }
          else {
            *(ushort *)(param_2 + 2) = uVar1 - 5;
          }
        }
      }
      else if (*(ushort *)(param_2 + 2) < 0xdc) {
        *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) + 5;
      }
      if (param_6 < 0x9eb11) {
        if (param_6 < 450000) {
          uVar1 = *(ushort *)(param_2 + 4);
          if (uVar1 < 5) {
            if (uVar1 != 0) {
              *(ushort *)(param_2 + 4) = uVar1 - 1;
            }
          }
          else {
            *(ushort *)(param_2 + 4) = uVar1 - 5;
          }
        }
      }
      else if (*(ushort *)(param_2 + 4) < 0xdc) {
        *(ushort *)(param_2 + 4) = *(ushort *)(param_2 + 4) + 5;
      }
    }
    if (*(char *)(param_1 + 0x71) != '\0') {
      if (param_7 < 0x9eb11) {
        if (param_7 < 450000) {
          uVar1 = *(ushort *)(param_2 + 6);
          if (uVar1 < 5) {
            if (uVar1 != 0) {
              *(ushort *)(param_2 + 6) = uVar1 - 1;
            }
          }
          else {
            *(ushort *)(param_2 + 6) = uVar1 - 5;
          }
        }
      }
      else if (*(ushort *)(param_2 + 6) < 0xdc) {
        *(ushort *)(param_2 + 6) = *(ushort *)(param_2 + 6) + 5;
      }
    }
    if (*(char *)(param_1 + 0xad) != '\0') {
      if (param_8 < 0x9eb11) {
        if (param_8 < 450000) {
          uVar1 = *(ushort *)(param_2 + 8);
          if (uVar1 < 5) {
            if (uVar1 != 0) {
              *(ushort *)(param_2 + 8) = uVar1 - 1;
            }
          }
          else {
            *(ushort *)(param_2 + 8) = uVar1 - 5;
          }
        }
      }
      else if (*(ushort *)(param_2 + 8) < 0xdc) {
        *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) + 5;
      }
    }
    if ((((*(char *)(param_1 + 0x35) != '\0') &&
         ((200000 < param_4 - 450000U || (200000 < param_6 - 450000U)))) ||
        ((*(char *)(param_1 + 0x71) != '\0' && (200000 < param_7 - 450000U)))) ||
       ((*(char *)(param_1 + 0xad) != '\0' && (200000 < param_8 - 450000U)))) {
      if (((0xdb < *(ushort *)(param_2 + 2)) ||
          (((0xdb < *(ushort *)(param_2 + 4) || (0xdb < *(ushort *)(param_2 + 6))) ||
           (0xdb < *(ushort *)(param_2 + 8))))) || (0xdb < *(ushort *)(param_2 + 10)))
      goto code_r0x0c356a82;
      goto code_r0x0c356c4e;
    }
    uVar7 = 4;
    break;
  default:
    goto LAB_0c356a8e;
  case 5:
    if (*(char *)(param_1 + 0x35) != '\0') {
      *(undefined4 *)(param_2 + 2) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0;
      param_2[0x1e] = 3;
      *(undefined2 *)(param_2 + 0x16) = 0xf;
    }
    if (*(char *)(param_1 + 0x71) != '\0') {
      *(undefined2 *)(param_2 + 6) = 0;
      *(undefined2 *)(param_2 + 0x10) = 0;
      param_2[0x1f] = 3;
      *(undefined2 *)(param_2 + 0x18) = 0x14;
    }
    if (*(char *)(param_1 + 0xad) != '\0') {
      *(undefined2 *)(param_2 + 8) = 0;
      *(undefined2 *)(param_2 + 0x12) = 0;
      param_2[0x20] = 3;
      *(undefined2 *)(param_2 + 0x1a) = 0x14;
    }
    *param_2 = 0xf;
    param_2[0x35] = 4;
    breath_tag(param_2);
    return;
  }
  param_2[0x35] = uVar7;
  *param_2 = 2;
LAB_0c356a8e:
  breath_tag(param_2);
  return;
}


