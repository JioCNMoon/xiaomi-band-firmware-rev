// FUN_0c2a4f08 @ 0xc2a4f08  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2a4f08(int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined2 uVar6;
  uint uVar7;
  byte *pbVar8;
  char *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int iVar9;
  uint unaff_r10;
  
code_r0x0c2a4f08:
  if (*(char *)(unaff_r7 + 0x13) == '\n') {
    param_1 = param_1 + *(int *)(unaff_r4 + 0xc);
    iVar4 = *(int *)(unaff_r4 + 8);
LAB_0c2a4f1c:
    *(undefined1 *)(param_1 + iVar4 + -1) = 0;
    *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(unaff_r4 + 0xc);
    iVar4 = FUN_0c2a4668();
    if (iVar4 == 0) {
      unaff_r4[1] = '\x01';
      param_1 = 0;
LAB_0c2a48be:
      unaff_r10 = unaff_r10 + 1;
LAB_0c2a48c2:
      if (unaff_r6 <= unaff_r10) {
        return unaff_r6;
      }
      iVar4 = *(int *)(unaff_r4 + 4);
      *(undefined1 *)(unaff_r7 + 0x13) = *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + unaff_r10);
      if (iVar4 == 0) {
        iVar4 = FUN_0c29f8e8(param_1);
        *(int *)(unaff_r4 + 4) = iVar4;
        if (iVar4 == 0) {
          unaff_r4[3] = '\x1b';
          return unaff_r6;
        }
        unaff_r4[8] = '\0';
        unaff_r4[9] = '\0';
        unaff_r4[10] = '\0';
        unaff_r4[0xb] = '\0';
        unaff_r4[0xc] = '\0';
        unaff_r4[0xd] = '\0';
        unaff_r4[0xe] = '\0';
        unaff_r4[0xf] = '\0';
        FUN_0c29e2c0(iVar4 + 0x5c,10000);
        iVar4 = *(int *)(unaff_r4 + 4);
      }
      iVar9 = iVar4 + 0x5c;
      iVar2 = FUN_0c29e350(iVar9,unaff_r7 + 0x13,1);
      if (iVar2 != 0) {
        param_1 = *(int *)(unaff_r4 + 4);
        unaff_r4[3] = '\x1b';
        goto LAB_0c2a4866;
      }
      uVar3 = FUN_0c29e4f4(iVar9);
      *(undefined4 *)(unaff_r7 + 8) = uVar3;
      param_1 = FUN_0c29e4d4(iVar9);
      cVar5 = *unaff_r4;
      *(int *)(unaff_r7 + 4) = param_1;
      if (cVar5 != '\x01') {
        if (cVar5 != '\x02') {
          param_1 = *(int *)(unaff_r4 + 4);
          unaff_r6 = unaff_r6 + 1;
          goto LAB_0c2a4866;
        }
        switch(unaff_r4[1]) {
        case '\0':
          uVar7 = *(int *)(unaff_r4 + 8) + 1;
          *(uint *)(unaff_r4 + 8) = uVar7;
          if (8 < uVar7) {
            if ((uVar7 != 9) || (*(char *)(unaff_r7 + 0x13) != ' ')) goto FUN_0c2a49e6;
            unaff_r4[1] = '\x01';
            unaff_r4[2] = '\0';
            goto LAB_0c2a48be;
          }
          param_1 = FUN_0ca4edf8(0x2cbea044,*(undefined1 *)(unaff_r7 + 0x13));
          break;
        case '\x01':
          iVar4 = *(int *)(unaff_r4 + 8);
          *(int *)(unaff_r4 + 8) = iVar4 + 1;
          if (unaff_r4[2] == '\0') {
            if ((*(char *)(unaff_r7 + 0x13) != ' ') && (*(char *)(unaff_r7 + 0x13) != '\t'))
            goto LAB_0c2a4edc;
            goto LAB_0c2a48be;
          }
          if (unaff_r4[2] != '\x01') goto LAB_0c2a48be;
          if (*(char *)(unaff_r7 + 0x13) == ' ') {
            iVar4 = param_1 + iVar4 + 1;
            param_1 = 2;
            *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0xc);
            *(undefined1 *)(iVar4 + *(int *)(unaff_r4 + 0xc) + -1) = 0;
            unaff_r4[1] = '\x02';
            unaff_r4[2] = '\0';
            unaff_r4[8] = '\0';
            unaff_r4[9] = '\0';
            unaff_r4[10] = '\0';
            unaff_r4[0xb] = '\0';
            goto LAB_0c2a48be;
          }
          param_1 = FUN_0ca4edf8(0x2cbea050);
          break;
        case '\x02':
          if (unaff_r4[2] == '\0') goto FUN_0c2a48ac;
          if (unaff_r4[2] != '\x01') goto LAB_0c2a48be;
          iVar2 = *(int *)(unaff_r4 + 8);
          cVar5 = *(char *)(unaff_r7 + 0x13);
          *(int *)(unaff_r4 + 8) = iVar2 + 1;
          if (cVar5 != ' ') goto LAB_0c2a48be;
          *(undefined1 *)(iVar2 + 1 + param_1 + *(int *)(unaff_r4 + 0xc) + -1) = 0;
          iVar2 = func_0x0c597140(0x2cbea060,*(int *)(unaff_r4 + 0xc) + param_1);
          if (iVar2 == 0) {
            *(undefined4 *)(iVar4 + 0x20) = 0;
            *(undefined4 *)(iVar4 + 0x24) = 0;
            *(undefined1 *)(iVar4 + 4) = 1;
          }
          else {
            iVar4 = FUN_0c2be6b0(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r4 + 0xc),unaff_r7 + 0x18,
                                 10,iVar4 + 0x20);
            if (iVar4 != 0) goto FUN_0c2a49e6;
            *(undefined1 *)(*(int *)(unaff_r4 + 4) + 4) = 0;
          }
          param_1 = 0;
          *(uint *)(*(int *)(unaff_r4 + 4) + 0x40) = *(uint *)(*(int *)(unaff_r4 + 4) + 0x40) | 0x40
          ;
          unaff_r4[8] = '\0';
          unaff_r4[9] = '\0';
          unaff_r4[10] = '\0';
          unaff_r4[0xb] = '\0';
          unaff_r4[1] = '\x03';
          unaff_r4[2] = '\0';
          goto LAB_0c2a48be;
        case '\x03':
          cVar5 = unaff_r4[2];
          if (cVar5 == '\x01') {
            *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
            if (*(char *)(unaff_r7 + 0x13) == '\r') {
              iVar4 = *(int *)(unaff_r7 + 8);
              unaff_r4[2] = '\x02';
              *(undefined1 *)(param_1 + iVar4 + -1) = 0;
              goto LAB_0c2a48be;
            }
            if (*(char *)(unaff_r7 + 0x13) != '\n') goto LAB_0c2a48be;
            iVar4 = *(int *)(unaff_r7 + 8);
            *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0xc);
            *(undefined1 *)(param_1 + iVar4 + -1) = 0;
            iVar4 = FUN_0c2a4668();
          }
          else {
            if (cVar5 != '\x02') goto joined_r0x0c2a48aa;
            if (*(char *)(unaff_r7 + 0x13) != '\n') goto FUN_0c2a49e6;
            *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0xc);
            iVar4 = FUN_0c2a4668();
          }
          if (iVar4 != 0) goto LAB_0c2a49e8;
          unaff_r4[1] = '\0';
          unaff_r4[2] = '\0';
          param_1 = 0;
        default:
          goto LAB_0c2a48be;
        }
