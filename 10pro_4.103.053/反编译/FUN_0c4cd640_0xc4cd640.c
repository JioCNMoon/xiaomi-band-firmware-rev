// FUN_0c4cd640 @ 0xc4cd640  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4cd640(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  code *pcVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_70;
  int iStack_6c;
  char *pcStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c4d4674();
  if (iVar2 == 0) {
    uVar12 = 0x12f;
    uVar13 = 0x2cc1fab4;
    uVar8 = 0x2cc1fb0c;
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_0c4d4684(param_1);
    if (iVar3 == 0) {
      iVar2 = 0x131;
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1fa9c,0x131,0x2cc1fbb0,0x2cc1fac8,0x2cd054b0,0x2cc1fb98);
      FUN_0ca3dfe4(0x2cc1fb54,0x131,0);
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x148);
      if (iVar2 != 0) {
        uVar13 = *(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x14);
        FUN_0ca4ef40(6,0,0x2cc1fc40,0x2cc1fa9c,0x13a,(char)param_1[0xe],param_1[1]);
        piVar11 = param_1;
        do {
          if (((char)piVar11[0xe] == '\x05') || ((char)piVar11[0xe] == '\x06')) goto LAB_0c4cd6f4;
          if ((*(code **)(*piVar11 + 8) != (code *)&UNK_0c4cabf9) &&
             (iVar2 = (**(code **)(*piVar11 + 8))(piVar11), iVar2 != 0)) {
            pcVar9 = *(code **)(*piVar11 + 8);
joined_r0x0c4cd7de:
            if ((pcVar9 != (code *)&UNK_0c4cabf9) && (iVar2 = (*pcVar9)(piVar11), iVar2 != 0))
            goto LAB_0c4cd778;
            piVar4 = (int *)piVar11[0x1c];
            piVar10 = (int *)piVar11[0x1d];
            if (piVar10 != (int *)0x0) {
              piVar7 = piVar10 + 1;
              do {
                ExclusiveAccess(piVar7);
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = *piVar7 + 1;
              if (piVar4 == (int *)0x0) {
                iVar2 = *piVar7;
                *piVar7 = iVar2 + -1;
                if (iVar2 == 0) {
                  (**(code **)(*piVar10 + 8))(piVar10);
                  FUN_0c9c1c5c(piVar10);
                }
              }
              else {
                iVar2 = *piVar7;
                *piVar7 = iVar2 + -1;
                if (iVar2 == 0) {
                  (**(code **)(*piVar10 + 8))(piVar10);
                  FUN_0c9c1c5c(piVar10);
                }
                piVar4 = (int *)piVar11[0x1c];
                piVar10 = (int *)piVar11[0x1d];
                if (piVar10 == (int *)0x0) {
LAB_0c4cd7ee:
                  (**(code **)(*piVar4 + 0x18))(piVar4,piVar11,param_2);
                }
                else {
                  piVar7 = piVar10 + 1;
                  do {
                    ExclusiveAccess(piVar7);
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = *piVar7 + 1;
                  (**(code **)(*piVar4 + 0x18))(piVar4,piVar11,param_2);
                  iVar2 = *piVar7;
                  *piVar7 = iVar2 + -1;
                  if (iVar2 == 0) {
                    (**(code **)(*piVar10 + 8))(piVar10);
                    FUN_0c9c1c5c(piVar10);
                  }
                }
              }
LAB_0c4cd778:
              iVar2 = param_1[0xd];
              goto joined_r0x0c4cd77c;
            }
            if (piVar4 == (int *)0x0) goto LAB_0c4cd778;
            goto LAB_0c4cd7ee;
          }
          iVar2 = piVar11[0x1c];
          piVar4 = (int *)piVar11[0x1d];
          if (piVar4 == (int *)0x0) {
            if (iVar2 != 0) goto LAB_0c4cd6f4;
          }
          else {
            piVar10 = piVar4 + 1;
            do {
              ExclusiveAccess(piVar10);
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = *piVar10 + 1;
            if (iVar2 != 0) {
              iVar2 = *piVar10;
              *piVar10 = iVar2 + -1;
              if (iVar2 == 0) {
                (**(code **)(*piVar4 + 8))();
                FUN_0c9c1c5c(piVar4);
              }
LAB_0c4cd6f4:
              pcVar9 = *(code **)(*piVar11 + 8);
              goto joined_r0x0c4cd7de;
            }
            iVar2 = *piVar10;
            *piVar10 = iVar2 + -1;
            if (iVar2 == 0) {
              (**(code **)(*piVar4 + 8))();
              FUN_0c9c1c5c(piVar4);
            }
          }
          piVar11 = (int *)FUN_0c4d4bb4(piVar11);
        } while (piVar11 != (int *)0x0);
        iVar2 = param_1[0xd];
joined_r0x0c4cd77c:
        if (-1 < iVar2 << 0x1e) {
          return;
        }
        if (*param_2 != 1 || param_2[1] != 0) {
          return;
        }
        piVar11 = (int *)param_1[0xc];
        iVar2 = (**(code **)(*piVar11 + 0x40))(piVar11);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc1fc8c,0x2cc1fc7c,0xc4,0x2cc1fc7c);
          return;
        }
        uStack_70 = 0;
        iStack_6c = 0;
        pcStack_68 = (char *)0x0;
        iVar2 = (**(code **)(*piVar11 + 0x88))(piVar11,0x2cbe413c,&uStack_70);
        if (iVar2 == 0) {
          if ((int)(uStack_70 << 0x1f) < 0) {
            pcVar6 = pcStack_68;
            if (iStack_6c == 0) goto LAB_0c4cd8ee;
          }
          else {
            if ((byte)uStack_70 >> 1 == 0) {
              return;
            }
            pcVar6 = (char *)((int)&uStack_70 + 1);
          }
          uVar5 = func_0x0c5975d8(pcVar6);
          if ((((uVar5 < 5) || (*pcVar6 != 'h')) || (pcVar6[1] != 't')) ||
             ((pcVar6[2] != 't' || (pcVar6[3] != 'p')))) {
            iVar2 = FUN_0c5294a4(uVar13);
            uStack_28 = 2;
            uStack_24 = 2;
            uStack_60 = 0;
            uStack_5c = 0;
            uStack_54 = 0;
            uStack_50 = 0;
            uStack_48 = 0;
            uStack_44 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_64 = 0;
            uStack_58 = 0;
            uStack_4c = 0;
            uStack_40 = 0;
            uStack_34 = 0;
            if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
              iVar3 = *(int *)(iVar2 + 0x44);
            }
            else {
              iVar3 = iVar2 + 0x3d;
            }
            uStack_30 = 2;
            uStack_2c = 2;
            FUN_0c9c2d70(&uStack_64,iVar3);
            pcVar6 = pcStack_68;
            if (-1 < (int)(uStack_70 << 0x1f)) {
              pcVar6 = (char *)((int)&uStack_70 + 1);
            }
            iVar3 = FUN_0c502058(&uStack_64,pcVar6);
            if (iVar3 == 0) {
              (**(code **)(**(int **)(iVar2 + 0xf4) + 8))(*(int **)(iVar2 + 0xf4),&uStack_64);
            }
            if ((int)(uStack_40 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
            }
            if ((int)(uStack_4c << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_44,uStack_4c & 0xfffffffe);
            }
            if ((int)(uStack_58 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_50,uStack_58 & 0xfffffffe);
            }
            if ((int)(uStack_64 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_5c,uStack_64 & 0xfffffffe);
            }
          }
        }
        if (-1 < (int)(uStack_70 << 0x1f)) {
          return;
        }
LAB_0c4cd8ee:
        FUN_0c9c1eac(pcStack_68,uStack_70 & 0xfffffffe);
        return;
      }
    }
    uVar12 = 0x135;
    uVar13 = 0x2cc1ec98;
    uVar8 = 0x2cc1fbf8;
  }
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1fa9c,uVar12,uVar8,0x2cc1fac8,0x2cd054b0,uVar13);
  FUN_0ca3dfe4(0x2cc1fb54,uVar12,iVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


