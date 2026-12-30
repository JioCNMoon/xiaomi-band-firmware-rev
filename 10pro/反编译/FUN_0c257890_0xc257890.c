// FUN_0c257890 @ 0xc257890  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c257890(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1_03;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  code *pcVar14;
  byte bVar15;
  int *piVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  int *piStack_58;
  int iStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char cStack_38;
  char cStack_37;
  byte bStack_36;
  byte bStack_35;
  char cStack_34;
  byte bStack_33;
  char cStack_32;
  char cStack_31;
  uint uStack_30;
  int aiStack_2c [2];
  
  bStack_36 = 0;
  bStack_35 = 0;
  cStack_34 = '\0';
  bStack_33 = 0;
  if ((param_3 == (int *)0x0) || (*param_3 != -0x3f212453)) {
    uVar10 = 2;
  }
  else {
    uVar9 = (uint)*(byte *)(param_1 + 0x10d);
    if ((int)(uVar9 << 0x1c) < 0) {
      bStack_33 = 0x2a;
      FUN_0c262d40(param_3);
      FUN_0c25706c(param_3,0x2a,0);
      if ((char)param_3[0xd] != '\x0f') {
        *(undefined1 *)(param_3 + 0xd) = 0xf;
        *(int *)(param_3[0x1e] + 0x10) = *(int *)(param_3[0x1e] + 0x10) + -1;
        iVar3 = param_3[6];
        if (iVar3 != 0) {
          FUN_0c239cac(iVar3,param_3);
          FUN_0c250450(iVar3 + 0x1e8,param_3 + 10,0);
        }
        param_3[6] = 0;
        FUN_0c2575f8(param_3);
      }
      uVar9 = (uint)*(byte *)(param_1 + 0x10d);
    }
    iStack_4c = param_1 + 0x24;
LAB_0c2578d4:
    do {
      *(byte *)(param_1 + 0x10d) = (byte)uVar9 & 0xfd;
      cStack_32 = '\0';
      if (((int)(uVar9 << 0x1e) < 0) && (piVar16 = *(int **)(param_1 + 0x24), piVar16 != (int *)0x0)
         ) {
        iVar3 = *piVar16;
        *(undefined4 *)(iVar3 + 0x10) = 0;
        if (*(int *)(param_1 + 4) == 0) {
          *(undefined4 *)(iVar3 + 0x14) = 0;
          *(int *)(param_1 + 4) = iVar3;
        }
        else {
          iVar11 = *(int *)(param_1 + 8);
          *(int *)(iVar11 + 0x10) = iVar3;
          *(int *)(iVar3 + 0x14) = iVar11;
        }
        *(int *)(param_1 + 8) = iVar3;
        if (*(char *)(iVar3 + 0x34) != '\x02') {
          *(undefined1 *)(iVar3 + 0x34) = 2;
          FUN_0c2629e8(iVar3);
        }
        FUN_0c250450(iStack_4c,piVar16,0);
        FUN_0c256d08(iVar3,8,0,0,8);
        *(byte *)(iVar3 + 0xce1) = *(byte *)(iVar3 + 0xce1) | 0x10;
      }
      uVar10 = (uint)*(byte *)(param_3 + 0xd);
      if (0xb < uVar10 - 3) {
        if (param_3[6] != 0) {
          if (0xc < uVar10 - 2) {
            switch(uVar10) {
            case 0:
              goto code_r0x0c257a5c;
            case 1:
            case 0xf:
            case 0x10:
              goto code_r0x0c257a00;
            default:
              goto LAB_0c257fc0;
            }
          }
          goto LAB_0c2578f8;
        }
        switch(uVar10) {
        case 0:
          goto code_r0x0c257a5c;
        case 1:
        case 0xf:
        case 0x10:
          goto LAB_0c257a34;
        case 2:
          goto code_r0x0c257bc0;
        default:
          goto LAB_0c257fc0;
        }
      }
      if (param_3[6] == 0) {
        return 4;
      }
LAB_0c2578f8:
      iVar3 = FUN_0c257364(param_3,param_2,&cStack_32,&bStack_33,0);
      uVar10 = (uint)*(byte *)(param_3 + 0xd);
      if (iVar3 != 0) goto LAB_0c257a34;
      switch(uVar10) {
      case 0:
code_r0x0c257a5c:
        iVar3 = FUN_0c262a1c(param_3);
        bStack_33 = (byte)iVar3;
        if (iVar3 == 0) {
          if ((char)param_3[0xd] != '\x02') {
            *(undefined1 *)(param_3 + 0xd) = 2;
            FUN_0c2629e8(param_3);
          }
          uVar9 = 0xffffffff;
          FUN_0c25ad20(&uStack_48,param_3,1);
          *param_2 = uStack_48;
          param_2[1] = uStack_44;
          param_2[2] = uStack_40;
          param_2[3] = uStack_3c;
          iVar3 = param_3[6];
          uVar10 = (uint)*(byte *)(param_3 + 0xd);
        }
        else {
code_r0x0c257cde:
          iVar3 = param_3[6];
          bVar15 = *(byte *)(param_3 + 0xd);
code_r0x0c257ce6:
          uVar9 = 0;
          uVar10 = (uint)bVar15;
        }
        break;
      case 1:
      case 0xf:
      case 0x10:
        uVar9 = 0;
        iVar3 = param_3[6];
        break;
      case 2:
code_r0x0c257bc0:
        if (param_3[0x20e] == 0) {
          iVar3 = (*pcRam200c9af0)(param_3[0x11a] + 1);
          param_3[0x20e] = iVar3;
          if (iVar3 == 0) {
            bStack_33 = 0x1b;
            iVar3 = param_3[6];
            uVar10 = (uint)*(byte *)(param_3 + 0xd);
            uVar9 = 0;
            break;
          }
        }
        FUN_0c25ad20(&uStack_48,param_3,2);
        *param_2 = uStack_48;
        param_2[1] = uStack_44;
        param_2[2] = uStack_40;
        param_2[3] = uStack_3c;
        uVar4 = uStack_44;
        if (param_3[0x72] != 0) {
          FUN_0c256d08(param_3,uStack_44,param_3[0x72],0,10);
          uVar4 = extraout_r1_03;
        }
        if (param_3[0x73] != 0) {
          FUN_0c256d08(param_3,uVar4,param_3[0x73],0,2);
        }
        iVar11 = FUN_0c26557c(param_3,&cStack_37,&cStack_38);
        bStack_33 = (byte)iVar11;
        if (iVar11 == 0x59) {
          if ((char)param_3[0xd] != '\x01') {
            *(undefined1 *)(param_3 + 0xd) = 1;
          }
          FUN_0c250408(param_1 + 0x24,*(undefined4 *)(param_1 + 0x28),param_3,param_3 + 7);
          if (param_3[5] == 0) {
            *(int *)(param_1 + 4) = param_3[4];
          }
          else {
            *(int *)(param_3[5] + 0x10) = param_3[4];
          }
          if (param_3[4] == 0) {
            *(int *)(param_1 + 8) = param_3[5];
          }
          else {
            *(int *)(param_3[4] + 0x14) = param_3[5];
          }
          uVar9 = 0;
          iVar3 = param_3[6];
          param_3[4] = 0;
          param_3[5] = 0;
          uVar10 = (uint)*(byte *)(param_3 + 0xd);
          bStack_33 = 0;
          break;
        }
        if ((int)((uint)*(byte *)((int)param_3 + 0xce1) << 0x1b) < 0) {
          if ((int)((uint)*(byte *)((int)param_3 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_3,0x2cb442d8);
          }
          iVar3 = param_3[0x1e];
          piVar16 = *(int **)(iVar3 + 0x24);
          if (piVar16 != (int *)0x0) {
            iVar5 = *piVar16;
            *(undefined4 *)(iVar5 + 0x10) = 0;
            if (*(int *)(iVar3 + 4) == 0) {
              *(undefined4 *)(iVar5 + 0x14) = 0;
              *(int *)(iVar3 + 4) = iVar5;
            }
            else {
              iVar7 = *(int *)(iVar3 + 8);
              *(int *)(iVar7 + 0x10) = iVar5;
              *(int *)(iVar5 + 0x14) = iVar7;
            }
            *(int *)(iVar3 + 8) = iVar5;
            if (*(char *)(iVar5 + 0x34) != '\x02') {
              *(undefined1 *)(iVar5 + 0x34) = 2;
              piStack_50 = piVar16;
              FUN_0c2629e8(iVar5);
              piVar16 = piStack_50;
            }
            FUN_0c250450(iVar3 + 0x24,piVar16,0);
            FUN_0c256d08(iVar5,extraout_r1_00,0,0,8);
            *(byte *)(iVar5 + 0xce1) = *(byte *)(iVar5 + 0xce1) | 0x10;
          }
        }
        iVar3 = param_3[6];
        uVar10 = (uint)*(byte *)(param_3 + 0xd);
        if (iVar11 != 0) {
          uVar9 = 0;
          break;
        }
        if (cStack_37 == '\0') {
          if (cStack_38 == '\0') {
            if (uVar10 != 4) {
              *(undefined1 *)(param_3 + 0xd) = 4;
            }
          }
          else if (uVar10 != 6) {
            *(undefined1 *)(param_3 + 0xd) = 6;
          }
          goto joined_r0x0c258c62;
        }
        if (uVar10 != 3) {
          *(undefined1 *)(param_3 + 0xd) = 3;
        }
        if (iVar3 != 0) goto code_r0x0c257f80;
        goto LAB_0c257a3e;
      case 3:
        aiStack_2c[0] = 0;
        iVar3 = param_3[6];
        if ((int)((uint)*(byte *)(iVar3 + 0x1c0) << 0x1f) < 0) {
          uVar4 = *(undefined4 *)(iVar3 + 0x98);
        }
        else if ((int)((uint)*(byte *)(iVar3 + 0x1c1) << 0x1e) < 0) {
          uVar4 = *(undefined4 *)(iVar3 + 0x68);
        }
        else {
          uVar4 = *(undefined4 *)(iVar3 + 0x50);
        }
        aiStack_2c[0] = FUN_0c249054(param_3,uVar4,*(undefined4 *)(iVar3 + 0x2fc));
        if (aiStack_2c[0] == 0) {
code_r0x0c25851c:
          iVar11 = FUN_0c249a80(param_3,aiStack_2c);
          bStack_33 = (byte)iVar11;
        }
        else {
          bStack_33 = 0;
          param_3[0x249] = aiStack_2c[0];
          *(byte *)(param_3 + 0x24e) = *(byte *)(param_3 + 0x24e) | 1;
          if (((int)((uint)*(byte *)((int)param_3 + 0x65e) << 0x1c) < 0) &&
             (FUN_0c23f820(param_3,0x2cb44300,uVar4), aiStack_2c[0] == 0)) goto code_r0x0c25851c;
          iVar11 = 0;
        }
        uVar10 = FUN_0c255cbc(param_1,param_3);
        if (uVar10 != 0) {
          return uVar10;
        }
        uVar9 = 0;
        if (aiStack_2c[0] == 0) {
          iVar3 = param_3[6];
          uVar10 = (uint)*(byte *)(param_3 + 0xd);
          if (iVar11 != 0) {
            cStack_32 = '\x01';
          }
        }
        else {
          iVar3 = FUN_0c249ab4(param_3,&cStack_38);
          bStack_33 = (byte)iVar3;
          if (iVar3 != 0) {
            param_3[6] = 0;
            cStack_32 = '\x01';
            uVar10 = (uint)*(byte *)(param_3 + 0xd);
            goto code_r0x0c257cec;
          }
          if (cStack_38 == '\0') {
            if ((char)param_3[0xd] != '\x04') {
              *(undefined1 *)(param_3 + 0xd) = 4;
            }
            uVar10 = 4;
          }
          else {
            if ((char)param_3[0xd] != '\x06') {
              *(undefined1 *)(param_3 + 0xd) = 6;
            }
            uVar10 = 6;
          }
          uVar9 = 0xffffffff;
          iVar3 = param_3[6];
        }
        break;
      case 4:
        uVar9 = FUN_0c23994c(param_3,0,0,&cStack_38);
        bStack_33 = (byte)uVar9;
        if (cStack_38 == '\0') {
          if (uVar9 != 0) goto code_r0x0c257cc8;
code_r0x0c257d36:
          iVar3 = param_3[6];
          uVar10 = (uint)*(byte *)(param_3 + 0xd);
          break;
        }
        if (uVar9 != 0) {
code_r0x0c257cc8:
          FUN_0c262d40(param_3);
          uVar4 = 1;
code_r0x0c257cd2:
          FUN_0c25706c(param_3,uVar9,uVar4);
          cStack_32 = '\x01';
          goto code_r0x0c257cde;
        }
        iVar3 = param_3[6];
        if ((char)param_3[0xd] != '\x06') {
          *(undefined1 *)(param_3 + 0xd) = 6;
        }
joined_r0x0c258c62:
        if (iVar3 != 0) goto code_r0x0c257ddc;
        goto LAB_0c257a2e;
      case 5:
        iVar3 = FUN_0c24a684(param_3,&bStack_36);
        bStack_33 = (byte)iVar3;
        uVar9 = *(byte *)(param_3[6] + 0x1c0) & 0x10;
        if ((*(byte *)(param_3[6] + 0x1c0) & 0x10) != 0) {
          bStack_33 = 0;
          FUN_0c25706c(param_3,0);
          if ((char)param_3[0xd] == '\x02') {
            iVar3 = param_3[6];
            goto joined_r0x0c258c62;
          }
          *(undefined1 *)(param_3 + 0xd) = 2;
          FUN_0c2629e8(param_3);
          uVar9 = 0xffffffff;
          iVar3 = param_3[6];
          uVar10 = (uint)*(byte *)(param_3 + 0xd);
          break;
        }
        uVar10 = (uint)*(byte *)(param_3 + 0xd);
        if (iVar3 == 0) {
          if (uVar10 != 6) {
            *(undefined1 *)(param_3 + 0xd) = 6;
          }
          goto code_r0x0c257ddc;
        }
        cStack_32 = '\x01';
        if (uVar10 < 2) goto LAB_0c257a04;
        if (7 < uVar10) goto code_r0x0c257cec;
        goto code_r0x0c257f80;
      case 6:
        if ((int)((uint)*(byte *)((int)param_3 + 0xce2) << 0x1c) < 0) {
          iVar3 = param_3[6];
          param_3[0x39] = param_3[0x39] & 0xfffffffd;
          *(byte *)((int)param_3 + 0xce2) = *(byte *)((int)param_3 + 0xce2) & 0xf7;
          if (((*(uint *)(*(int *)(iVar3 + 0x1c4) + 0x44) & 3) == 0) ||
             (piVar16 = (int *)param_3[0x310], piVar16 == (int *)0x0)) {
            piVar16 = param_3 + 0x84;
          }
          if (((param_3[0x54] == 0) && (uVar10 = (uint)*(byte *)((int)param_3 + 0xcde), uVar10 != 0)
              ) && (uVar10 != 5)) {
            if (uVar10 - 2 < 2) {
              uVar9 = FUN_0c252568(piVar16);
              bVar15 = (byte)uVar9;
              if (uVar9 == 0) goto code_r0x0c258c06;
              FUN_0c23f74c(param_3,0x2cb44328);
              bStack_33 = (byte)uVar9;
              goto code_r0x0c257cc8;
            }
            pcVar14 = (code *)param_3[0x55];
            if (pcVar14 == (code *)0x0) {
              pcVar14 = (code *)param_3[0x60];
              if (pcVar14 == (code *)0x0) {
                if (((undefined *)param_3[0x302] != &UNK_0c1eafd1) ||
                   (iVar3 = FUN_0c12b198(param_3[0x303],0,0), iVar3 == -1)) {
                  FUN_0c23f74c(param_3,0x2cb443ac);
                  goto code_r0x0c258d4e;
                }
              }
              else {
                iVar3 = param_3[0x1f];
                if ((iVar3 != 0) || (iVar3 = param_3[0x1e], iVar3 != 0)) {
                  *(byte *)(iVar3 + 0x10d) = *(byte *)(iVar3 + 0x10d) | 4;
                  pcVar14 = (code *)param_3[0x60];
                }
                iVar3 = (*pcVar14)(param_3,1,param_3[0x71]);
                iVar11 = param_3[0x1f];
                if (iVar11 == 0) {
                  iVar11 = param_3[0x1e];
                  if (iVar11 != 0) {
                    *(byte *)(iVar11 + 0x10d) = *(byte *)(iVar11 + 0x10d) & 0xfb;
                  }
                }
                else {
                  *(byte *)(iVar11 + 0x10d) = *(byte *)(iVar11 + 0x10d) & 0xfb;
                }
                if ((int)((uint)*(byte *)((int)param_3 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(param_3,0x2cb44368,iVar3);
                }
                if (iVar3 != 0) {
                  FUN_0c23f74c(param_3,0x2cb44388,iVar3);
code_r0x0c258d4e:
                  uVar9 = 0x41;
                  bStack_33 = 0x41;
                  goto code_r0x0c257cc8;
                }
              }
            }
            else {
              iVar3 = param_3[0x1f];
              if ((iVar3 != 0) || (iVar3 = param_3[0x1e], iVar3 != 0)) {
                *(byte *)(iVar3 + 0x10d) = *(byte *)(iVar3 + 0x10d) | 4;
                pcVar14 = (code *)param_3[0x55];
              }
              iVar3 = (*pcVar14)(param_3[0x69],pcVar14,0,0,0);
              iVar11 = param_3[0x1f];
              if (iVar11 == 0) {
                iVar11 = param_3[0x1e];
                if (iVar11 != 0) {
                  *(byte *)(iVar11 + 0x10d) = *(byte *)(iVar11 + 0x10d) & 0xfb;
                }
              }
              else {
                *(byte *)(iVar11 + 0x10d) = *(byte *)(iVar11 + 0x10d) & 0xfb;
              }
              if (iVar3 != 0) {
                FUN_0c23f74c(param_3,0x2cb44348);
                goto code_r0x0c258d4e;
              }
            }
            iVar3 = param_3[6];
          }
          bStack_33 = 0;
        }
        else {
          uVar9 = (uint)bStack_33;
          bVar15 = bStack_33;
          if (uVar9 != 0) goto code_r0x0c257cc8;
code_r0x0c258c06:
          bStack_33 = bVar15;
          iVar3 = param_3[6];
        }
        if (*(char *)(iVar3 + 0x1c0) < '\0') {
          cVar8 = (char)param_3[0xd];
        }
        else {
          bStack_36 = 0;
          iVar11 = FUN_0c239a18(iVar3);
          if (iVar11 == 0) {
            if (-1 < (int)((uint)*(byte *)(iVar3 + 0x1c1) << 0x19)) goto code_r0x0c25858c;
          }
          else if ((int)((uint)*(byte *)(iVar3 + 0x1c1) << 0x19) < 0) {
            if (*(int *)(*(int *)(iVar3 + 0x1c4) + 0x18) == 0) {
              bStack_36 = 1;
            }
          }
          else {
code_r0x0c25858c:
            pcVar14 = *(code **)(*(int *)(iVar3 + 0x1c4) + 0x14);
            if (pcVar14 == (code *)0x0) {
              bStack_36 = 1;
            }
            else {
              uVar9 = (*pcVar14)(param_3,&bStack_36);
              if (uVar9 != 0) {
                bStack_33 = (byte)uVar9;
                goto code_r0x0c257cc8;
              }
            }
            *(byte *)(iVar3 + 0x1c1) = *(byte *)(iVar3 + 0x1c1) | 0x40;
          }
          bStack_33 = 0;
          iVar3 = param_3[6];
          cVar8 = (char)param_3[0xd];
          if (bStack_36 == 0) {
            if (cVar8 != '\a') {
              *(undefined1 *)(param_3 + 0xd) = 7;
            }
            goto joined_r0x0c258c62;
          }
        }
        if (cVar8 == '\b') goto code_r0x0c257f6e;
        goto code_r0x0c258502;
      case 7:
        pcVar14 = (code *)param_3[6];
        if ((pcVar14 == (code *)0x0) ||
           (pcVar14 = *(code **)(*(int *)(pcVar14 + 0x1c4) + 0x18), pcVar14 == (code *)0x0)) {
          bStack_33 = (byte)pcVar14;
          bStack_36 = 1;
        }
        else {
          bStack_36 = 0;
          iVar3 = (*pcVar14)(param_3,&bStack_36);
          bStack_33 = (byte)iVar3;
          if (iVar3 != 0) {
            FUN_0c262d40(param_3);
            uVar4 = 1;
code_r0x0c257d26:
            uVar9 = 0;
            FUN_0c25706c(param_3,iVar3,uVar4);
            cStack_32 = '\x01';
            goto code_r0x0c257d36;
          }
          uVar9 = (uint)bStack_36;
          uVar10 = (uint)*(byte *)(param_3 + 0xd);
          iVar3 = param_3[6];
          if (uVar9 == 0) break;
          if (uVar10 == 8) goto code_r0x0c257f6e;
        }
code_r0x0c258502:
        *(undefined1 *)(param_3 + 0xd) = 8;
        goto code_r0x0c257f6e;
      case 8:
        pcVar14 = (code *)param_3[0x67];
        if (pcVar14 != (code *)0x0) {
          iVar3 = param_3[0x1f];
          if ((iVar3 != 0) || (iVar3 = param_3[0x1e], iVar3 != 0)) {
            *(byte *)(iVar3 + 0x10d) = *(byte *)(iVar3 + 0x10d) | 4;
            pcVar14 = (code *)param_3[0x67];
          }
          iVar3 = (*pcVar14)(param_3[0x68],param_3 + 0x34d,param_3 + 0x35b,param_3[0x359],
                             param_3[0x367]);
          iVar11 = param_3[0x1f];
          if (iVar11 == 0) {
            iVar11 = param_3[0x1e];
            if (iVar11 != 0) {
              *(byte *)(iVar11 + 0x10d) = *(byte *)(iVar11 + 0x10d) & 0xfb;
            }
          }
          else {
            *(byte *)(iVar11 + 0x10d) = *(byte *)(iVar11 + 0x10d) & 0xfb;
          }
          if (iVar3 != 0) {
            uVar9 = 0x2a;
            FUN_0c23f74c(param_3,0x2cb443d4);
            bStack_33 = 0x2a;
            FUN_0c262d40(param_3);
            uVar4 = 0;
            goto code_r0x0c257cd2;
          }
        }
        if (*(char *)((int)param_3 + 0x65a) == '\x01') {
          FUN_0c23bb1c(param_3[6],0);
          if ((char)param_3[0xd] != '\x0e') {
            *(undefined1 *)(param_3 + 0xd) = 0xe;
          }
          bStack_33 = 0;
        }
        else {
          pcVar14 = *(code **)(*(int *)(param_3[6] + 0x1c4) + 8);
          if (pcVar14 == (code *)0x0) {
            bStack_33 = 0;
          }
          else {
            uVar9 = (*pcVar14)(param_3,&bStack_35);
            bStack_33 = (byte)uVar9;
            if (uVar9 != 0) {
              if ((uVar9 != 0x37) || (-1 < *(char *)(param_3[6] + 0x1c0))) {
                FUN_0c262d40(param_3);
                if (param_3[6] != 0) {
                  uVar4 = 0;
                  goto code_r0x0c257cd2;
                }
                cStack_32 = '\x01';
                uVar10 = (uint)*(byte *)(param_3 + 0xd);
                uVar9 = 0;
                goto code_r0x0c257cec;
              }
              aiStack_2c[0] = 0;
              iVar11 = FUN_0c263224(param_3,aiStack_2c);
              iVar3 = 0x37;
              if (iVar11 != 0) {
                bStack_33 = (byte)iVar11;
                cStack_32 = '\x01';
                iVar3 = iVar11;
              }
              FUN_0c262d40(param_3);
              iVar3 = FUN_0c25706c(param_3,iVar3,0);
              if (aiStack_2c[0] == 0) {
                cStack_32 = '\x01';
code_r0x0c258996:
                uVar9 = 0;
              }
              else {
                if ((iVar3 != 0) && (iVar3 != 0x37)) {
                  bStack_33 = (byte)iVar3;
                  goto code_r0x0c258996;
                }
                iVar3 = FUN_0c262d50(param_3,aiStack_2c[0],2);
                if (iVar3 == 0) {
                  if ((char)param_3[0xd] != '\x02') {
                    *(undefined1 *)(param_3 + 0xd) = 2;
                    FUN_0c2629e8(param_3);
                  }
                  uVar9 = 0xffffffff;
                  bStack_33 = 0;
                }
                else {
                  bStack_33 = (byte)iVar3;
                  uVar9 = 0;
                }
              }
              (*pcRam200c9aec)(aiStack_2c[0]);
              iVar3 = param_3[6];
              uVar10 = (uint)*(byte *)(param_3 + 0xd);
              break;
            }
          }
          if (bStack_35 == 0) {
            if (((int)((uint)*(byte *)(param_3 + 0x338) << 0x19) < 0) &&
               ((*(byte *)(param_3[0x33a] + 0x20) & 0xfd) == 5)) {
              FUN_0c25706c(param_3,0);
              if (param_3[6] != 0) goto code_r0x0c258380;
              bVar15 = bStack_33;
              if ((char)param_3[0xd] == '\x0f') goto LAB_0c257b66;
              *(undefined1 *)(param_3 + 0xd) = 0xf;
              *(int *)(param_3[0x1e] + 0x10) = *(int *)(param_3[0x1e] + 0x10) + -1;
              FUN_0c2566b4(param_3);
              uVar9 = 0xffffffff;
              goto code_r0x0c257d36;
            }
            uVar10 = (uint)*(byte *)(param_3 + 0xd);
code_r0x0c258200:
            if (uVar10 != 9) {
              *(undefined1 *)(param_3 + 0xd) = 9;
            }
          }
          else if ((*(byte *)(param_3[6] + 0x1c1) & 0x20) == 0) {
            if ((char)param_3[0xd] != '\v') {
              *(undefined1 *)(param_3 + 0xd) = 0xb;
              *(byte *)((int)param_3 + 0x126) = *(byte *)((int)param_3 + 0x126) & 0xdf;
              FUN_0c25ad20(&uStack_48,param_3,6);
              uVar9 = 0xffffffff;
              iVar3 = param_3[6];
              uVar10 = (uint)*(byte *)(param_3 + 0xd);
              break;
            }
          }
          else if ((char)param_3[0xd] != '\n') goto code_r0x0c258136;
        }
        goto code_r0x0c257f6e;
      case 9:
        iVar3 = param_3[6];
        if ((iVar3 == 0) ||
           (pcVar14 = *(code **)(*(int *)(iVar3 + 0x1c4) + 0x1c), pcVar14 == (code *)0x0)) {
          bStack_35 = 1;
          bStack_33 = 0;
          if ((int)((uint)*(byte *)(iVar3 + 0x1c1) << 0x1a) < 0) {
code_r0x0c258136:
            *(undefined1 *)(param_3 + 0xd) = 10;
            goto code_r0x0c257f6e;
          }
code_r0x0c2583ee:
          *(undefined1 *)(param_3 + 0xd) = 0xb;
          FUN_0c255c2c(param_3);
          uVar9 = 0xffffffff;
          iVar3 = param_3[6];
          uVar10 = (uint)*(byte *)(param_3 + 0xd);
        }
        else {
          bStack_35 = 0;
          iVar3 = (*pcVar14)(param_3,&bStack_35);
          bStack_33 = (byte)iVar3;
          if (iVar3 != 0) {
code_r0x0c257d1e:
            uVar4 = 0;
            FUN_0c262d40(param_3);
            goto code_r0x0c257d26;
          }
          uVar9 = (uint)bStack_35;
          iVar3 = param_3[6];
          uVar10 = (uint)*(byte *)(param_3 + 0xd);
          if (uVar9 != 0) {
            if (-1 < (int)((uint)*(byte *)(iVar3 + 0x1c1) << 0x1a)) {
code_r0x0c2589ce:
              if (uVar10 == 0xb) goto code_r0x0c257f6e;
              goto code_r0x0c2583ee;
            }
            if (uVar10 == 10) goto code_r0x0c257f6e;
            goto code_r0x0c258136;
          }
        }
        break;
      case 10:
        uStack_30 = 0;
        pcVar14 = *(code **)(*(int *)(param_3[6] + 0x1c4) + 0x10);
        if (pcVar14 != (code *)0x0) {
          iVar3 = (*pcVar14)(param_3,&uStack_30);
          bStack_33 = (byte)iVar3;
          if (iVar3 != 0) goto code_r0x0c257d1e;
          uVar10 = (uint)*(byte *)(param_3 + 0xd);
          uVar9 = uStack_30;
          if (uStack_30 != 0) {
            if (uStack_30 == 1) goto code_r0x0c2589ce;
            goto code_r0x0c258200;
          }
          goto code_r0x0c258320;
        }
        bStack_33 = 0;
        uVar9 = 0;
        goto code_r0x0c257cec;
      case 0xb:
        iVar3 = param_3[6];
        if (*(char *)(iVar3 + 0x1c2) < '\0') {
          piVar16 = *(int **)(param_1 + 0x24);
          if (piVar16 != (int *)0x0) {
            iVar3 = *piVar16;
            *(undefined4 *)(iVar3 + 0x10) = 0;
            if (*(int *)(param_1 + 4) == 0) {
              *(undefined4 *)(iVar3 + 0x14) = 0;
              *(int *)(param_1 + 4) = iVar3;
            }
            else {
              iVar11 = *(int *)(param_1 + 8);
              *(int *)(iVar11 + 0x10) = iVar3;
              *(int *)(iVar3 + 0x14) = iVar11;
            }
            *(int *)(param_1 + 8) = iVar3;
            if (*(char *)(iVar3 + 0x34) != '\x02') {
              *(undefined1 *)(iVar3 + 0x34) = 2;
              FUN_0c2629e8(iVar3);
            }
            FUN_0c250450(param_1 + 0x24,piVar16,0);
            FUN_0c256d08(iVar3,extraout_r1_01,0,0,8);
            *(byte *)(iVar3 + 0xce1) = *(byte *)(iVar3 + 0xce1) | 0x10;
            iVar3 = param_3[6];
          }
          if (*(int *)(iVar3 + 0x1e0) == -1) goto code_r0x0c258274;
code_r0x0c25827e:
          if ((char)param_3[0xd] == '\f') goto code_r0x0c257f6e;
        }
        else if (*(int *)(iVar3 + 0x1e0) == -1) {
code_r0x0c258274:
          if (*(int *)(iVar3 + 0x1e4) != -1) goto code_r0x0c25827e;
          if (((int)((uint)*(byte *)(param_3 + 0x338) << 0x19) < 0) &&
             (-1 < *(int *)(*(int *)(iVar3 + 0x1c4) + 0x4c) << 0x13)) {
            *(undefined1 *)(param_3[0x33a] + 0x20) = 7;
          }
code_r0x0c258380:
          if ((char)param_3[0xd] != '\x0e') {
            *(undefined1 *)(param_3 + 0xd) = 0xe;
          }
          goto code_r0x0c257f6e;
        }
        *(undefined1 *)(param_3 + 0xd) = 0xc;
        goto code_r0x0c257f6e;
      case 0xc:
        aiStack_2c[0] = 0;
        cStack_31 = '\0';
        if (param_3[0x7c] == 0 && param_3[0x7d] == 0) {
          if (param_3[0x7e] != 0 || param_3[0x7f] != 0) {
            uStack_70 = *param_2;
            uStack_6c = param_2[1];
            uStack_68 = param_2[2];
            uStack_64 = param_2[3];
            iStack_80 = param_3[0x1d4];
            iStack_7c = param_3[0x1d5];
            iStack_78 = param_3[0x1d6];
            iStack_74 = param_3[0x1d7];
            lVar19 = FUN_0c25af28(param_3[0x1a4],param_3[0x1a5],param_3[0x1d8],param_3[0x1d9],
                                  param_3[0x7e],param_3[0x7f]);
code_r0x0c2582c2:
            piStack_50 = (int *)((ulonglong)lVar19 >> 0x20);
            if (lVar19 != 0) {
              lVar18 = 0;
              goto code_r0x0c2582d4;
            }
          }
code_r0x0c257f0c:
          uVar17 = FUN_0c261c30(param_3[6],param_3,&cStack_34,&cStack_31);
          uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
          iVar3 = (int)uVar17;
          bStack_33 = (byte)uVar17;
          if (cStack_34 == '\0') {
            if (iVar3 != 0x38) {
              if (iVar3 == 0) {
code_r0x0c257f38:
                if (cStack_31 != '\0') {
                  FUN_0c256d08(param_3,uVar4,0,0,8);
                }
                goto code_r0x0c25831a;
              }
              goto code_r0x0c258c14;
            }
            iVar11 = FUN_0c263224(param_3,aiStack_2c);
            if ((iVar11 == 0) && (aiStack_2c[0] != 0)) {
code_r0x0c2588f2:
              bStack_33 = 0;
              cStack_34 = '\x01';
              uVar4 = 2;
              FUN_0c262d40(param_3);
code_r0x0c25890c:
              FUN_0c25706c(param_3,0);
              iVar3 = FUN_0c262d50(param_3,aiStack_2c[0],uVar4);
              bStack_33 = (byte)iVar3;
              if (iVar3 == 0) {
                if ((char)param_3[0xd] != '\x02') {
                  *(undefined1 *)(param_3 + 0xd) = 2;
                  FUN_0c2629e8(param_3);
                }
                uVar9 = 0xffffffff;
              }
              else {
                uVar9 = 0;
              }
              (*pcRam200c9aec)(aiStack_2c[0]);
              uVar10 = (uint)*(byte *)(param_3 + 0xd);
              goto code_r0x0c258320;
            }
            iVar11 = param_3[6];
            if (-1 < *(int *)(*(int *)(iVar11 + 0x1c4) + 0x4c) << 0x1e) goto code_r0x0c258c78;
          }
          else {
            uVar17 = FUN_0c263224(param_3,aiStack_2c);
            uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
            if ((int)uVar17 == 0) {
              if (aiStack_2c[0] != 0) goto code_r0x0c2588f2;
              if (iVar3 == 0) {
                if (cStack_34 == '\0') goto code_r0x0c257f38;
                FUN_0c262d40(param_3);
                if (param_3[0x44] == 0) {
                  if (param_3[0x43] != 0) {
                    (*pcRam200c9aec)(aiStack_2c[0]);
                    aiStack_2c[0] = param_3[0x43];
                    param_3[0x43] = 0;
                    iVar3 = FUN_0c262d50(param_3,aiStack_2c[0],1);
                    bStack_33 = (byte)iVar3;
                    (*pcRam200c9aec)(aiStack_2c[0]);
                    if (iVar3 != 0) {
                      cStack_32 = '\x01';
                      iVar3 = FUN_0c25706c(param_3,iVar3);
                      bStack_33 = (byte)iVar3;
                      if (iVar3 != 0) goto code_r0x0c25831a;
                    }
                  }
                  uVar10 = (uint)*(byte *)(param_3 + 0xd);
                  if (uVar10 != 0xe) {
                    uVar10 = 0xe;
                    *(undefined1 *)(param_3 + 0xd) = 0xe;
                  }
                  uVar9 = 0xffffffff;
                  goto code_r0x0c258320;
                }
                (*pcRam200c9aec)(aiStack_2c[0]);
                aiStack_2c[0] = param_3[0x44];
                uVar4 = 3;
                param_3[0x44] = 0;
                goto code_r0x0c25890c;
              }
            }
            else if (iVar3 == 0) {
              bStack_33 = (byte)uVar17;
              iVar3 = (int)uVar17;
            }
code_r0x0c258c14:
            iVar11 = param_3[6];
            if ((-1 < *(int *)(*(int *)(iVar11 + 0x1c4) + 0x4c) << 0x1e) && (iVar3 != 0x5c)) {
code_r0x0c258c78:
              FUN_0c23bb1c(iVar11,2);
            }
          }
          FUN_0c262d40(param_3);
          FUN_0c25706c(param_3,iVar3,1);
        }
        else {
          puStack_60 = &uStack_70;
          piStack_58 = param_3 + 0x1d4;
          piStack_5c = &iStack_80;
          uStack_70 = *param_2;
          uStack_6c = param_2[1];
          uStack_68 = param_2[2];
          uStack_64 = param_2[3];
          iStack_80 = param_3[0x1ce];
          iStack_7c = param_3[0x1cf];
          iStack_78 = param_3[0x1d0];
          iStack_74 = param_3[0x1d1];
          lVar18 = FUN_0c25af28(param_3[0x1a6],param_3[0x1a7],param_3[0x1d2],param_3[0x1d3],
                                param_3[0x7c],param_3[0x7d]);
          puVar1 = puStack_60;
          iStack_54 = (int)((ulonglong)lVar18 >> 0x20);
          iVar3 = (int)lVar18;
          iVar11 = (int)*(longlong *)(param_3 + 0x7e);
          piStack_50 = (int *)param_3[0x7f];
          lVar19 = *(longlong *)(param_3 + 0x7e);
          if (iVar11 == 0 && piStack_50 == (int *)0x0) {
            if (lVar18 == 0) goto code_r0x0c257f0c;
          }
          else {
            uVar4 = param_2[1];
            uVar6 = param_2[2];
            uVar12 = param_2[3];
            *puStack_60 = *param_2;
            puVar1[1] = uVar4;
            puVar1[2] = uVar6;
            puVar1[3] = uVar12;
            piVar16 = piStack_5c;
            iVar5 = piStack_58[1];
            iVar7 = piStack_58[2];
            iVar13 = piStack_58[3];
            *piStack_5c = *piStack_58;
            piVar16[1] = iVar5;
            piVar16[2] = iVar7;
            piVar16[3] = iVar13;
            lVar19 = FUN_0c25af28(param_3[0x1a4],param_3[0x1a5],param_3[0x1d8],param_3[0x1d9],iVar11
                                  ,piStack_50);
            lVar18 = CONCAT44(iStack_54,iVar3);
            if (iVar3 == 0 && iStack_54 == 0) goto code_r0x0c2582c2;
          }
code_r0x0c2582d4:
          iStack_54 = (int)((ulonglong)lVar18 >> 0x20);
          piStack_50 = (int *)((ulonglong)lVar19 >> 0x20);
          FUN_0c25b040(param_3,param_2[3],*param_2,param_2[1],param_2[2],param_2[3]);
          if ((char)param_3[0xd] != '\r') {
            *(undefined1 *)(param_3 + 0xd) = 0xd;
          }
          FUN_0c256d08(param_3);
        }
code_r0x0c25831a:
        uVar10 = (uint)*(byte *)(param_3 + 0xd);
        uVar9 = 0;
code_r0x0c258320:
        iVar3 = param_3[6];
        break;
      case 0xd:
        iVar3 = FUN_0c25b16c(param_3);
        if (iVar3 == 0) {
          iVar3 = FUN_0c260e24(param_3,param_2[3],*param_2,param_2[1],param_2[2],param_2[3]);
          bStack_33 = (byte)iVar3;
          if (iVar3 == 0) {
            piStack_50 = (int *)param_3[0x7d];
            if (param_3[0x7c] == 0 && piStack_50 == (int *)0x0) {
              piStack_50 = (int *)param_3[0x7f];
              if (param_3[0x7e] != 0 || piStack_50 != (int *)0x0) {
                uStack_70 = *param_2;
                uStack_6c = param_2[1];
                uStack_68 = param_2[2];
                uStack_64 = param_2[3];
                iStack_80 = param_3[0x1d4];
                iStack_7c = param_3[0x1d5];
                iStack_78 = param_3[0x1d6];
                iStack_74 = param_3[0x1d7];
                lVar19 = FUN_0c25af28(param_3[0x1a4],param_3[0x1a5],param_3[0x1d8],param_3[0x1d9],
                                      param_3[0x7e],piStack_50);
code_r0x0c2588c0:
                piStack_50 = (int *)((ulonglong)lVar19 >> 0x20);
                if (lVar19 != 0) {
                  lVar18 = 0;
                  goto code_r0x0c25876a;
                }
              }
code_r0x0c258446:
              if ((char)param_3[0xd] != '\f') {
                *(undefined1 *)(param_3 + 0xd) = 0xc;
              }
              FUN_0c25b040(param_3,param_2[3],*param_2,param_2[1],param_2[2],param_2[3]);
              uVar9 = 0;
              iVar3 = param_3[6];
              uVar10 = (uint)*(byte *)(param_3 + 0xd);
              break;
            }
            puStack_60 = &uStack_70;
            piStack_58 = param_3 + 0x1d4;
            piStack_5c = &iStack_80;
            uStack_70 = *param_2;
            uStack_6c = param_2[1];
            uStack_68 = param_2[2];
            uStack_64 = param_2[3];
            iStack_80 = param_3[0x1ce];
            iStack_7c = param_3[0x1cf];
            iStack_78 = param_3[0x1d0];
            iStack_74 = param_3[0x1d1];
            lVar18 = FUN_0c25af28(param_3[0x1a6],param_3[0x1a7],param_3[0x1d2],param_3[0x1d3],
                                  param_3[0x7c],piStack_50);
            puVar1 = puStack_60;
            iStack_54 = (int)((ulonglong)lVar18 >> 0x20);
            iVar3 = (int)lVar18;
            iVar11 = (int)*(longlong *)(param_3 + 0x7e);
            piStack_50 = (int *)param_3[0x7f];
            lVar19 = *(longlong *)(param_3 + 0x7e);
            if (iVar11 == 0 && piStack_50 == (int *)0x0) {
              if (lVar18 == 0) goto code_r0x0c258446;
            }
            else {
              uVar4 = param_2[1];
              uVar6 = param_2[2];
              uVar12 = param_2[3];
              *puStack_60 = *param_2;
              puVar1[1] = uVar4;
              puVar1[2] = uVar6;
              puVar1[3] = uVar12;
              piVar16 = piStack_5c;
              iVar5 = piStack_58[1];
              iVar7 = piStack_58[2];
              iVar13 = piStack_58[3];
              *piStack_5c = *piStack_58;
              piVar16[1] = iVar5;
              piVar16[2] = iVar7;
              piVar16[3] = iVar13;
              lVar19 = FUN_0c25af28(param_3[0x1a4],param_3[0x1a5],param_3[0x1d8],param_3[0x1d9],
                                    iVar11,piStack_50);
              lVar18 = CONCAT44(iStack_54,iVar3);
              if (iVar3 == 0 && iStack_54 == 0) goto code_r0x0c2588c0;
            }
code_r0x0c25876a:
            iStack_54 = (int)((ulonglong)lVar18 >> 0x20);
            piStack_50 = (int *)((ulonglong)lVar19 >> 0x20);
            FUN_0c256d08(param_3);
            iVar3 = param_3[6];
            bVar15 = *(byte *)(param_3 + 0xd);
            goto code_r0x0c257ce6;
          }
          iVar11 = param_3[6];
          if ((-1 < *(int *)(*(int *)(iVar11 + 0x1c4) + 0x4c) << 0x1e) && (iVar3 != 0x5c))
          goto code_r0x0c257ecc;
        }
        else {
          iVar3 = 0x2a;
          iVar11 = param_3[6];
          bStack_33 = 0x2a;
          if (-1 < *(int *)(*(int *)(iVar11 + 0x1c4) + 0x4c) << 0x1e) {
code_r0x0c257ecc:
            FUN_0c23bb1c(iVar11,2);
          }
        }
        FUN_0c262d40(param_3);
        FUN_0c25706c(param_3,iVar3,1);
        uVar9 = 0;
        iVar3 = param_3[6];
        uVar10 = (uint)*(byte *)(param_3 + 0xd);
        break;
      case 0xe:
        if (param_3[6] == 0) {
          if ((-1 < (int)((uint)*(byte *)(param_3 + 0x338) << 0x19)) ||
             (*(char *)(param_3[0x33a] + 0x20) == '\a')) goto code_r0x0c258478;
code_r0x0c25818a:
          *(undefined1 *)(param_3 + 0xd) = 0;
        }
        else {
          if ((*(char *)(param_3[6] + 0x1c2) < '\0') &&
             (piVar16 = *(int **)(param_1 + 0x24), piVar16 != (int *)0x0)) {
            iVar3 = *piVar16;
            *(undefined4 *)(iVar3 + 0x10) = 0;
            if (*(int *)(param_1 + 4) == 0) {
              *(undefined4 *)(iVar3 + 0x14) = 0;
              *(int *)(param_1 + 4) = iVar3;
            }
            else {
              iVar11 = *(int *)(param_1 + 8);
              *(int *)(iVar11 + 0x10) = iVar3;
              *(int *)(iVar3 + 0x14) = iVar11;
            }
            *(int *)(param_1 + 8) = iVar3;
            if (*(char *)(iVar3 + 0x34) != '\x02') {
              *(undefined1 *)(iVar3 + 0x34) = 2;
              FUN_0c2629e8(iVar3);
            }
            FUN_0c250450(param_1 + 0x24,piVar16,0);
            FUN_0c256d08(iVar3,extraout_r1_02,0,0,8);
            *(byte *)(iVar3 + 0xce1) = *(byte *)(iVar3 + 0xce1) | 0x10;
          }
          bVar15 = bStack_33;
          bVar2 = FUN_0c25706c(param_3,bStack_33,0);
          if (bVar15 == 0) {
            bStack_33 = bVar2;
          }
          if ((-1 < (int)((uint)*(byte *)(param_3 + 0x338) << 0x19)) ||
             (*(char *)(param_3[0x33a] + 0x20) == '\a')) {
            bVar15 = bStack_33;
            if ((char)param_3[0xd] == '\x0f') goto LAB_0c257b66;
code_r0x0c258478:
            *(undefined1 *)(param_3 + 0xd) = 0xf;
            *(int *)(param_3[0x1e] + 0x10) = *(int *)(param_3[0x1e] + 0x10) + -1;
            iVar3 = param_3[6];
            if (iVar3 != 0) {
              FUN_0c239cac(iVar3,param_3);
              FUN_0c250450(iVar3 + 0x1e8,param_3 + 10,0);
            }
            param_3[6] = 0;
            FUN_0c2575f8(param_3);
            uVar9 = 0xffffffff;
            iVar3 = param_3[6];
            uVar10 = (uint)*(byte *)(param_3 + 0xd);
            break;
          }
          if ((char)param_3[0xd] != '\0') goto code_r0x0c25818a;
        }
code_r0x0c257f6e:
        uVar9 = 0xffffffff;
        bVar15 = bStack_33;
        goto joined_r0x0c257a0e;
      default:
LAB_0c257fc0:
        return 4;
      }
      if (iVar3 != 0) {
        bVar15 = bStack_33;
        if (uVar10 < 2) goto joined_r0x0c257a0e;
        if (7 < uVar10) goto code_r0x0c257cec;
        if (uVar9 != 0xffffffff) {
code_r0x0c257f80:
          uVar9 = ((uint)*(byte *)(param_1 + 0x10d) << 0x1e) >> 0x1f;
          if ((int)((uint)*(byte *)(param_1 + 0x10d) << 0x1e) < 0) {
LAB_0c257a04:
            uVar9 = 0;
            bVar15 = bStack_33;
            goto joined_r0x0c257a0e;
          }
          FUN_0c257364(param_3,param_2,&cStack_32,&bStack_33,1);
          uVar10 = (uint)*(byte *)(param_3 + 0xd);
          bVar15 = bStack_33;
          if (uVar10 < 0xf) goto joined_r0x0c257a0e;
code_r0x0c257a38:
          bVar15 = bStack_33;
          if (uVar10 == 0xf) goto LAB_0c257b66;
          goto LAB_0c257a3e;
        }
code_r0x0c257ddc:
        uVar9 = 0xffffffff;
        bVar15 = bStack_33;
joined_r0x0c257a0e:
        bStack_33 = bVar15;
        if (bVar15 == 0) {
          if (param_3[6] == 0) goto LAB_0c257a2a;
          iVar3 = FUN_0c25b16c(param_3);
          if (iVar3 == 0) {
            uVar10 = (uint)*(byte *)(param_3 + 0xd);
            goto code_r0x0c257a24;
          }
          bStack_33 = 0x2a;
          FUN_0c23bb1c(param_3[6],2);
          if (0xd < *(byte *)(param_3 + 0xd)) {
            if (*(byte *)(param_3 + 0xd) != 0xf) {
              *(undefined1 *)(param_3 + 0xd) = 0xf;
              *(int *)(param_3[0x1e] + 0x10) = *(int *)(param_3[0x1e] + 0x10) + -1;
              FUN_0c2566b4(param_3);
              if ((char)param_3[0xd] != '\x0f') goto LAB_0c257a2e;
            }
            bVar15 = 0x2a;
            goto LAB_0c257b66;
          }
          *(undefined1 *)(param_3 + 0xd) = 0xe;
          uVar9 = (uint)*(byte *)(param_1 + 0x10d);
        }
        else {
          piVar16 = *(int **)(param_1 + 0x24);
          if (piVar16 != (int *)0x0) {
            iVar3 = *piVar16;
            *(undefined4 *)(iVar3 + 0x10) = 0;
            if (*(int *)(param_1 + 4) == 0) {
              *(undefined4 *)(iVar3 + 0x14) = 0;
              *(int *)(param_1 + 4) = iVar3;
            }
            else {
              iVar11 = *(int *)(param_1 + 8);
              *(int *)(iVar11 + 0x10) = iVar3;
              *(int *)(iVar3 + 0x14) = iVar11;
            }
            *(int *)(param_1 + 8) = iVar3;
            if (*(char *)(iVar3 + 0x34) != '\x02') {
              *(undefined1 *)(iVar3 + 0x34) = 2;
              FUN_0c2629e8(iVar3);
            }
            FUN_0c250450(iStack_4c,piVar16,0);
            FUN_0c256d08(iVar3,extraout_r1,0,0,8);
            *(byte *)(iVar3 + 0xce1) = *(byte *)(iVar3 + 0xce1) | 0x10;
          }
          iVar3 = param_3[6];
          if (iVar3 == 0) {
            cVar8 = (char)param_3[0xd];
            if (cVar8 == '\x02') {
              FUN_0c262d40(param_3);
              goto LAB_0c257b22;
            }
          }
          else if (cStack_32 == '\0') {
LAB_0c257b22:
            cVar8 = (char)param_3[0xd];
          }
          else {
            FUN_0c239cac(iVar3,param_3);
            FUN_0c250450(iVar3 + 0x1e8,param_3 + 10,0);
            param_3[6] = 0;
            FUN_0c23a150(param_3,iVar3,1);
            FUN_0c2641ec(param_3,iVar3,bVar15 == 0x1c);
            cVar8 = (char)param_3[0xd];
          }
          if (cVar8 == '\x0f') {
LAB_0c257b66:
            if ((code *)param_3[0x191] == (code *)0x0) {
              param_3[0x12] = (int)param_3;
              *(byte *)(param_3 + 0x13) = bVar15;
              *(undefined1 *)(param_3 + 0x11) = 1;
              FUN_0c250408(param_1 + 0x14,*(undefined4 *)(param_1 + 0x18),param_3 + 0xe);
            }
            else {
              (*(code *)param_3[0x191])(param_3,bVar15);
            }
            if ((char)param_3[0xd] != '\x10') {
              *(undefined1 *)(param_3 + 0xd) = 0x10;
            }
            FUN_0c250408(param_1 + 0x34,*(undefined4 *)(param_1 + 0x38),param_3,param_3 + 7);
            if (param_3[5] == 0) {
              *(int *)(param_1 + 4) = param_3[4];
            }
            else {
              *(int *)(param_3[5] + 0x10) = param_3[4];
            }
            if (param_3[4] == 0) {
              *(int *)(param_1 + 8) = param_3[5];
            }
            else {
              *(int *)(param_3[4] + 0x14) = param_3[5];
            }
            param_3[4] = 0;
            param_3[5] = 0;
            return 0;
          }
          *(undefined1 *)(param_3 + 0xd) = 0xf;
          *(int *)(param_3[0x1e] + 0x10) = *(int *)(param_3[0x1e] + 0x10) + -1;
          iVar3 = param_3[6];
          if (iVar3 != 0) {
            FUN_0c239cac(iVar3,param_3);
            FUN_0c250450(iVar3 + 0x1e8,param_3 + 10,0);
          }
          param_3[6] = 0;
          FUN_0c2575f8(param_3);
          if ((char)param_3[0xd] == '\x0f') goto LAB_0c257b66;
LAB_0c257a2e:
          uVar9 = (uint)*(byte *)(param_1 + 0x10d);
        }
        goto LAB_0c2578d4;
      }
code_r0x0c257cec:
      bVar15 = bStack_33;
      if (uVar10 < 0xf) goto joined_r0x0c257a0e;
code_r0x0c257a24:
      bVar15 = bStack_33;
      if (uVar10 == 0xf) goto LAB_0c257b66;
LAB_0c257a2a:
      if (uVar9 == 0xffffffff) goto LAB_0c257a2e;
LAB_0c257a3e:
      uVar9 = (uint)*(byte *)(param_1 + 0x10d);
      uVar10 = (uVar9 << 0x1e) >> 0x1f;
    } while ((int)(uVar9 << 0x1e) < 0);
    *(byte *)((int)param_3 + 0x35) = bStack_33;
  }
  return uVar10;
code_r0x0c257a00:
  if (uVar10 == 1) goto LAB_0c257a04;
  goto code_r0x0c257a38;
LAB_0c257a34:
  if (0xe < uVar10) goto code_r0x0c257a38;
  goto LAB_0c257a04;
}