joined_r0x0c2a502e:
        if (param_1 != 0) goto LAB_0c2a48be;
        goto FUN_0c2a49e6;
      }
      switch(unaff_r4[1]) {
      case '\0':
        if (unaff_r4[2] == '\0') {
          if (*(char *)(unaff_r7 + 0x13) != 't') goto LAB_0c2a50b4;
          unaff_r4[2] = '\x01';
          *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
        }
        else {
          if (unaff_r4[2] != '\x01') goto LAB_0c2a48be;
          iVar4 = *(int *)(unaff_r4 + 8);
          cVar5 = *(char *)(unaff_r7 + 0x13);
          *(int *)(unaff_r4 + 8) = iVar4 + 1;
          if (cVar5 == '\r') {
            iVar2 = *(int *)(unaff_r7 + 8);
            *(int *)(unaff_r4 + 8) = iVar4;
            param_1 = FUN_0c29e504(iVar9,iVar2 + -1);
            goto LAB_0c2a48be;
          }
          if (cVar5 != '\n') goto LAB_0c2a48be;
          *(undefined1 *)(param_1 + iVar4) = 0;
          iVar4 = FUN_0ca4eea8(0x2cbea030,param_1,6);
          if (iVar4 != 0) goto FUN_0c2a49e6;
          pbVar1 = (byte *)(param_1 + 6);
          do {
            do {
              pbVar8 = pbVar1;
              uVar7 = (uint)*pbVar8;
              pbVar1 = pbVar8 + 1;
            } while (uVar7 == 0x20);
          } while (uVar7 == 9);
          while (uVar7 - 0x30 < 10) {
            pbVar8 = pbVar8 + 1;
            uVar7 = (uint)*pbVar8;
          }
          if (uVar7 != 0) goto FUN_0c2a49e6;
          unaff_r4[1] = '\x01';
          param_1 = FUN_0c29e2f4(iVar9);
        }
        goto LAB_0c2a48be;
      case '\x01':
        cVar5 = '\0';
        if (*(byte *)(unaff_r7 + 0x13) != 0x2d) {
          uVar7 = *(byte *)(unaff_r7 + 0x13) - 0x44;
          if (0x2f < (uVar7 & 0xff)) goto FUN_0c2a49e6;
          switch(uVar7) {
          case 0:
            cVar5 = '\a';
            break;
          default:
            goto FUN_0c2a49e6;
          case 0x1e:
            cVar5 = '\x03';
            break;
          case 0x1f:
            cVar5 = '\x04';
            break;
          case 0x20:
            cVar5 = unaff_r4[1];
            break;
          case 0x28:
            cVar5 = '\x02';
            break;
          case 0x2c:
            cVar5 = '\x05';
            break;
          case 0x2f:
            cVar5 = '\x06';
          }
        }
        *(char *)(iVar4 + 4) = cVar5;
        unaff_r4[1] = '\x02';
        unaff_r4[8] = '\0';
        unaff_r4[9] = '\0';
        unaff_r4[10] = '\0';
        unaff_r4[0xb] = '\0';
        unaff_r4[0xc] = '\x01';
        unaff_r4[0xd] = '\0';
        unaff_r4[0xe] = '\0';
        unaff_r4[0xf] = '\0';
        goto LAB_0c2a48be;
      case '\x02':
        uVar7 = *(int *)(unaff_r4 + 8) + 1;
        *(uint *)(unaff_r4 + 8) = uVar7;
        if (uVar7 < 10) {
          param_1 = FUN_0ca4edf8(0x2cbea038,*(undefined1 *)(unaff_r7 + 0x13));
          goto joined_r0x0c2a502e;
        }
        if (uVar7 != 10) goto LAB_0c2a48be;
        if (*(char *)(unaff_r7 + 0x13) != ' ') goto FUN_0c2a49e6;
        *(undefined1 *)(param_1 + 10) = 0;
        uVar7 = (uint)*(byte *)(param_1 + *(int *)(unaff_r4 + 0xc));
        param_1 = *(int *)(unaff_r4 + 0xc) + param_1;
        if (uVar7 == 0x72) {
          uVar7 = 0x100;
        }
        else {
          iVar4 = uVar7 - 0x2d;
          if (iVar4 != 0) {
            iVar4 = 1;
          }
          uVar7 = iVar4 << 0x18;
        }
        if (*(char *)(param_1 + 1) == 'w') {
          uVar7 = uVar7 | 0x80;
        }
        else if (*(char *)(param_1 + 1) != '-') {
          uVar7 = uVar7 | 0x1000000;
        }
        cVar5 = *(char *)(param_1 + 2);
        if (cVar5 == 'x') {
          uVar7 = uVar7 | 0x40;
        }
        else if (cVar5 == 's') {
          uVar7 = uVar7 | 0x840;
        }
        else if (cVar5 == 'S') {
          uVar7 = uVar7 | 0x800;
        }
        else if (cVar5 != '-') {
          uVar7 = uVar7 | 0x1000000;
        }
        if (*(char *)(param_1 + 3) == 'r') {
          uVar7 = uVar7 | 0x20;
        }
        else if (*(char *)(param_1 + 3) != '-') {
          uVar7 = uVar7 | 0x1000000;
        }
        if (*(char *)(param_1 + 4) == 'w') {
          uVar7 = uVar7 | 0x10;
        }
        else if (*(char *)(param_1 + 4) != '-') {
          uVar7 = uVar7 | 0x1000000;
        }
        cVar5 = *(char *)(param_1 + 5);
        if (cVar5 == 'x') {
          uVar7 = uVar7 | 8;
        }
        else if (cVar5 == 's') {
          uVar7 = uVar7 | 0x408;
        }
        else if (cVar5 == 'S') {
          uVar7 = uVar7 | 0x400;
        }
        else if (cVar5 != '-') {
          uVar7 = uVar7 | 0x1000000;
        }
        if (*(char *)(param_1 + 6) == 'r') {
          uVar7 = uVar7 | 4;
        }
        else if (*(char *)(param_1 + 6) != '-') {
          uVar7 = uVar7 | 0x1000000;
        }
        cVar5 = *(char *)(param_1 + 8);
        if (*(char *)(param_1 + 7) == 'w') {
          uVar7 = uVar7 | 2;
LAB_0c2a5068:
          if (cVar5 == 'x') {
LAB_0c2a50ee:
            uVar7 = uVar7 | 1;
          }
          else {
            if (cVar5 == 't') {
              uVar7 = uVar7 | 0x200;
              goto LAB_0c2a50ee;
            }
            if (cVar5 == 'T') {
              uVar7 = uVar7 | 0x200;
            }
            else if (cVar5 != '-') goto LAB_0c2a4aa6;
          }
          param_1 = *(int *)(unaff_r4 + 4);
          if ((uVar7 & 0x1000000) == 0) {
            *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 8;
            *(uint *)(*(int *)(unaff_r4 + 4) + 0x10) = uVar7;
            unaff_r4[8] = '\0';
            unaff_r4[9] = '\0';
            unaff_r4[10] = '\0';
            unaff_r4[0xb] = '\0';
            unaff_r4[1] = '\x03';
            unaff_r4[2] = '\0';
            *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r4 + 0xc);
            goto LAB_0c2a48be;
          }
        }
        else {
          if (*(char *)(param_1 + 7) == '-') goto LAB_0c2a5068;
LAB_0c2a4aa6:
          param_1 = *(int *)(unaff_r4 + 4);
        }
        unaff_r4[3] = 'W';
        goto LAB_0c2a4866;
      case '\x03':
        if (unaff_r4[2] != '\0') {
          if (unaff_r4[2] == '\x01') {
            iVar4 = *(int *)(unaff_r4 + 8);
            uVar7 = (uint)*(byte *)(unaff_r7 + 0x13);
            *(int *)(unaff_r4 + 8) = iVar4 + 1;
            if (uVar7 != 0x20) break;
            *(undefined1 *)(iVar4 + 1 + param_1 + *(int *)(unaff_r4 + 0xc) + -1) = 0;
            param_1 = FUN_0ca48520(*(int *)(unaff_r4 + 0xc) + param_1,unaff_r7 + 0x18,10);
            if ((**(char **)(unaff_r7 + 0x18) == '\0') && (param_1 + 0x7fffffffU < 0xfffffffe)) {
              *(uint *)(*(int *)(unaff_r4 + 4) + 0x40) =
                   *(uint *)(*(int *)(unaff_r4 + 4) + 0x40) | 0x80;
              *(int *)(*(int *)(unaff_r4 + 4) + 0x28) = param_1;
            }
            unaff_r4[8] = '\0';
            unaff_r4[9] = '\0';
            unaff_r4[10] = '\0';
            unaff_r4[0xb] = '\0';
            unaff_r4[0xc] = '\0';
            unaff_r4[0xd] = '\0';
            unaff_r4[0xe] = '\0';
            unaff_r4[0xf] = '\0';
            unaff_r4[1] = '\x04';
            unaff_r4[2] = '\0';
          }
          goto LAB_0c2a48be;
        }
