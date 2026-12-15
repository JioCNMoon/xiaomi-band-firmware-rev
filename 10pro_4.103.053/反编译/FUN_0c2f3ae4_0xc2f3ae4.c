// FUN_0c2f3ae4 @ 0xc2f3ae4  (thumb)

int FUN_0c2f3ae4(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar8;
  code *pcVar9;
  int unaff_r10;
  undefined4 uVar10;
  byte *pbVar11;
  undefined2 uVar12;
  ushort *puVar13;
  int in_lr;
  uint uVar14;
  byte *pbVar15;
  uint *puVar16;
  
  *(uint *)(unaff_r7 + 0xc) = in_lr + 0x18U;
  if (in_lr + 0x18U <= param_3) {
    puVar13 = (ushort *)unaff_r4[3];
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(in_lr + 8);
    if (in_lr + 0x11U <= param_3) {
      *puVar13 = (ushort)*(byte *)(in_lr + 0xc);
      puVar13[1] = (ushort)*(byte *)(in_lr + 0xd);
      puVar13[2] = (short)*(char *)(in_lr + 0xe);
      puVar13[3] = (short)*(char *)(in_lr + 0xf);
      puVar13[4] = (ushort)*(byte *)(in_lr + 0x10);
      if (in_lr + 0x14U <= param_3) {
        puVar2 = *(undefined1 **)(unaff_r7 + 0xc);
        puVar13[5] = (short)*(char *)(in_lr + 0x11);
        puVar13[6] = (short)*(char *)(in_lr + 0x12);
        puVar13[7] = (ushort)*(byte *)(in_lr + 0x13);
        *(undefined1 *)(unaff_r4 + 4) = 1;
        uVar6 = *(uint *)(in_lr + 0x14);
        uVar14 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18;
        if ((uVar14 <= (uint)((int)(param_3 - (int)puVar2) >> 1)) && (uVar6 != 0)) {
          uVar6 = 0;
LAB_0c2f3b74:
          if (param_2 != CONCAT11(*puVar2,puVar2[1])) goto LAB_0c2f3b6c;
          if (uVar6 < uVar14) {
            uVar14 = *(uint *)(unaff_r7 + 4);
            uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18;
            uVar6 = uVar14 * uVar6;
            uVar14 = uVar14 + uVar6;
            if (uVar6 < uVar14 || uVar6 - uVar14 == 0) {
              iVar8 = uVar14 - uVar6;
              *(int *)(unaff_r7 + 0xc) = unaff_r4[1];
              if (iVar8 == 0) {
                return 6;
              }
              uVar5 = unaff_r4[6];
              *(undefined4 *)(unaff_r7 + 4) = param_4;
              if (uVar5 < uVar14 + unaff_r10) {
                return 6;
              }
              uVar10 = *(undefined4 *)(unaff_r7 + 0xc);
              iVar3 = FUN_0c2ddad0(uVar10,unaff_r4[5] + uVar6 + unaff_r10);
              if (iVar3 != 0) {
                return iVar3;
              }
              iVar3 = FUN_0c2ddbd0(uVar10,iVar8,unaff_r7 + 0x14);
              if (iVar3 != 0) {
                return iVar3;
              }
              pbVar11 = *(byte **)(unaff_r7 + 0x14);
              uVar6 = (*(uint *)(unaff_r7 + 8) & 0xff) << 8 | *(uint *)(unaff_r7 + 8) >> 8 & 0xff;
              uVar14 = uVar6 - 1;
              uVar10 = *(undefined4 *)(unaff_r7 + 4);
              pbVar7 = pbVar11 + iVar8;
              pbVar15 = pbVar11;
              if ((uVar14 & 0xffff) < 0x12) {
                uVar14 = 1 << (uVar14 & 0xff);
                if ((uVar14 & 0x20160) == 0) {
                  if ((uVar14 & 0x10083) != 0) {
                    pbVar15 = pbVar11 + 5;
                    puVar13 = (ushort *)unaff_r4[3];
                    if (pbVar7 < pbVar15) goto LAB_0c2f3dae;
                    *puVar13 = (ushort)*pbVar11;
                    puVar13[1] = (ushort)pbVar11[1];
                    puVar13[2] = (short)(char)pbVar11[2];
                    puVar13[3] = (short)(char)pbVar11[3];
                    puVar13[4] = (ushort)pbVar11[4];
                    puVar13[5] = 0;
                    puVar13[6] = 0;
                    puVar13[7] = 0;
                    *(undefined1 *)(unaff_r4 + 4) = 1;
                  }
                  goto LAB_0c2f3d54;
                }
                puVar13 = (ushort *)unaff_r4[3];
                if (pbVar11 + 5 <= pbVar7) {
                  *puVar13 = (ushort)*pbVar11;
                  puVar13[1] = (ushort)pbVar11[1];
                  puVar13[2] = (short)(char)pbVar11[2];
                  puVar13[3] = (short)(char)pbVar11[3];
                  puVar13[4] = (ushort)pbVar11[4];
                  pbVar15 = pbVar11 + 8;
                  if (pbVar15 <= pbVar7) {
                    puVar13[5] = (short)(char)pbVar11[5];
                    puVar13[6] = (short)(char)pbVar11[6];
                    puVar13[7] = (ushort)pbVar11[7];
                    *(undefined1 *)(unaff_r4 + 4) = 1;
                    goto LAB_0c2f3d54;
                  }
                }
                goto LAB_0c2f3dae;
              }
LAB_0c2f3d54:
              iVar8 = 0;
              switch(uVar6) {
              case 1:
              case 6:
                pcVar9 = (code *)0xc2ee049;
                break;
              case 2:
              case 7:
                uVar6 = (uint)((ushort *)unaff_r4[3])[1];
                uVar5 = (uint)*(ushort *)unaff_r4[3];
                uVar14 = uVar5 * (uVar6 + 7 >> 3);
                uVar6 = uVar5 * uVar6 + 7 >> 3;
                if (uVar14 < uVar6 || uVar14 - uVar6 == 0) goto code_r0x0c2f3e82;
                pcVar9 = (code *)0xc2ee049;
                if (uVar14 - ((int)pbVar7 - (int)pbVar15) != 0) {
                  pcVar9 = (code *)0xc2ee249;
                }
                break;
              default:
                iVar8 = 8;
                goto LAB_0c2f3d98;
              case 5:
code_r0x0c2f3e82:
                pcVar9 = (code *)0xc2ee249;
                break;
              case 8:
                if (pbVar7 < pbVar15 + 1) goto LAB_0c2f3d98;
              case 9:
                pcVar9 = (code *)&UNK_0c2f3f45;
                break;
              case 0x11:
              case 0x12:
              case 0x13:
                iVar8 = 7;
                goto LAB_0c2f3d98;
              }
              if (*(char *)((int)unaff_r4 + 0x11) == '\0') {
                puVar16 = (uint *)unaff_r4[2];
                if ((char)unaff_r4[4] == '\0') {
LAB_0c2f3dae:
                  iVar8 = 6;
                  goto LAB_0c2f3d98;
                }
                uVar14 = (uint)((ushort *)unaff_r4[3])[1];
                uVar6 = (uint)*(ushort *)unaff_r4[3];
                *puVar16 = uVar6;
                puVar16[1] = uVar14;
                *(uint *)(unaff_r7 + 4) = uVar6;
                bVar1 = *(byte *)((int)unaff_r4 + 0x12);
                *(uint *)(unaff_r7 + 8) = (uint)bVar1;
                switch((uint)bVar1) {
                case 1:
                  uVar12 = 2;
                  uVar14 = uVar14 + 7 >> 3;
                  break;
                case 2:
                  uVar12 = 4;
                  uVar14 = uVar14 + 3 >> 2;
                  *(undefined4 *)(unaff_r7 + 8) = 3;
                  break;
                default:
                  iVar8 = 3;
                  goto LAB_0c2f3d98;
                case 4:
                  uVar12 = 0x10;
                  uVar14 = uVar14 + 1 >> 1;
                  break;
                case 8:
                  uVar12 = 0x100;
                  *(undefined4 *)(unaff_r7 + 8) = 2;
                  break;
                case 0x20:
                  uVar12 = 0x100;
                  uVar14 = uVar14 << 2;
                  *(undefined4 *)(unaff_r7 + 8) = 7;
                }
                uVar4 = *(undefined4 *)(unaff_r7 + 8);
                puVar16[2] = uVar14;
                *(char *)((int)puVar16 + 0x12) = (char)uVar4;
                iVar3 = *(int *)(unaff_r7 + 4);
                *(undefined2 *)(puVar16 + 4) = uVar12;
                if (iVar3 * uVar14 == 0) goto code_r0x0c2f3e16;
                *(undefined4 *)(unaff_r7 + 4) = uVar10;
                *(byte **)(unaff_r7 + 8) = pbVar7;
                if ((unaff_r8 != 0) ||
                   (iVar8 = FUN_0c2db958(*(undefined4 *)(*unaff_r4 + 0x54)), iVar8 != 0))
                goto LAB_0c2f3d98;
                *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
              }
              else {
code_r0x0c2f3e16:
                if (unaff_r8 != 0) goto LAB_0c2f3d98;
              }
              iVar8 = (*pcVar9)();
LAB_0c2f3d98:
              FUN_0c2ddc8c(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x14);
              return iVar8;
            }
          }
        }
      }
    }
  }
FUN_0c2f3a32:
  if (unaff_r6 == 0) {
    iVar8 = 0x9d;
  }
  else {
    iVar8 = 0x15;
  }
  return iVar8;
LAB_0c2f3b6c:
  uVar6 = uVar6 + 1;
  puVar2 = puVar2 + 2;
  if (uVar14 <= uVar6) goto FUN_0c2f3a32;
  goto LAB_0c2f3b74;
}


