// FUN_0c5cce64 @ 0xc5cce64  (thumb)

void FUN_0c5cce64(int param_1)

{
  short sVar1;
  int *piVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  short *apsStack_2c [2];
  
  psVar8 = *(short **)(param_1 + 0x18);
  if ((*psVar8 == 0xe) && (apsStack_2c[0] = (short *)0x0, psVar8[6] != 0)) {
    iVar9 = 0;
    iVar6 = 0;
    do {
      iVar10 = *(int *)(psVar8 + 8);
      FUN_0c130d20(6,0x2cbf3eb4,*(undefined2 *)(iVar10 + iVar9));
      uVar4 = (uint)*(ushort *)(iVar10 + iVar9);
      psVar7 = (short *)(iVar10 + iVar9);
      if (0x109 < uVar4) {
        if (0x1b < (uVar4 - 0x10a & 0xffff)) goto LAB_0c5ccee0;
        uVar4 = 1 << (uVar4 - 0x10a & 0xff);
        if ((uVar4 & 0x3fdff9d) != 0) goto LAB_0c5cd002;
        if ((uVar4 & 0x20062) != 0) goto FUN_0c5ccfa0;
        if ((uVar4 & 0xc000000) == 0) goto LAB_0c5ccee0;
        if (cRam20121555 != '\0') {
          FUN_0c130d20(6,0x2cbf3ff8);
          return;
        }
        goto joined_r0x0c5cd054;
      }
      if (uVar4 < 0x100) {
        if (uVar4 < 6) {
          switch(uVar4) {
          case 1:
          case 3:
            FUN_0c130d20(6,0x2cbf3ed4);
joined_r0x0c5ccf82:
            if (piRam20121f08 != (int *)0x0) {
              (**(code **)(*piRam20121f08 + 0xc))();
            }
            break;
          case 2:
            FUN_0c130d20(6,0x2cbf3f00);
            apsStack_2c[0] = psVar7;
            if ((piRam20121f08 != (int *)0x0) &&
               ((**(code **)(*piRam20121f08 + 0x14))(piRam20121f08,apsStack_2c),
               (char)psVar7[2] != '\0')) goto joined_r0x0c5ccf82;
            break;
          case 5:
            FUN_0c130d20(6,0x2cbf3ed4);
            if ((piRam20121f08 != (int *)0x0) &&
               ((**(code **)(*piRam20121f08 + 0xc))(), piVar2 = piRam20121f08,
               piRam20121f08 != (int *)0x0)) {
              sVar1 = *psVar7;
              pcVar11 = *(code **)(*piRam20121f08 + 0x24);
              if (sVar1 == 0x50) {
                iVar10 = 0;
                uVar5 = 0x2cbf3de8;
code_r0x0c5cd0b6:
                FUN_0c130d20(6,0x2cbf3ef4,uVar5);
                uVar3 = *(undefined1 *)(iVar10 * 0xc + 0x2cd4124c);
              }
              else {
                if (sVar1 == 0x51) {
                  iVar10 = 1;
                  uVar5 = 0x2cbf3e04;
                  goto code_r0x0c5cd0b6;
                }
                if (sVar1 == 0x52) {
                  iVar10 = 2;
                  uVar5 = 0x2cbf3e1c;
                  goto code_r0x0c5cd0b6;
                }
                if (sVar1 == 0x53) {
                  iVar10 = 3;
                  uVar5 = 0x2cbf3e40;
                  goto code_r0x0c5cd0b6;
                }
                if (sVar1 == 0x70) {
                  iVar10 = 4;
                  uVar5 = 0x2cbf3e64;
                  goto code_r0x0c5cd0b6;
                }
                if (sVar1 == 5) {
                  uVar5 = 0x2cbf3e88;
                  iVar10 = 5;
                  goto code_r0x0c5cd0b6;
                }
                if (sVar1 == 0x71) {
                  iVar10 = 6;
                  uVar5 = 0x2cbf3dc4;
                  goto code_r0x0c5cd0b6;
                }
                uVar3 = 0;
              }
              (*pcVar11)(piVar2,uVar3);
            }
          }
        }
        else if (uVar4 < 0x54) {
          if (0x4f < uVar4) {
LAB_0c5cd062:
            FUN_0c130d20(6,0x2cbf3f24);
            piVar2 = piRam20121f08;
            if (piRam20121f08 != (int *)0x0) {
              sVar1 = *psVar7;
              pcVar11 = *(code **)(*piRam20121f08 + 0x24);
              if (sVar1 == 0x50) {
                iVar10 = 0;
                uVar5 = 0x2cbf3de8;
LAB_0c5cd0d4:
                FUN_0c130d20(6,0x2cbf3ef4,uVar5);
                uVar3 = *(undefined1 *)(iVar10 * 0xc + 0x2cd4124c);
              }
              else {
                if (sVar1 == 0x51) {
                  iVar10 = 1;
                  uVar5 = 0x2cbf3e04;
                  goto LAB_0c5cd0d4;
                }
                if (sVar1 == 0x52) {
                  iVar10 = 2;
                  uVar5 = 0x2cbf3e1c;
                  goto LAB_0c5cd0d4;
                }
                if (sVar1 == 0x53) {
                  iVar10 = 3;
                  uVar5 = 0x2cbf3e40;
                  goto LAB_0c5cd0d4;
                }
                if (sVar1 == 0x70) {
                  iVar10 = 4;
                  uVar5 = 0x2cbf3e64;
                  goto LAB_0c5cd0d4;
                }
                if (sVar1 == 5) {
                  uVar5 = 0x2cbf3e88;
                  iVar10 = 5;
                  goto LAB_0c5cd0d4;
                }
                if (sVar1 == 0x71) {
                  iVar10 = 6;
                  uVar5 = 0x2cbf3dc4;
                  goto LAB_0c5cd0d4;
                }
                uVar3 = 0;
              }
              (*pcVar11)(piVar2,uVar3);
            }
          }
        }
        else if (uVar4 - 0x70 < 2) goto LAB_0c5cd062;
        goto LAB_0c5ccee0;
      }
      switch(uVar4) {
      case 0x101:
      case 0x102:
      case 0x103:
      case 0x105:
      case 0x106:
      case 0x107:
FUN_0c5ccfa0:
        goto LAB_0c5ccfa4;
      case 0x104:
LAB_0c5cd002:
        FUN_0c130d20(6,0x2cbf3fe0);
        apsStack_2c[0] = psVar7;
        if (piRam20121f08 == (int *)0x0) break;
        goto LAB_0c5ccfb6;
      case 0x108:
        FUN_0c130d20(6,0x2cbf3f84);
LAB_0c5ccfe8:
        apsStack_2c[0] = psVar7;
        if (piRam20121f08 != (int *)0x0) {
          (**(code **)(*piRam20121f08 + 0x1c))(piRam20121f08,apsStack_2c);
        }
        break;
      case 0x109:
        FUN_0c130d20(6,0x2cbf3fb0);
        if (piRam20121f08 != (int *)0x0) {
          (**(code **)(*piRam20121f08 + 0x10))();
        }
        break;
      default:
        FUN_0c130d20(6,0x2cbf3f44);
        if ((char)psVar7[8] != '\0') goto LAB_0c5ccfe8;
        apsStack_2c[0] = psVar7;
        if (((char)psVar7[0xc] != '\0') && (piRam20121f08 != (int *)0x0)) {
          (**(code **)(*piRam20121f08 + 0x1c))(piRam20121f08,apsStack_2c);
        }
LAB_0c5ccfa4:
        FUN_0c130d20(6,0x2cbf3f68);
joined_r0x0c5cd054:
        apsStack_2c[0] = psVar7;
        if (piRam20121f08 != (int *)0x0) {
LAB_0c5ccfb6:
          apsStack_2c[0] = psVar7;
          (**(code **)(*piRam20121f08 + 0x18))(piRam20121f08,apsStack_2c);
        }
      }
LAB_0c5ccee0:
      iVar6 = iVar6 + 1;
      iVar9 = iVar9 + 0x218;
    } while (iVar6 < (int)(uint)(ushort)psVar8[6]);
  }
  return;
}


