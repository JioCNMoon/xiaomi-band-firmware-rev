// FUN_0c5cce78 @ 0xc5cce78  (thumb)

void FUN_0c5cce78(void)

{
  short sVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  int unaff_r7;
  int unaff_r9;
  int iVar8;
  int iVar9;
  code *pcVar10;
  
  sVar1 = *(short *)(unaff_r9 + 0xc);
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  if (sVar1 != 0) {
    iVar8 = 0;
    iVar6 = 0;
    do {
      iVar9 = *(int *)(unaff_r9 + 0x10);
      FUN_0c130d20(6,0x2cbf3eb4,*(undefined2 *)(iVar9 + iVar8));
      uVar3 = (uint)*(ushort *)(iVar9 + iVar8);
      psVar7 = (short *)(iVar9 + iVar8);
      if (0x109 < uVar3) {
        if (0x1b < (uVar3 - 0x10a & 0xffff)) goto LAB_0c5ccee0;
        uVar3 = 1 << (uVar3 - 0x10a & 0xff);
        if ((uVar3 & 0x3fdff9d) != 0) goto LAB_0c5cd002;
        if ((uVar3 & 0x20062) != 0) goto FUN_0c5ccfa0;
        if ((uVar3 & 0xc000000) == 0) goto LAB_0c5ccee0;
        if (cRam20121555 != '\0') {
          FUN_0c130d20(6,0x2cbf3ff8);
          return;
        }
        *(short **)(unaff_r7 + 0xc) = psVar7;
        piVar5 = piRam20121f08;
        goto joined_r0x0c5cd054;
      }
      if (uVar3 < 0x100) {
        if (uVar3 < 6) {
          switch(uVar3) {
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
            piVar5 = piRam20121f08;
            *(short **)(unaff_r7 + 0xc) = psVar7;
            if ((piVar5 != (int *)0x0) &&
               ((**(code **)(*piVar5 + 0x14))(piVar5,unaff_r7 + 0xc), (char)psVar7[2] != '\0'))
            goto joined_r0x0c5ccf82;
            break;
          case 5:
            FUN_0c130d20(6,0x2cbf3ed4);
            if ((piRam20121f08 != (int *)0x0) &&
               ((**(code **)(*piRam20121f08 + 0xc))(), piVar5 = piRam20121f08,
               piRam20121f08 != (int *)0x0)) {
              sVar1 = *psVar7;
              pcVar10 = *(code **)(*piRam20121f08 + 0x24);
              if (sVar1 == 0x50) {
                iVar9 = 0;
                uVar4 = 0x2cbf3de8;
LAB_0c5cd0b6:
                *(code **)(unaff_r7 + 4) = pcVar10;
                FUN_0c130d20(6,0x2cbf3ef4,uVar4);
                uVar2 = *(undefined1 *)(iVar9 * 0xc + 0x2cd4124c);
                pcVar10 = *(code **)(unaff_r7 + 4);
              }
              else {
                if (sVar1 == 0x51) {
                  iVar9 = 1;
                  uVar4 = 0x2cbf3e04;
                  goto LAB_0c5cd0b6;
                }
                if (sVar1 == 0x52) {
                  iVar9 = 2;
                  uVar4 = 0x2cbf3e1c;
                  goto LAB_0c5cd0b6;
                }
                if (sVar1 == 0x53) {
                  iVar9 = 3;
                  uVar4 = 0x2cbf3e40;
                  goto LAB_0c5cd0b6;
                }
                if (sVar1 == 0x70) {
                  iVar9 = 4;
                  uVar4 = 0x2cbf3e64;
                  goto LAB_0c5cd0b6;
                }
                if (sVar1 == 5) {
                  uVar4 = 0x2cbf3e88;
                  iVar9 = 5;
                  goto LAB_0c5cd0b6;
                }
                if (sVar1 == 0x71) {
                  iVar9 = 6;
                  uVar4 = 0x2cbf3dc4;
                  goto LAB_0c5cd0b6;
                }
                uVar2 = 0;
              }
              (*pcVar10)(piVar5,uVar2);
            }
          }
        }
        else if (uVar3 < 0x54) {
          if (0x4f < uVar3) {
LAB_0c5cd062:
            FUN_0c130d20(6,0x2cbf3f24);
            if (piRam20121f08 != (int *)0x0) {
              sVar1 = *psVar7;
              pcVar10 = *(code **)(*piRam20121f08 + 0x24);
              if (sVar1 == 0x50) {
                iVar9 = 0;
                uVar4 = 0x2cbf3de8;
LAB_0c5cd0d4:
                *(int **)(unaff_r7 + 4) = piRam20121f08;
                FUN_0c130d20(6,0x2cbf3ef4,uVar4);
                uVar2 = *(undefined1 *)(iVar9 * 0xc + 0x2cd4124c);
                piVar5 = *(int **)(unaff_r7 + 4);
              }
              else {
                if (sVar1 == 0x51) {
                  iVar9 = 1;
                  uVar4 = 0x2cbf3e04;
                  goto LAB_0c5cd0d4;
                }
                if (sVar1 == 0x52) {
                  iVar9 = 2;
                  uVar4 = 0x2cbf3e1c;
                  goto LAB_0c5cd0d4;
                }
                if (sVar1 == 0x53) {
                  iVar9 = 3;
                  uVar4 = 0x2cbf3e40;
                  goto LAB_0c5cd0d4;
                }
                if (sVar1 == 0x70) {
                  iVar9 = 4;
                  uVar4 = 0x2cbf3e64;
                  goto LAB_0c5cd0d4;
                }
                if (sVar1 == 5) {
                  uVar4 = 0x2cbf3e88;
                  iVar9 = 5;
                  goto LAB_0c5cd0d4;
                }
                if (sVar1 == 0x71) {
                  iVar9 = 6;
                  uVar4 = 0x2cbf3dc4;
                  goto LAB_0c5cd0d4;
                }
                uVar2 = 0;
                piVar5 = piRam20121f08;
              }
              (*pcVar10)(piVar5,uVar2);
            }
          }
        }
        else if (uVar3 - 0x70 < 2) goto LAB_0c5cd062;
        goto LAB_0c5ccee0;
      }
      switch(uVar3) {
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
        piVar5 = piRam20121f08;
        *(short **)(unaff_r7 + 0xc) = psVar7;
        if (piVar5 == (int *)0x0) break;
        goto LAB_0c5ccfb6;
      case 0x108:
        FUN_0c130d20(6,0x2cbf3f84);
        *(short **)(unaff_r7 + 0xc) = psVar7;
LAB_0c5ccfe8:
        if (piRam20121f08 != (int *)0x0) {
          (**(code **)(*piRam20121f08 + 0x1c))(piRam20121f08,unaff_r7 + 0xc);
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
        sVar1 = psVar7[8];
        *(short **)(unaff_r7 + 0xc) = psVar7;
        if ((char)sVar1 != '\0') goto LAB_0c5ccfe8;
        if (((char)psVar7[0xc] != '\0') && (piRam20121f08 != (int *)0x0)) {
          (**(code **)(*piRam20121f08 + 0x1c))(piRam20121f08,unaff_r7 + 0xc);
        }
LAB_0c5ccfa4:
        FUN_0c130d20(6,0x2cbf3f68);
        piVar5 = piRam20121f08;
        *(short **)(unaff_r7 + 0xc) = psVar7;
joined_r0x0c5cd054:
        if (piVar5 != (int *)0x0) {
LAB_0c5ccfb6:
          (**(code **)(*piVar5 + 0x18))(piVar5,unaff_r7 + 0xc);
        }
      }
LAB_0c5ccee0:
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0x218;
    } while (iVar6 < (int)(uint)*(ushort *)(unaff_r9 + 0xc));
  }
  return;
}


