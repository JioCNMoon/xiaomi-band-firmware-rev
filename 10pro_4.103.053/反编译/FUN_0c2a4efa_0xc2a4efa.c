// FUN_0c2a4efa @ 0xc2a4efa  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2a4efa(int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  byte *pbVar6;
  char *unaff_r4;
  char cVar7;
  uint unaff_r6;
  int unaff_r7;
  int iVar8;
  int iVar9;
  uint unaff_r10;
  
code_r0x0c2a4efa:
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
  cVar7 = *(char *)(unaff_r7 + 0x13);
  if (cVar7 != '-') goto joined_r0x0c2a4ed2;
LAB_0c2a4e60:
  unaff_r4[2] = '\x03';
LAB_0c2a48be:
  do {
    unaff_r10 = unaff_r10 + 1;
LAB_0c2a48c2:
    if (unaff_r6 <= unaff_r10) {
      return unaff_r6;
    }
    iVar9 = *(int *)(unaff_r4 + 4);
    *(undefined1 *)(unaff_r7 + 0x13) = *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + unaff_r10);
    if (iVar9 == 0) {
      iVar9 = FUN_0c29f8e8(param_1);
      *(int *)(unaff_r4 + 4) = iVar9;
      if (iVar9 == 0) {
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
      FUN_0c29e2c0(iVar9 + 0x5c,10000);
      iVar9 = *(int *)(unaff_r4 + 4);
    }
    iVar8 = iVar9 + 0x5c;
    iVar2 = FUN_0c29e350(iVar8,unaff_r7 + 0x13,1);
    if (iVar2 != 0) {
      param_1 = *(int *)(unaff_r4 + 4);
      unaff_r4[3] = '\x1b';
      goto LAB_0c2a4866;
    }
    uVar3 = FUN_0c29e4f4(iVar8);
    *(undefined4 *)(unaff_r7 + 8) = uVar3;
    param_1 = FUN_0c29e4d4(iVar8);
    cVar7 = *unaff_r4;
    *(int *)(unaff_r7 + 4) = param_1;
    if (cVar7 != '\x01') {
      if (cVar7 != '\x02') {
        param_1 = *(int *)(unaff_r4 + 4);
        unaff_r6 = unaff_r6 + 1;
        goto LAB_0c2a4866;
      }
      switch(unaff_r4[1]) {
      case '\0':
        uVar5 = *(int *)(unaff_r4 + 8) + 1;
        *(uint *)(unaff_r4 + 8) = uVar5;
        if (8 < uVar5) {
          if ((uVar5 != 9) || (*(char *)(unaff_r7 + 0x13) != ' ')) goto FUN_0c2a49e6;
          unaff_r4[1] = '\x01';
          unaff_r4[2] = '\0';
          goto LAB_0c2a48be;
        }
        param_1 = FUN_0ca4edf8(0x2cbea044,*(undefined1 *)(unaff_r7 + 0x13));
        break;
      case '\x01':
        iVar9 = *(int *)(unaff_r4 + 8);
        *(int *)(unaff_r4 + 8) = iVar9 + 1;
        if (unaff_r4[2] == '\0') {
          if ((*(char *)(unaff_r7 + 0x13) == ' ') || (*(char *)(unaff_r7 + 0x13) == '\t'))
          goto LAB_0c2a48be;
          goto LAB_0c2a4edc;
        }
        if (unaff_r4[2] != '\x01') goto LAB_0c2a48be;
        if (*(char *)(unaff_r7 + 0x13) == ' ') {
          iVar9 = param_1 + iVar9 + 1;
          param_1 = 2;
          *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0xc);
          *(undefined1 *)(iVar9 + *(int *)(unaff_r4 + 0xc) + -1) = 0;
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
        cVar7 = *(char *)(unaff_r7 + 0x13);
        *(int *)(unaff_r4 + 8) = iVar2 + 1;
        if (cVar7 != ' ') goto LAB_0c2a48be;
        *(undefined1 *)(iVar2 + 1 + param_1 + *(int *)(unaff_r4 + 0xc) + -1) = 0;
        iVar2 = func_0x0c597140(0x2cbea060,*(int *)(unaff_r4 + 0xc) + param_1);
        if (iVar2 == 0) {
          *(undefined4 *)(iVar9 + 0x20) = 0;
          *(undefined4 *)(iVar9 + 0x24) = 0;
          *(undefined1 *)(iVar9 + 4) = 1;
        }
        else {
          iVar9 = FUN_0c2be6b0(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r4 + 0xc),unaff_r7 + 0x18,10,
                               iVar9 + 0x20);
          if (iVar9 != 0) goto FUN_0c2a49e6;
          *(undefined1 *)(*(int *)(unaff_r4 + 4) + 4) = 0;
        }
        param_1 = 0;
        *(uint *)(*(int *)(unaff_r4 + 4) + 0x40) = *(uint *)(*(int *)(unaff_r4 + 4) + 0x40) | 0x40;
        unaff_r4[8] = '\0';
        unaff_r4[9] = '\0';
        unaff_r4[10] = '\0';
        unaff_r4[0xb] = '\0';
        unaff_r4[1] = '\x03';
        unaff_r4[2] = '\0';
        goto LAB_0c2a48be;
      case '\x03':
        cVar7 = unaff_r4[2];
        if (cVar7 == '\x01') {
          *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
          if (*(char *)(unaff_r7 + 0x13) == '\r') {
            iVar9 = *(int *)(unaff_r7 + 8);
            unaff_r4[2] = '\x02';
            *(undefined1 *)(param_1 + iVar9 + -1) = 0;
            goto LAB_0c2a48be;
          }
          if (*(char *)(unaff_r7 + 0x13) != '\n') goto LAB_0c2a48be;
          iVar9 = *(int *)(unaff_r7 + 8);
          *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0xc);
          *(undefined1 *)(param_1 + iVar9 + -1) = 0;
          iVar9 = FUN_0c2a4668();
        }
        else {
          if (cVar7 != '\x02') goto joined_r0x0c2a48aa;
          if (*(char *)(unaff_r7 + 0x13) != '\n') goto FUN_0c2a49e6;
          *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0xc);
          iVar9 = FUN_0c2a4668();
        }
        if (iVar9 != 0) goto LAB_0c2a49e8;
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
        if (unaff_r4[2] != '\x01') break;
        iVar9 = *(int *)(unaff_r4 + 8);
        cVar7 = *(char *)(unaff_r7 + 0x13);
        *(int *)(unaff_r4 + 8) = iVar9 + 1;
        if (cVar7 == '\r') {
          iVar2 = *(int *)(unaff_r7 + 8);
          *(int *)(unaff_r4 + 8) = iVar9;
          param_1 = FUN_0c29e504(iVar8,iVar2 + -1);
          break;
        }
        if (cVar7 != '\n') break;
        *(undefined1 *)(param_1 + iVar9) = 0;
        iVar9 = FUN_0ca4eea8(0x2cbea030,param_1,6);
        if (iVar9 != 0) goto FUN_0c2a49e6;
        pbVar1 = (byte *)(param_1 + 6);
        do {
          do {
            pbVar6 = pbVar1;
            uVar5 = (uint)*pbVar6;
            pbVar1 = pbVar6 + 1;
          } while (uVar5 == 0x20);
        } while (uVar5 == 9);
        while (uVar5 - 0x30 < 10) {
          pbVar6 = pbVar6 + 1;
          uVar5 = (uint)*pbVar6;
        }
        if (uVar5 != 0) goto FUN_0c2a49e6;
        unaff_r4[1] = '\x01';
        param_1 = FUN_0c29e2f4(iVar8);
      }
      break;
    case '\x01':
      cVar7 = '\0';
      if (*(byte *)(unaff_r7 + 0x13) != 0x2d) {
        uVar5 = *(byte *)(unaff_r7 + 0x13) - 0x44;
        if (0x2f < (uVar5 & 0xff)) goto FUN_0c2a49e6;
        switch(uVar5) {
        case 0:
          cVar7 = '\a';
          break;
        default:
          goto FUN_0c2a49e6;
        case 0x1e:
          cVar7 = '\x03';
          break;
        case 0x1f:
          cVar7 = '\x04';
          break;
        case 0x20:
          cVar7 = unaff_r4[1];
          break;
        case 0x28:
          cVar7 = '\x02';
          break;
        case 0x2c:
          cVar7 = '\x05';
          break;
        case 0x2f:
          cVar7 = '\x06';
        }
      }
      *(char *)(iVar9 + 4) = cVar7;
      unaff_r4[1] = '\x02';
      unaff_r4[8] = '\0';
      unaff_r4[9] = '\0';
      unaff_r4[10] = '\0';
      unaff_r4[0xb] = '\0';
      unaff_r4[0xc] = '\x01';
      unaff_r4[0xd] = '\0';
      unaff_r4[0xe] = '\0';
      unaff_r4[0xf] = '\0';
      break;
    case '\x02':
      uVar5 = *(int *)(unaff_r4 + 8) + 1;
      *(uint *)(unaff_r4 + 8) = uVar5;
      if (uVar5 < 10) {
        param_1 = FUN_0ca4edf8(0x2cbea038,*(undefined1 *)(unaff_r7 + 0x13));
        goto joined_r0x0c2a502e;
      }
      if (uVar5 != 10) break;
      if (*(char *)(unaff_r7 + 0x13) != ' ') goto FUN_0c2a49e6;
      *(undefined1 *)(param_1 + 10) = 0;
      uVar5 = (uint)*(byte *)(param_1 + *(int *)(unaff_r4 + 0xc));
      param_1 = *(int *)(unaff_r4 + 0xc) + param_1;
      if (uVar5 == 0x72) {
        uVar5 = 0x100;
      }
      else {
        iVar9 = uVar5 - 0x2d;
        if (iVar9 != 0) {
          iVar9 = 1;
        }
        uVar5 = iVar9 << 0x18;
      }
      if (*(char *)(param_1 + 1) == 'w') {
        uVar5 = uVar5 | 0x80;
      }
      else if (*(char *)(param_1 + 1) != '-') {
        uVar5 = uVar5 | 0x1000000;
      }
      cVar7 = *(char *)(param_1 + 2);
      if (cVar7 == 'x') {
        uVar5 = uVar5 | 0x40;
      }
      else if (cVar7 == 's') {
        uVar5 = uVar5 | 0x840;
      }
      else if (cVar7 == 'S') {
        uVar5 = uVar5 | 0x800;
      }
      else if (cVar7 != '-') {
        uVar5 = uVar5 | 0x1000000;
      }
      if (*(char *)(param_1 + 3) == 'r') {
        uVar5 = uVar5 | 0x20;
      }
      else if (*(char *)(param_1 + 3) != '-') {
        uVar5 = uVar5 | 0x1000000;
      }
      if (*(char *)(param_1 + 4) == 'w') {
        uVar5 = uVar5 | 0x10;
      }
      else if (*(char *)(param_1 + 4) != '-') {
        uVar5 = uVar5 | 0x1000000;
      }
      cVar7 = *(char *)(param_1 + 5);
      if (cVar7 == 'x') {
        uVar5 = uVar5 | 8;
      }
      else if (cVar7 == 's') {
        uVar5 = uVar5 | 0x408;
      }
      else if (cVar7 == 'S') {
        uVar5 = uVar5 | 0x400;
      }
      else if (cVar7 != '-') {
        uVar5 = uVar5 | 0x1000000;
      }
      if (*(char *)(param_1 + 6) == 'r') {
        uVar5 = uVar5 | 4;
      }
      else if (*(char *)(param_1 + 6) != '-') {
        uVar5 = uVar5 | 0x1000000;
      }
      cVar7 = *(char *)(param_1 + 8);
      if (*(char *)(param_1 + 7) == 'w') {
        uVar5 = uVar5 | 2;
LAB_0c2a5068:
        if (cVar7 == 'x') {
LAB_0c2a50ee:
          uVar5 = uVar5 | 1;
        }
        else {
          if (cVar7 == 't') {
            uVar5 = uVar5 | 0x200;
            goto LAB_0c2a50ee;
          }
          if (cVar7 == 'T') {
            uVar5 = uVar5 | 0x200;
          }
          else if (cVar7 != '-') goto LAB_0c2a4aa6;
        }
        param_1 = *(int *)(unaff_r4 + 4);
        if ((uVar5 & 0x1000000) == 0) {
          *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 8;
          *(uint *)(*(int *)(unaff_r4 + 4) + 0x10) = uVar5;
          unaff_r4[8] = '\0';
          unaff_r4[9] = '\0';
          unaff_r4[10] = '\0';
          unaff_r4[0xb] = '\0';
          unaff_r4[1] = '\x03';
          unaff_r4[2] = '\0';
          *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r4 + 0xc);
          break;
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
          iVar9 = *(int *)(unaff_r4 + 8);
          uVar5 = (uint)*(byte *)(unaff_r7 + 0x13);
          *(int *)(unaff_r4 + 8) = iVar9 + 1;
          if (uVar5 != 0x20) goto joined_r0x0c2a50ae;
          *(undefined1 *)(iVar9 + 1 + param_1 + *(int *)(unaff_r4 + 0xc) + -1) = 0;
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
        break;
      }
