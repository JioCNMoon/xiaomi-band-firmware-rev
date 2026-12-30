// FUN_0c5ccff0 @ 0xc5ccff0  (thumb)

void FUN_0c5ccff0(int *param_1)

{
  short sVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r4;
  short *psVar6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar7;
  code *pcVar8;
  
  do {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x1c))(param_1,unaff_r7 + 0xc);
    }
LAB_0c5ccee0:
    unaff_r4 = unaff_r4 + 1;
    unaff_r10 = unaff_r10 + 0x218;
    if ((int)(uint)*(ushort *)(unaff_r9 + 0xc) <= unaff_r4) {
      return;
    }
    iVar7 = *(int *)(unaff_r9 + 0x10);
    FUN_0c130d20(6);
    uVar3 = (uint)*(ushort *)(iVar7 + unaff_r10);
    psVar6 = (short *)(iVar7 + unaff_r10);
    if (0x109 < uVar3) break;
    if (uVar3 < 0x100) {
      if (5 < uVar3) {
        if (uVar3 < 0x54) {
          if (uVar3 < 0x50) goto LAB_0c5ccee0;
        }
        else if (1 < uVar3 - 0x70) goto LAB_0c5ccee0;
        FUN_0c130d20(6,0x2cbf3f24);
        if (piRam20121f08 != (int *)0x0) {
          sVar1 = *psVar6;
          pcVar8 = *(code **)(*piRam20121f08 + 0x24);
          if (sVar1 == 0x50) {
            iVar7 = 0;
            uVar4 = 0x2cbf3de8;
LAB_0c5cd0d4:
            *(int **)(unaff_r7 + 4) = piRam20121f08;
            FUN_0c130d20(6,0x2cbf3ef4,uVar4);
            uVar2 = *(undefined1 *)(iVar7 * 0xc + 0x2cd4124c);
            piVar5 = *(int **)(unaff_r7 + 4);
          }
          else {
            if (sVar1 == 0x51) {
              iVar7 = 1;
              uVar4 = 0x2cbf3e04;
              goto LAB_0c5cd0d4;
            }
            if (sVar1 == 0x52) {
              iVar7 = 2;
              uVar4 = 0x2cbf3e1c;
              goto LAB_0c5cd0d4;
            }
            if (sVar1 == 0x53) {
              iVar7 = 3;
              uVar4 = 0x2cbf3e40;
              goto LAB_0c5cd0d4;
            }
            if (sVar1 == 0x70) {
              iVar7 = 4;
              uVar4 = 0x2cbf3e64;
              goto LAB_0c5cd0d4;
            }
            if (sVar1 == 5) {
              uVar4 = 0x2cbf3e88;
              iVar7 = 5;
              goto LAB_0c5cd0d4;
            }
            if (sVar1 == 0x71) {
              iVar7 = 6;
              uVar4 = 0x2cbf3dc4;
              goto LAB_0c5cd0d4;
            }
            uVar2 = 0;
            piVar5 = piRam20121f08;
          }
          (*pcVar8)(piVar5,uVar2);
        }
        goto LAB_0c5ccee0;
      }
      switch(uVar3) {
      case 1:
      case 3:
        FUN_0c130d20(6,0x2cbf3ed4);
        break;
      case 2:
        FUN_0c130d20(6,0x2cbf3f00);
        piVar5 = piRam20121f08;
        *(short **)(unaff_r7 + 0xc) = psVar6;
        if ((piVar5 == (int *)0x0) ||
           ((**(code **)(*piVar5 + 0x14))(piVar5,unaff_r7 + 0xc), (char)psVar6[2] == '\0'))
        goto LAB_0c5ccee0;
        break;
      default:
        goto LAB_0c5ccee0;
      case 5:
        FUN_0c130d20(6,0x2cbf3ed4);
        if ((piRam20121f08 != (int *)0x0) &&
           ((**(code **)(*piRam20121f08 + 0xc))(), piVar5 = piRam20121f08,
           piRam20121f08 != (int *)0x0)) {
          sVar1 = *psVar6;
          pcVar8 = *(code **)(*piRam20121f08 + 0x24);
          if (sVar1 == 0x50) {
            iVar7 = 0;
            uVar4 = 0x2cbf3de8;
LAB_0c5cd0b6:
            *(code **)(unaff_r7 + 4) = pcVar8;
            FUN_0c130d20(6,0x2cbf3ef4,uVar4);
            uVar2 = *(undefined1 *)(iVar7 * 0xc + 0x2cd4124c);
            pcVar8 = *(code **)(unaff_r7 + 4);
          }
          else {
            if (sVar1 == 0x51) {
              iVar7 = 1;
              uVar4 = 0x2cbf3e04;
              goto LAB_0c5cd0b6;
            }
            if (sVar1 == 0x52) {
              iVar7 = 2;
              uVar4 = 0x2cbf3e1c;
              goto LAB_0c5cd0b6;
            }
            if (sVar1 == 0x53) {
              iVar7 = 3;
              uVar4 = 0x2cbf3e40;
              goto LAB_0c5cd0b6;
            }
            if (sVar1 == 0x70) {
              iVar7 = 4;
              uVar4 = 0x2cbf3e64;
              goto LAB_0c5cd0b6;
            }
            if (sVar1 == 5) {
              uVar4 = 0x2cbf3e88;
              iVar7 = 5;
              goto LAB_0c5cd0b6;
            }
            if (sVar1 == 0x71) {
              iVar7 = 6;
              uVar4 = 0x2cbf3dc4;
              goto LAB_0c5cd0b6;
            }
            uVar2 = 0;
          }
          (*pcVar8)(piVar5,uVar2);
        }
        goto LAB_0c5ccee0;
      }
      if (piRam20121f08 != (int *)0x0) {
        (**(code **)(*piRam20121f08 + 0xc))();
      }
      goto LAB_0c5ccee0;
    }
    switch(uVar3) {
    case 0x101:
    case 0x102:
    case 0x103:
    case 0x105:
    case 0x106:
    case 0x107:
      goto FUN_0c5ccfa0;
    case 0x104:
      goto LAB_0c5cd002;
    case 0x108:
      FUN_0c130d20(6,0x2cbf3f84);
      *(short **)(unaff_r7 + 0xc) = psVar6;
      param_1 = piRam20121f08;
      break;
    case 0x109:
      FUN_0c130d20(6,0x2cbf3fb0);
      if (piRam20121f08 != (int *)0x0) {
        (**(code **)(*piRam20121f08 + 0x10))();
      }
      goto LAB_0c5ccee0;
    default:
      FUN_0c130d20(6,0x2cbf3f44);
      sVar1 = psVar6[8];
      *(short **)(unaff_r7 + 0xc) = psVar6;
      param_1 = piRam20121f08;
      if ((char)sVar1 == '\0') {
        if (((char)psVar6[0xc] != '\0') && (piRam20121f08 != (int *)0x0)) {
          (**(code **)(*piRam20121f08 + 0x1c))(piRam20121f08,unaff_r7 + 0xc);
        }
        goto LAB_0c5ccfa4;
      }
    }
  } while( true );
  if ((uVar3 - 0x10a & 0xffff) < 0x1c) {
    uVar3 = 1 << (uVar3 - 0x10a & 0xff);
    if ((uVar3 & unaff_r8) == 0) {
      if ((uVar3 & 0x20062) == 0) {
        if ((uVar3 & 0xc000000) == 0) goto LAB_0c5ccee0;
        if (cRam20121555 != '\0') {
          FUN_0c130d20(6,0x2cbf3ff8);
          return;
        }
        *(short **)(unaff_r7 + 0xc) = psVar6;
        piVar5 = piRam20121f08;
      }
      else {
FUN_0c5ccfa0:
LAB_0c5ccfa4:
        FUN_0c130d20(6,0x2cbf3f68);
        piVar5 = piRam20121f08;
        *(short **)(unaff_r7 + 0xc) = psVar6;
      }
    }
    else {
LAB_0c5cd002:
      FUN_0c130d20(6,0x2cbf3fe0);
      piVar5 = piRam20121f08;
      *(short **)(unaff_r7 + 0xc) = psVar6;
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x18))(piVar5,unaff_r7 + 0xc);
    }
  }
  goto LAB_0c5ccee0;
}