LAB_0c2a4d2a:
        if (*(byte *)(unaff_r7 + 0x13) == 0x20) goto LAB_0c2a48be;
        if (*(byte *)(unaff_r7 + 0x13) - 0x30 < 10) goto LAB_0c2a48b2;
        goto FUN_0c2a49e6;
      case '\x04':
        if (unaff_r4[2] == '\0') goto FUN_0c2a48ac;
        if (unaff_r4[2] == '\x01') {
          iVar4 = *(int *)(unaff_r4 + 8);
          cVar5 = *(char *)(unaff_r7 + 0x13);
          *(int *)(unaff_r4 + 8) = iVar4 + 1;
          if (cVar5 == ' ') {
            iVar4 = param_1 + iVar4 + 1;
            param_1 = *(int *)(unaff_r4 + 0xc);
            *(undefined1 *)(iVar4 + param_1 + -1) = 0;
            uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
            unaff_r4[1] = '\x05';
            unaff_r4[2] = '\0';
            unaff_r4[8] = '\0';
            unaff_r4[9] = '\0';
            unaff_r4[10] = '\0';
            unaff_r4[0xb] = '\0';
            unaff_r4[0xc] = '\0';
            unaff_r4[0xd] = '\0';
            unaff_r4[0xe] = '\0';
            unaff_r4[0xf] = '\0';
            *(undefined4 *)(unaff_r4 + 0x14) = uVar3;
          }
        }
        goto LAB_0c2a48be;
      case '\x05':
        if (unaff_r4[2] == '\0') {
FUN_0c2a48ac:
          if (*(char *)(unaff_r7 + 0x13) != ' ') {
LAB_0c2a48b2:
            *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r7 + 8) + -1;
            unaff_r4[8] = '\x01';
            unaff_r4[9] = '\0';
            unaff_r4[10] = '\0';
            unaff_r4[0xb] = '\0';
            unaff_r4[2] = '\x01';
          }
        }
        else if (unaff_r4[2] == '\x01') {
          iVar4 = *(int *)(unaff_r4 + 8);
          cVar5 = *(char *)(unaff_r7 + 0x13);
          *(int *)(unaff_r4 + 8) = iVar4 + 1;
          if (cVar5 == ' ') {
            iVar4 = param_1 + iVar4 + 1;
            param_1 = *(int *)(unaff_r4 + 0xc);
            *(undefined1 *)(iVar4 + param_1 + -1) = 0;
            uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
            unaff_r4[1] = '\x06';
            unaff_r4[2] = '\0';
            unaff_r4[8] = '\0';
            unaff_r4[9] = '\0';
            unaff_r4[10] = '\0';
            unaff_r4[0xb] = '\0';
            unaff_r4[0xc] = '\0';
            unaff_r4[0xd] = '\0';
            unaff_r4[0xe] = '\0';
            unaff_r4[0xf] = '\0';
            *(undefined4 *)(unaff_r4 + 0x18) = uVar3;
          }
        }
        goto LAB_0c2a48be;
      case '\x06':
        if (unaff_r4[2] == '\0') goto LAB_0c2a4d2a;
        if (unaff_r4[2] != '\x01') goto LAB_0c2a48be;
        iVar4 = *(int *)(unaff_r4 + 8);
        uVar7 = (uint)*(byte *)(unaff_r7 + 0x13);
        *(int *)(unaff_r4 + 8) = iVar4 + 1;
        if (uVar7 == 0x20) {
          *(undefined1 *)(iVar4 + 1 + param_1 + *(int *)(unaff_r4 + 0xc) + -1) = 0;
          param_1 = FUN_0c2be6b0(*(int *)(unaff_r4 + 0xc) + param_1,unaff_r7 + 0x14,10,
                                 unaff_r7 + 0x18);
          if (param_1 == 0) {
            if (**(char **)(unaff_r7 + 0x14) == '\0') {
              iVar2 = *(int *)(unaff_r7 + 0x18);
              iVar4 = *(int *)(unaff_r7 + 0x1c);
              param_1 = iVar2 + 1;
              if ((uint)(0xfffffffd < iVar2 - 1U) <= (iVar4 - (uint)(iVar2 == 0)) + 0x80000001) {
                param_1 = *(int *)(unaff_r4 + 4);
                *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x40;
                iVar9 = *(int *)(unaff_r4 + 4);
                *(int *)(iVar9 + 0x20) = iVar2;
                *(int *)(iVar9 + 0x24) = iVar4;
              }
            }
            unaff_r4[8] = '\0';
            unaff_r4[9] = '\0';
            unaff_r4[10] = '\0';
            unaff_r4[0xb] = '\0';
            unaff_r4[0xc] = '\0';
            unaff_r4[0xd] = '\0';
            unaff_r4[0xe] = '\0';
            unaff_r4[0xf] = '\0';
            unaff_r4[1] = '\a';
            unaff_r4[2] = '\0';
          }
          goto LAB_0c2a48be;
        }
        break;
      case '\a':
        switch(unaff_r4[2]) {
        case '\0':
          uVar7 = (uint)*(byte *)(unaff_r7 + 0x13);
          if (uVar7 == 0x20) goto LAB_0c2a48be;
          if ((uVar7 - 0x30 < 10) || ((uVar7 & 0xffffffdf) - 0x41 < 0x1a)) goto LAB_0c2a48b2;
          goto FUN_0c2a49e6;
        case '\x01':
          *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
          uVar7 = (uint)*(byte *)(unaff_r7 + 0x13);
          if (uVar7 == 0x2e) goto LAB_0c2a48be;
          if (uVar7 < 0x2f) {
            if (uVar7 == 0x20) goto LAB_0c2a4e7e;
            goto FUN_0c2a49e6;
          }
          break;
        case '\x02':
          *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
          uVar7 = (uint)*(byte *)(unaff_r7 + 0x13);
          if (uVar7 == 0x20) goto LAB_0c2a48be;
          if ((9 < uVar7 - 0x30) && (0x19 < (uVar7 & 0xffffffdf) - 0x41)) goto FUN_0c2a49e6;
LAB_0c2a4e60:
          unaff_r4[2] = '\x03';
          goto LAB_0c2a48be;
        case '\x03':
          *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
          uVar7 = (uint)*(byte *)(unaff_r7 + 0x13);
          if (uVar7 == 0x2e) goto LAB_0c2a48be;
          if (uVar7 < 0x2f) {
            if (uVar7 != 0x20) goto FUN_0c2a49e6;
LAB_0c2a4e38:
            unaff_r4[2] = '\x04';
            goto LAB_0c2a48be;
          }
          break;
        case '\x04':
          *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
          uVar7 = (uint)*(byte *)(unaff_r7 + 0x13);
          if (uVar7 == 0x20) goto LAB_0c2a48be;
          if ((9 < uVar7 - 0x30) && (0x19 < (uVar7 & 0xffffffdf) - 0x41)) goto FUN_0c2a49e6;
          unaff_r4[2] = '\x05';
          goto LAB_0c2a48be;
        case '\x05':
          iVar2 = *(int *)(unaff_r4 + 8);
          uVar7 = (uint)*(byte *)(unaff_r7 + 0x13);
          *(int *)(unaff_r4 + 8) = iVar2 + 1;
          if (uVar7 == 0x2e) goto LAB_0c2a48be;
          if (0x2e < uVar7) {
            if (0x5a < uVar7) goto joined_r0x0c2a51d8;
            if ((0x40 < uVar7) || (uVar7 - 0x30 < 0xb)) goto LAB_0c2a48be;
            goto FUN_0c2a49e6;
          }
          if (uVar7 != 0x20) goto FUN_0c2a49e6;
          *(undefined1 *)(param_1 + iVar2 + 1 + *(int *)(unaff_r4 + 0xc) + -1) = 0;
          *(undefined4 *)(unaff_r4 + 0x1c) = *(undefined4 *)(unaff_r4 + 0xc);
          if (*(char *)(iVar4 + 4) == '\x02') {
            uVar6 = 9;
          }
          else {
            uVar6 = 8;
          }
          *(undefined2 *)(unaff_r4 + 1) = uVar6;
        default:
          goto LAB_0c2a48be;
        }
        if (0x5a < uVar7) {
joined_r0x0c2a51d8:
          if (0x19 < uVar7 - 0x61) goto FUN_0c2a49e6;
          goto LAB_0c2a48be;
        }
        if (0x40 < uVar7) goto LAB_0c2a48be;
        break;
      case '\b':
        cVar5 = unaff_r4[2];
        if (cVar5 == '\x01') {
          cVar5 = *(char *)(unaff_r7 + 0x13);
          iVar4 = *(int *)(unaff_r4 + 8) + 1;
          *(int *)(unaff_r4 + 8) = iVar4;
          if (cVar5 == '\r') goto LAB_0c2a4e7e;
          if (cVar5 != '\n') goto LAB_0c2a48be;
          iVar2 = *(int *)(unaff_r4 + 0xc);
        }
        else {
          if (cVar5 != '\x02') {
joined_r0x0c2a48aa:
            if (cVar5 == '\0') goto FUN_0c2a48ac;
            goto LAB_0c2a48be;
          }
          if (*(char *)(unaff_r7 + 0x13) != '\n') goto FUN_0c2a49e6;
          iVar4 = *(int *)(unaff_r4 + 0xc);
          iVar2 = *(int *)(unaff_r4 + 8);
        }
        *(undefined1 *)(param_1 + iVar4 + iVar2 + -1) = 0;
        *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0xc);
        unaff_r4[1] = '\x01';
        param_1 = FUN_0c2a4668();
        iVar4 = param_1;
        if (param_1 == 0) goto LAB_0c2a48be;
        goto LAB_0c2a49e8;
      case '\t':
        goto code_r0x0c2a4bd6;
      default:
        goto LAB_0c2a48be;
      }
      if (uVar7 - 0x30 < 10) goto LAB_0c2a48be;
      goto FUN_0c2a49e6;
    }
  }
  else {
FUN_0c2a49e6:
    iVar4 = 0x57;
  }
