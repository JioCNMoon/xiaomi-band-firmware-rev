// FUN_0c5cd04c @ 0xc5cd04c  (thumb)

void FUN_0c5cd04c(void)

{
  short sVar1;
  int *piVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int unaff_r4;
  short *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar6;
  int *unaff_r11;
  code *pcVar7;
  
code_r0x0c5cd04c:
  *(short **)(unaff_r7 + 0xc) = unaff_r5;
  piVar2 = (int *)*unaff_r11;
joined_r0x0c5cd054:
  do {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x18))(piVar2,unaff_r7 + 0xc);
    }
LAB_0c5ccee0:
    unaff_r4 = unaff_r4 + 1;
    unaff_r10 = unaff_r10 + 0x218;
    if ((int)(uint)*(ushort *)(unaff_r9 + 0xc) <= unaff_r4) {
      return;
    }
    iVar6 = *(int *)(unaff_r9 + 0x10);
    FUN_0c130d20(6);
    uVar4 = (uint)*(ushort *)(iVar6 + unaff_r10);
    unaff_r5 = (short *)(iVar6 + unaff_r10);
    if (uVar4 < 0x10a) {
      if (0xff < uVar4) {
        switch(uVar4) {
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
          *(short **)(unaff_r7 + 0xc) = unaff_r5;
          break;
        case 0x109:
          FUN_0c130d20(6,0x2cbf3fb0);
          if (piRam20121f08 != (int *)0x0) {
            (**(code **)(*piRam20121f08 + 0x10))();
          }
          goto LAB_0c5ccee0;
        default:
          FUN_0c130d20(6,0x2cbf3f44);
          sVar1 = unaff_r5[8];
          *(short **)(unaff_r7 + 0xc) = unaff_r5;
          if ((char)sVar1 == '\0') {
            if (((char)unaff_r5[0xc] != '\0') && (piRam20121f08 != (int *)0x0)) {
              (**(code **)(*piRam20121f08 + 0x1c))(piRam20121f08,unaff_r7 + 0xc);
            }
            goto LAB_0c5ccfa4;
          }
        }
        if (piRam20121f08 != (int *)0x0) {
          (**(code **)(*piRam20121f08 + 0x1c))(piRam20121f08,unaff_r7 + 0xc);
        }
        goto LAB_0c5ccee0;
      }
      if (5 < uVar4) {
        if (uVar4 < 0x54) {
          if (uVar4 < 0x50) goto LAB_0c5ccee0;
        }
        else if (1 < uVar4 - 0x70) goto LAB_0c5ccee0;
        FUN_0c130d20(6,0x2cbf3f24);
        if (piRam20121f08 != (int *)0x0) {
          sVar1 = *unaff_r5;
          pcVar7 = *(code **)(*piRam20121f08 + 0x24);
          if (sVar1 == 0x50) {
            iVar6 = 0;
            uVar5 = 0x2cbf3de8;
LAB_0c5cd0d4:
            *(int **)(unaff_r7 + 4) = piRam20121f08;
            FUN_0c130d20(6,0x2cbf3ef4,uVar5);
            uVar3 = *(undefined1 *)(iVar6 * 0xc + 0x2cd4124c);
            piVar2 = *(int **)(unaff_r7 + 4);
          }
          else {
            if (sVar1 == 0x51) {
              iVar6 = 1;
              uVar5 = 0x2cbf3e04;
              goto LAB_0c5cd0d4;
            }
            if (sVar1 == 0x52) {
              iVar6 = 2;
              uVar5 = 0x2cbf3e1c;
              goto LAB_0c5cd0d4;
            }
            if (sVar1 == 0x53) {
              iVar6 = 3;
              uVar5 = 0x2cbf3e40;
              goto LAB_0c5cd0d4;
            }
            if (sVar1 == 0x70) {
              iVar6 = 4;
              uVar5 = 0x2cbf3e64;
              goto LAB_0c5cd0d4;
            }
            if (sVar1 == 5) {
              uVar5 = 0x2cbf3e88;
              iVar6 = 5;
              goto LAB_0c5cd0d4;
            }
            if (sVar1 == 0x71) {
              iVar6 = 6;
              uVar5 = 0x2cbf3dc4;
              goto LAB_0c5cd0d4;
            }
            uVar3 = 0;
            piVar2 = piRam20121f08;
          }
          (*pcVar7)(piVar2,uVar3);
        }
        goto LAB_0c5ccee0;
      }
      switch(uVar4) {
      case 1:
      case 3:
        FUN_0c130d20(6,0x2cbf3ed4);
        break;
      case 2:
        FUN_0c130d20(6,0x2cbf3f00);
        piVar2 = piRam20121f08;
        *(short **)(unaff_r7 + 0xc) = unaff_r5;
        if ((piVar2 == (int *)0x0) ||
           ((**(code **)(*piVar2 + 0x14))(piVar2,unaff_r7 + 0xc), (char)unaff_r5[2] == '\0'))
        goto LAB_0c5ccee0;
        break;
      default:
        goto LAB_0c5ccee0;
      case 5:
        FUN_0c130d20(6,0x2cbf3ed4);
        if ((piRam20121f08 != (int *)0x0) &&
           ((**(code **)(*piRam20121f08 + 0xc))(), piVar2 = piRam20121f08,
           piRam20121f08 != (int *)0x0)) {
          sVar1 = *unaff_r5;
          pcVar7 = *(code **)(*piRam20121f08 + 0x24);
          if (sVar1 == 0x50) {
            iVar6 = 0;
            uVar5 = 0x2cbf3de8;
LAB_0c5cd0b6:
            *(code **)(unaff_r7 + 4) = pcVar7;
            FUN_0c130d20(6,0x2cbf3ef4,uVar5);
            uVar3 = *(undefined1 *)(iVar6 * 0xc + 0x2cd4124c);
            pcVar7 = *(code **)(unaff_r7 + 4);
          }
          else {
            if (sVar1 == 0x51) {
              iVar6 = 1;
              uVar5 = 0x2cbf3e04;
              goto LAB_0c5cd0b6;
            }
            if (sVar1 == 0x52) {
              iVar6 = 2;
              uVar5 = 0x2cbf3e1c;
              goto LAB_0c5cd0b6;
            }
            if (sVar1 == 0x53) {
              iVar6 = 3;
              uVar5 = 0x2cbf3e40;
              goto LAB_0c5cd0b6;
            }
            if (sVar1 == 0x70) {
              iVar6 = 4;
              uVar5 = 0x2cbf3e64;
              goto LAB_0c5cd0b6;
            }
            if (sVar1 == 5) {
              uVar5 = 0x2cbf3e88;
              iVar6 = 5;
              goto LAB_0c5cd0b6;
            }
            if (sVar1 == 0x71) {
              iVar6 = 6;
              uVar5 = 0x2cbf3dc4;
              goto LAB_0c5cd0b6;
            }
            uVar3 = 0;
          }
          (*pcVar7)(piVar2,uVar3);
        }
        goto LAB_0c5ccee0;
      }
      if (piRam20121f08 != (int *)0x0) {
        (**(code **)(*piRam20121f08 + 0xc))();
      }
      goto LAB_0c5ccee0;
    }
    if (0x1b < (uVar4 - 0x10a & 0xffff)) goto LAB_0c5ccee0;
    uVar4 = 1 << (uVar4 - 0x10a & 0xff);
    if ((uVar4 & unaff_r8) != 0) {
LAB_0c5cd002:
      FUN_0c130d20(6,0x2cbf3fe0);
      piVar2 = piRam20121f08;
      *(short **)(unaff_r7 + 0xc) = unaff_r5;
      goto joined_r0x0c5cd054;
    }
    if ((uVar4 & 0x20062) == 0) {
      if ((uVar4 & 0xc000000) != 0) {
        if (cRam20121555 != '\0') {
          FUN_0c130d20(6,0x2cbf3ff8);
          return;
        }
        unaff_r11 = (int *)0x20121f08;
        goto code_r0x0c5cd04c;
      }
      goto LAB_0c5ccee0;
    }
FUN_0c5ccfa0:
LAB_0c5ccfa4:
    FUN_0c130d20(6,0x2cbf3f68);
    piVar2 = piRam20121f08;
    *(short **)(unaff_r7 + 0xc) = unaff_r5;
  } while( true );
}


