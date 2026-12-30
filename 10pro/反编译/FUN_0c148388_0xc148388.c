// FUN_0c148388 @ 0xc148388  (thumb)

int * FUN_0c148388(int *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int *unaff_r4;
  uint uVar11;
  byte bVar12;
  int *unaff_r9;
  undefined4 uVar13;
  int iVar14;
  
  if ((param_1 == (int *)0x0) || (param_2 == (byte *)0x0)) {
    FUN_0c124180(0x2cb2c3d4,0x1a1,0);
LAB_0c14859a:
    param_2 = (byte *)0x0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      param_2 = (byte *)getBasePriority();
    }
    bVar12 = (byte)param_2;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (*(byte *)(unaff_r4 + 0xf) == 5) {
      FUN_0c147274(unaff_r4,4);
      goto LAB_0c1485b6;
    }
    if (1 < *(byte *)(unaff_r4 + 0xf) - 7) goto LAB_0c1485b6;
  }
  else {
    if (param_1[0x10] << 0x17 < 0) {
      return (int *)0xfffffffd;
    }
    if (*param_2 == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_0c12a580(param_1 + 0x1c);
    unaff_r4 = param_1;
    if (iVar2 == 1) {
      uVar11 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar11 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if ((char)param_1[0xf] == '\x06') {
        unaff_r9 = param_1 + 0x1e;
        iVar2 = FUN_0c12a580(unaff_r9,*param_2);
        if (iVar2 != 0) {
          puVar8 = (undefined4 *)param_1[0x24];
          if (puVar8 != (undefined4 *)0x0) {
            uVar13 = *(undefined4 *)(param_2 + 4);
            uVar10 = *(undefined4 *)(param_2 + 8);
            uVar4 = *(undefined4 *)(param_2 + 0xc);
            *puVar8 = *(undefined4 *)param_2;
            puVar8[1] = uVar13;
            puVar8[2] = uVar10;
            puVar8[3] = uVar4;
            puVar8[4] = *(undefined4 *)(param_2 + 0x10);
          }
          FUN_0c12a4b0(unaff_r9);
          if (param_1[0x15] != 0) {
            J03n(param_1 + 0x12);
          }
          iVar5 = *param_1;
          piVar3 = (int *)param_1[1];
          iVar2 = iVar5;
          if (piVar3 != (int *)0x0) {
            *piVar3 = iVar5;
            iVar2 = iRam200b24c0;
          }
          iRam200b24c0 = iVar2;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 4) = piVar3;
            piVar3 = piRam200b24c4;
          }
          piRam200b24c4 = piVar3;
          *param_1 = 0;
          param_1[1] = 0;
          iVar2 = systembrightnessrecovery(param_1);
          if (iVar2 != 0) {
            uVar9 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar9 = getCurrentExceptionNumber();
              uVar9 = uVar9 & 0x1f;
            }
            if ((uVar9 == 0) && (bRam200b2460 < 7)) {
              software_interrupt(0);
            }
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (!bVar1) {
            return (int *)0x0;
          }
          setBasePriority(uVar11 & 0xff);
          return (int *)0x0;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar11 & 0xff);
        }
      }
      else {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar11 & 0xff);
        }
      }
      piVar3 = piRam200f6650;
      iVar2 = param_1[2];
      if (iVar2 != 0) {
        if (0x1f < *param_2 - 0x20) {
          uVar11 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar11 = getBasePriority();
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          piVar7 = *(int **)(iVar2 + 0x2b4);
          if (piVar7 == (int *)0x0) {
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar11 & 0xff);
            }
          }
          else {
            do {
              if ((uint)*(byte *)(piVar7 + 1) == (uint)*param_2) break;
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar11 & 0xff);
            }
            if (piVar7 != (int *)0x0) {
              iVar6 = *(int *)(param_2 + 4);
              iVar2 = *(int *)(param_2 + 8);
              iVar5 = *(int *)(param_2 + 0xc);
              piVar7[1] = *(int *)param_2;
              piVar7[2] = iVar6;
              piVar7[3] = iVar2;
              piVar7[4] = iVar5;
              piVar7[5] = *(int *)(param_2 + 0x10);
              return (int *)0x0;
            }
          }
        }
        uVar11 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar11 = getCurrentExceptionNumber();
          uVar11 = uVar11 & 0x1f;
        }
        if (uVar11 == 0) {
          uVar11 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar11 = getBasePriority();
          }
          bVar12 = (byte)uVar11;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          if (piRam200f6650 == (int *)0x0) goto LAB_0c14877c;
          if ((int *)*piRam200f6650 == (int *)0x0) {
            uRam200f6654 = 0;
          }
          piVar7 = (int *)*piRam200f6650;
          *piRam200f6650 = 0;
          piRam200f6650 = piVar7;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar11 & 0xff);
          }
        }
        else {
          piVar7 = (int *)0x200f6650;
          if ((piRam200f6650 == (int *)0x0) &&
             (piVar7 = (int *)0x200f6648, piVar3 = piRam200f6648, piRam200f6648 == (int *)0x0)) {
            do {
              bVar12 = (byte)piVar7;
              iVar2 = 0;
              FUN_0c124180(0x2cb2c3d4,0x178);
LAB_0c14877c:
              piVar7 = (int *)(uint)bVar12;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(piVar7);
              }
              piVar3 = (int *)report_screen_on_count_power_event(0x1c);
            } while (piVar3 == (int *)0x0);
            *(undefined1 *)(piVar3 + 6) = 1;
          }
          else {
            iVar5 = *piVar3;
            *piVar7 = iVar5;
            if (iVar5 == 0) {
              piVar7[1] = 0;
            }
            *piVar3 = 0;
          }
        }
        iVar14 = *(int *)(param_2 + 4);
        iVar5 = *(int *)(param_2 + 8);
        iVar6 = *(int *)(param_2 + 0xc);
        piVar3[1] = *(int *)param_2;
        piVar3[2] = iVar14;
        piVar3[3] = iVar5;
        piVar3[4] = iVar6;
        piVar3[5] = *(int *)(param_2 + 0x10);
        bVar12 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar10 = getBasePriority();
          bVar12 = (byte)uVar10;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        *piVar3 = 0;
        if (*(int *)(iVar2 + 0x2b4) == 0) {
          *(int **)(iVar2 + 0x2b4) = piVar3;
        }
        else {
          **(undefined4 **)(iVar2 + 0x2b8) = piVar3;
        }
        *(int **)(iVar2 + 0x2b8) = piVar3;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar12);
        }
        iVar2 = FUN_0c147f24(param_1[2],(char)piVar3[1],iVar2,(uint)bVar12);
        if (iVar2 == 0) {
          return (int *)0x0;
        }
        if (-1 < *(int *)(iVar2 + 0x10) << 0x18) {
          return (int *)0x0;
        }
        piVar3[5] = *(int *)(iVar2 + 0x14);
        (**(code **)(iVar2 + 4))((char)piVar3[1],piVar3 + 1,0);
        return (int *)0x0;
      }
    }
    else {
      if (param_1[2] != 0) {
        iVar5 = FUN_0c147f24(param_1[2],*param_2);
        if ((iVar5 == 0) || (*(int *)(iVar5 + 4) == 0)) {
LAB_0c148562:
          unaff_r9 = (int *)0x0;
        }
        else {
          puVar8 = (undefined4 *)FUN_0c147f54();
          if (puVar8 != (undefined4 *)0x0) {
            puVar8[1] = *(undefined4 *)(iVar5 + 4);
            uVar10 = *(undefined4 *)(iVar5 + 0xc);
            puVar8[2] = *(undefined4 *)(iVar5 + 8);
            puVar8[3] = uVar10;
            if (-1 < *(int *)(iVar5 + 0x10) << 0x1a) {
              STATE_SEND_START(puVar8 + 2,*param_2);
            }
            uVar10 = *(undefined4 *)(param_2 + 4);
            uVar4 = *(undefined4 *)(param_2 + 8);
            uVar13 = *(undefined4 *)(param_2 + 0xc);
            puVar8[4] = *(undefined4 *)param_2;
            puVar8[5] = uVar10;
            puVar8[6] = uVar4;
            puVar8[7] = uVar13;
            puVar8[8] = *(undefined4 *)(param_2 + 0x10);
            puVar8[8] = *(undefined4 *)(iVar5 + 0x14);
            bVar12 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar10 = getBasePriority();
              bVar12 = (byte)uVar10;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            *puVar8 = 0;
            if (param_1[0x20] == 0) {
              param_1[0x20] = (int)puVar8;
            }
            else {
              *(undefined4 **)param_1[0x21] = puVar8;
            }
            param_1[0x21] = (int)puVar8;
            if (param_1[0x30] == 0) {
              param_1[0x30] = (int)&UNK_0c208805;
              FUN_0c0dbf38(param_1);
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar12);
            }
            goto LAB_0c148562;
          }
          unaff_r9 = (int *)0xfffffff4;
        }
        bVar12 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar10 = getBasePriority();
          bVar12 = (byte)uVar10;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        if ((char)param_1[0xf] == '\x06') {
          puVar8 = (undefined4 *)param_1[0x24];
          if (puVar8 != (undefined4 *)0x0) {
            uVar13 = *(undefined4 *)(param_2 + 4);
            uVar10 = *(undefined4 *)(param_2 + 8);
            uVar4 = *(undefined4 *)(param_2 + 0xc);
            *puVar8 = *(undefined4 *)param_2;
            puVar8[1] = uVar13;
            puVar8[2] = uVar10;
            puVar8[3] = uVar4;
            puVar8[4] = *(undefined4 *)(param_2 + 0x10);
          }
          FUN_0c12a4b0(param_1 + 0x1e);
          if (param_1[0x15] != 0) {
            J03n(param_1 + 0x12);
          }
          iVar6 = *param_1;
          piVar3 = (int *)param_1[1];
          iVar5 = iVar6;
          if (piVar3 != (int *)0x0) {
            *piVar3 = iVar6;
            iVar5 = iRam200b24c0;
          }
          iRam200b24c0 = iVar5;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 4) = piVar3;
            piVar3 = piRam200b24c4;
          }
          piRam200b24c4 = piVar3;
          *param_1 = 0;
          param_1[1] = 0;
          iVar5 = systembrightnessrecovery(param_1);
          if (iVar5 != 0) {
            uVar11 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar11 = getCurrentExceptionNumber();
              uVar11 = uVar11 & 0x1f;
            }
            if ((uVar11 == 0) && (bRam200b2460 < 7)) {
              software_interrupt(0);
            }
          }
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar12);
        }
        if (iVar2 != 0) {
          if (iVar2 < 0) {
            unaff_r9 = (int *)0xffffffea;
          }
          return unaff_r9;
        }
        goto LAB_0c14859a;
      }
      FUN_0c124180(0x2cb2c3d4,0x75,0);
    }
    FUN_0c124180(0x2cb2c3d4,0x155);
  }
  bVar12 = (byte)param_2;
  FUN_0c143da0(unaff_r4,4);
LAB_0c1485b6:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar12);
  }
  return unaff_r9;
}