LAB_0c2a49e8:
  param_1 = *(int *)(unaff_r4 + 4);
  unaff_r4[3] = (char)iVar4;
LAB_0c2a4866:
  if (param_1 != 0) {
    FUN_0c29f900();
    unaff_r4[4] = '\0';
    unaff_r4[5] = '\0';
    unaff_r4[6] = '\0';
    unaff_r4[7] = '\0';
  }
  return unaff_r6;
code_r0x0c2a4bd6:
  switch(unaff_r4[2]) {
  case '\0':
    goto FUN_0c2a48ac;
  case '\x01':
    *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
    cVar5 = *(char *)(unaff_r7 + 0x13);
    if (cVar5 == ' ') {
LAB_0c2a4e7e:
      unaff_r4[2] = '\x02';
    }
    else if ((cVar5 == '\r') || (cVar5 == '\n')) goto FUN_0c2a49e6;
    goto LAB_0c2a48be;
  case '\x02':
    *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
    cVar5 = *(char *)(unaff_r7 + 0x13);
    if (cVar5 == '-') goto LAB_0c2a4e60;
    break;
  case '\x03':
    *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
    cVar5 = *(char *)(unaff_r7 + 0x13);
    if (cVar5 == '>') goto LAB_0c2a4e38;
    break;
  case '\x04':
    iVar4 = *(int *)(unaff_r4 + 8);
    cVar5 = *(char *)(unaff_r7 + 0x13);
    *(int *)(unaff_r4 + 8) = iVar4 + 1;
    if (cVar5 == ' ') {
      unaff_r4[2] = '\x05';
      *(undefined1 *)(param_1 + iVar4 + 1 + *(int *)(unaff_r4 + 0xc) + -4) = 0;
      uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
      unaff_r4[8] = '\0';
      unaff_r4[9] = '\0';
      unaff_r4[10] = '\0';
      unaff_r4[0xb] = '\0';
      unaff_r4[0xc] = '\0';
      unaff_r4[0xd] = '\0';
      unaff_r4[0xe] = '\0';
      unaff_r4[0xf] = '\0';
      *(undefined4 *)(unaff_r4 + 0x10) = uVar3;
      goto LAB_0c2a48be;
    }
    if ((cVar5 != '\r') && (cVar5 != '\n')) goto LAB_0c2a4edc;
    goto FUN_0c2a49e6;
  case '\x05':
    if ((*(char *)(unaff_r7 + 0x13) == '\r') || (*(char *)(unaff_r7 + 0x13) == '\n'))
    goto FUN_0c2a49e6;
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r7 + 8) + -1;
    unaff_r4[2] = '\x06';
    unaff_r4[8] = '\x01';
    unaff_r4[9] = '\0';
    unaff_r4[10] = '\0';
    unaff_r4[0xb] = '\0';
    goto LAB_0c2a48be;
  case '\x06':
    iVar4 = *(int *)(unaff_r4 + 8);
    cVar5 = *(char *)(unaff_r7 + 0x13);
    *(int *)(unaff_r4 + 8) = iVar4 + 1;
    if (cVar5 == '\r') {
      unaff_r4[2] = '\a';
      goto LAB_0c2a48be;
    }
    if (cVar5 != '\n') goto LAB_0c2a48be;
    param_1 = *(int *)(unaff_r7 + 4) + iVar4 + 1;
    iVar4 = *(int *)(unaff_r4 + 0xc);
    goto LAB_0c2a4f1c;
  case '\a':
    goto code_r0x0c2a4f08;
  default:
    goto LAB_0c2a48be;
  }
  if ((cVar5 == '\r') || (cVar5 == '\n')) goto FUN_0c2a49e6;
LAB_0c2a4edc:
  unaff_r4[2] = '\x01';
  goto LAB_0c2a48be;
LAB_0c2a50b4:
  unaff_r4[1] = '\x01';
  param_1 = FUN_0c29e2f4(iVar9);
  goto LAB_0c2a48c2;
}