LAB_0c2a4d2a:
      if (*(byte *)(unaff_r7 + 0x13) == 0x20) break;
      if (*(byte *)(unaff_r7 + 0x13) - 0x30 < 10) goto LAB_0c2a48b2;
      goto FUN_0c2a49e6;
    case '\x04':
      if (unaff_r4[2] == '\0') goto FUN_0c2a48ac;
      if (unaff_r4[2] == '\x01') {
        iVar9 = *(int *)(unaff_r4 + 8);
        cVar7 = *(char *)(unaff_r7 + 0x13);
        *(int *)(unaff_r4 + 8) = iVar9 + 1;
        if (cVar7 == ' ') {
          iVar9 = param_1 + iVar9 + 1;
          param_1 = *(int *)(unaff_r4 + 0xc);
          *(undefined1 *)(iVar9 + param_1 + -1) = 0;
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
      break;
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
        iVar9 = *(int *)(unaff_r4 + 8);
        cVar7 = *(char *)(unaff_r7 + 0x13);
        *(int *)(unaff_r4 + 8) = iVar9 + 1;
        if (cVar7 == ' ') {
          iVar9 = param_1 + iVar9 + 1;
          param_1 = *(int *)(unaff_r4 + 0xc);
          *(undefined1 *)(iVar9 + param_1 + -1) = 0;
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
      break;
    case '\x06':
      if (unaff_r4[2] == '\0') goto LAB_0c2a4d2a;
      if (unaff_r4[2] != '\x01') break;
      iVar9 = *(int *)(unaff_r4 + 8);
      uVar5 = (uint)*(byte *)(unaff_r7 + 0x13);
      *(int *)(unaff_r4 + 8) = iVar9 + 1;
      if (uVar5 == 0x20) {
        *(undefined1 *)(iVar9 + 1 + param_1 + *(int *)(unaff_r4 + 0xc) + -1) = 0;
        param_1 = FUN_0c2be6b0(*(int *)(unaff_r4 + 0xc) + param_1,unaff_r7 + 0x14,10,unaff_r7 + 0x18
                              );
        if (param_1 == 0) {
          if (**(char **)(unaff_r7 + 0x14) == '\0') {
            iVar2 = *(int *)(unaff_r7 + 0x18);
            iVar9 = *(int *)(unaff_r7 + 0x1c);
            param_1 = iVar2 + 1;
            if ((uint)(0xfffffffd < iVar2 - 1U) <= (iVar9 - (uint)(iVar2 == 0)) + 0x80000001) {
              param_1 = *(int *)(unaff_r4 + 4);
              *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x40;
              iVar8 = *(int *)(unaff_r4 + 4);
              *(int *)(iVar8 + 0x20) = iVar2;
              *(int *)(iVar8 + 0x24) = iVar9;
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
        break;
      }
      goto joined_r0x0c2a50ae;
    case '\a':
      switch(unaff_r4[2]) {
      case '\0':
        uVar5 = (uint)*(byte *)(unaff_r7 + 0x13);
        if (uVar5 == 0x20) goto LAB_0c2a48be;
        if ((uVar5 - 0x30 < 10) || ((uVar5 & 0xffffffdf) - 0x41 < 0x1a)) goto LAB_0c2a48b2;
        goto FUN_0c2a49e6;
      case '\x01':
        *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
        uVar5 = (uint)*(byte *)(unaff_r7 + 0x13);
        if (uVar5 == 0x2e) goto LAB_0c2a48be;
        if (uVar5 < 0x2f) {
          if (uVar5 == 0x20) goto LAB_0c2a4e7e;
          goto FUN_0c2a49e6;
        }
        break;
      case '\x02':
        *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
        uVar5 = (uint)*(byte *)(unaff_r7 + 0x13);
        if (uVar5 == 0x20) goto LAB_0c2a48be;
        if ((uVar5 - 0x30 < 10) || ((uVar5 & 0xffffffdf) - 0x41 < 0x1a)) goto LAB_0c2a4e60;
        goto FUN_0c2a49e6;
      case '\x03':
        *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
        uVar5 = (uint)*(byte *)(unaff_r7 + 0x13);
        if (uVar5 == 0x2e) goto LAB_0c2a48be;
        if (uVar5 < 0x2f) {
          if (uVar5 == 0x20) goto LAB_0c2a4e38;
          goto FUN_0c2a49e6;
        }
        break;
      case '\x04':
        *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
        uVar5 = (uint)*(byte *)(unaff_r7 + 0x13);
        if (uVar5 == 0x20) goto LAB_0c2a48be;
        if ((9 < uVar5 - 0x30) && (0x19 < (uVar5 & 0xffffffdf) - 0x41)) goto FUN_0c2a49e6;
        unaff_r4[2] = '\x05';
        goto LAB_0c2a48be;
      case '\x05':
        iVar2 = *(int *)(unaff_r4 + 8);
        uVar5 = (uint)*(byte *)(unaff_r7 + 0x13);
        *(int *)(unaff_r4 + 8) = iVar2 + 1;
        if (uVar5 == 0x2e) goto LAB_0c2a48be;
        if (0x2e < uVar5) {
          if (0x5a < uVar5) goto joined_r0x0c2a51d8;
          if ((0x40 < uVar5) || (uVar5 - 0x30 < 0xb)) goto LAB_0c2a48be;
          goto FUN_0c2a49e6;
        }
        if (uVar5 != 0x20) goto FUN_0c2a49e6;
        *(undefined1 *)(param_1 + iVar2 + 1 + *(int *)(unaff_r4 + 0xc) + -1) = 0;
        *(undefined4 *)(unaff_r4 + 0x1c) = *(undefined4 *)(unaff_r4 + 0xc);
        if (*(char *)(iVar9 + 4) == '\x02') {
          uVar4 = 9;
        }
        else {
          uVar4 = 8;
        }
        *(undefined2 *)(unaff_r4 + 1) = uVar4;
      default:
        goto LAB_0c2a48be;
      }
      if (0x5a < uVar5) {
joined_r0x0c2a51d8:
        if (0x19 < uVar5 - 0x61) goto FUN_0c2a49e6;
        break;
      }
      if (0x40 < uVar5) break;
joined_r0x0c2a50ae:
      if (uVar5 - 0x30 < 10) break;
      goto FUN_0c2a49e6;
    case '\b':
      cVar7 = unaff_r4[2];
      if (cVar7 == '\x01') {
        cVar7 = *(char *)(unaff_r7 + 0x13);
        iVar9 = *(int *)(unaff_r4 + 8) + 1;
        *(int *)(unaff_r4 + 8) = iVar9;
        if (cVar7 == '\r') goto LAB_0c2a4e7e;
        if (cVar7 != '\n') break;
        iVar2 = *(int *)(unaff_r4 + 0xc);
      }
      else {
        if (cVar7 != '\x02') {
joined_r0x0c2a48aa:
          if (cVar7 == '\0') goto FUN_0c2a48ac;
          break;
        }
        if (*(char *)(unaff_r7 + 0x13) != '\n') goto FUN_0c2a49e6;
        iVar9 = *(int *)(unaff_r4 + 0xc);
        iVar2 = *(int *)(unaff_r4 + 8);
      }
      *(undefined1 *)(param_1 + iVar9 + iVar2 + -1) = 0;
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0xc);
      unaff_r4[1] = '\x01';
      param_1 = FUN_0c2a4668();
      iVar9 = param_1;
      if (param_1 == 0) break;
      goto LAB_0c2a49e8;
    case '\t':
      switch(unaff_r4[2]) {
      case '\0':
        goto FUN_0c2a48ac;
      case '\x01':
        *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
        cVar7 = *(char *)(unaff_r7 + 0x13);
        if (cVar7 == ' ') {
LAB_0c2a4e7e:
          unaff_r4[2] = '\x02';
        }
        else if ((cVar7 == '\r') || (cVar7 == '\n')) goto FUN_0c2a49e6;
        goto LAB_0c2a48be;
      case '\x02':
        goto code_r0x0c2a4efa;
      case '\x03':
        *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
        cVar7 = *(char *)(unaff_r7 + 0x13);
        if (cVar7 != '>') goto joined_r0x0c2a4ed2;
LAB_0c2a4e38:
        unaff_r4[2] = '\x04';
        goto LAB_0c2a48be;
      case '\x04':
        iVar9 = *(int *)(unaff_r4 + 8);
        cVar7 = *(char *)(unaff_r7 + 0x13);
        *(int *)(unaff_r4 + 8) = iVar9 + 1;
        if (cVar7 != ' ') goto joined_r0x0c2a4ed2;
        unaff_r4[2] = '\x05';
        *(undefined1 *)(param_1 + iVar9 + 1 + *(int *)(unaff_r4 + 0xc) + -4) = 0;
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
        iVar9 = *(int *)(unaff_r4 + 8);
        cVar7 = *(char *)(unaff_r7 + 0x13);
        *(int *)(unaff_r4 + 8) = iVar9 + 1;
        if (cVar7 == '\r') {
          unaff_r4[2] = '\a';
          goto LAB_0c2a48be;
        }
        if (cVar7 != '\n') goto LAB_0c2a48be;
        param_1 = *(int *)(unaff_r7 + 4) + iVar9 + 1;
        iVar9 = *(int *)(unaff_r4 + 0xc);
        break;
      case '\a':
        if (*(char *)(unaff_r7 + 0x13) != '\n') goto FUN_0c2a49e6;
        param_1 = param_1 + *(int *)(unaff_r4 + 0xc);
        iVar9 = *(int *)(unaff_r4 + 8);
        break;
      default:
        goto LAB_0c2a48be;
      }
      *(undefined1 *)(param_1 + iVar9 + -1) = 0;
      *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(unaff_r4 + 0xc);
      iVar9 = FUN_0c2a4668();
      if (iVar9 != 0) goto LAB_0c2a49e8;
      unaff_r4[1] = '\x01';
      param_1 = 0;
    default:
      break;
    }
  } while( true );
joined_r0x0c2a4ed2:
  if ((cVar7 == '\r') || (cVar7 == '\n')) {
FUN_0c2a49e6:
    iVar9 = 0x57;
LAB_0c2a49e8:
    param_1 = *(int *)(unaff_r4 + 4);
    unaff_r4[3] = (char)iVar9;
LAB_0c2a4866:
    if (param_1 != 0) {
      FUN_0c29f900();
      unaff_r4[4] = '\0';
      unaff_r4[5] = '\0';
      unaff_r4[6] = '\0';
      unaff_r4[7] = '\0';
    }
    return unaff_r6;
  }
LAB_0c2a4edc:
  unaff_r4[2] = '\x01';
  goto LAB_0c2a48be;
LAB_0c2a50b4:
  unaff_r4[1] = '\x01';
  param_1 = FUN_0c29e2f4(iVar8);
  goto LAB_0c2a48c2;
}


