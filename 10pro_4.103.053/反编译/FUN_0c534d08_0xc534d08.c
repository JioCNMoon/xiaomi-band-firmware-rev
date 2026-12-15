// FUN_0c534d08 @ 0xc534d08  (thumb)

void FUN_0c534d08(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  undefined1 auStack_140 [4];
  int *piStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  char *pcStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  char *pcStack_124;
  int *apiStack_120 [64];
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  FUN_0c5386f0(apiStack_120);
  piVar5 = apiStack_120[0];
  piVar1 = *(int **)(param_1 + 0x10);
  apiStack_120[0] = (int *)0x0;
  *(int **)(param_1 + 0x10) = piVar5;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
    piVar5 = apiStack_120[0];
    apiStack_120[0] = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  uVar2 = FUN_0c39f940(param_2);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  (**(code **)(**(int **)(param_1 + 0x10) + 8))(auStack_140);
  pcVar3 = (char *)FUN_0c536a60(apiStack_120,0xff);
  uStack_138 = 0;
  uStack_134 = 0;
  pcStack_130 = (char *)0x0;
  pcVar10 = pcVar3;
  uVar13 = uStack_134;
  if (*pcVar3 != '\0') {
    do {
      pcVar10 = pcVar10 + 1;
    } while (*pcVar10 != '\0');
    uVar11 = (int)pcVar10 - (int)pcVar3;
    if (uVar11 != 0) {
      pcVar4 = (char *)((int)&uStack_138 + 1);
      if ((pcVar3 < pcVar4) || ((char *)((int)&uStack_138 + 2) <= pcVar3)) {
        if ((10 < uVar11) &&
           (FUN_0c9c2924(&uStack_138,10,uVar11 - 10,0,0,0,0), (int)(uStack_138 << 0x1f) < 0)) {
          pcVar4 = pcStack_130;
        }
        uStack_134 = 0;
        pcVar8 = pcVar4;
        if (pcVar3 != pcVar10) {
          if ((uVar11 - 1 < 6) || ((uint)((int)pcVar4 - (int)(pcVar3 + 1)) < 3)) {
            pcVar3 = pcVar3 + -1;
            pcVar8 = pcVar4 + uVar11;
            do {
              pcVar3 = pcVar3 + 1;
              pcVar10 = pcVar4 + 1;
              *pcVar4 = *pcVar3;
              pcVar4 = pcVar10;
            } while (pcVar8 != pcVar10);
          }
          else {
            uVar13 = uVar11 & 0xfffffffc;
            pcVar9 = pcVar3;
            do {
              pcVar12 = pcVar9;
              pcVar9 = pcVar12 + 4;
              *(undefined4 *)pcVar8 = *(undefined4 *)pcVar12;
              pcVar8 = pcVar8 + 4;
            } while (pcVar9 != pcVar3 + uVar13);
            pcVar8 = pcVar4 + uVar13;
            if (uVar11 != uVar13) {
              pcVar4[(uVar11 >> 2) * 4] = pcVar3[(uVar11 >> 2) * 4];
              if (pcVar10 != pcVar12 + 5) {
                pcVar8[1] = pcVar12[5];
                if (pcVar10 != pcVar12 + 6) {
                  pcVar9 = (char *)(uint)(byte)pcVar12[6];
                }
                if (pcVar10 != pcVar12 + 6) {
                  pcVar8[2] = (char)pcVar9;
                }
              }
              pcVar8 = pcVar4 + uVar11;
            }
          }
        }
        *pcVar8 = '\0';
        uVar13 = uVar11;
        if (-1 < (int)(uStack_138 << 0x1f)) {
          uStack_138 = CONCAT31(uStack_138._1_3_,(char)uVar11 * '\x02');
          uVar13 = uStack_134;
        }
      }
      else {
        if (0xffffffef < uVar11) {
          piVar5 = (int *)FUN_0ca47fd4();
          if (*piVar5 != 0) {
            FUN_0c535014();
          }
          if (piVar5[1] != 0) {
            FUN_0c535014();
          }
          piVar1 = (int *)piVar5[8];
          if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)(*piVar1 + 8))(piVar1);
            FUN_0c9c1c5c(piVar1);
          }
          if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
            FUN_0c9c1eac(piVar5[6],piVar5[4] & 0xfffffffe);
          }
          FUN_0c9c1e9c(piVar5,0x24);
          return;
        }
        if (uVar11 < 0xb) {
          uStack_12c = (int *)CONCAT31(uStack_12c._1_3_,(char)uVar11 * '\x02');
          pcVar4 = (char *)((int)&uStack_12c + 1);
        }
        else {
          uVar13 = uVar11 + 0x10 & 0xfffffff0;
          pcVar4 = (char *)FUN_0c9c1e5c(uVar13);
          uStack_12c = (int *)(uVar13 | 1);
          uStack_128 = uVar11;
          pcStack_124 = pcVar4;
        }
        pcVar8 = pcVar4;
        if (pcVar3 != pcVar10) {
          if ((uVar11 - 1 < 6) || ((uint)((int)pcVar4 - (int)(pcVar3 + 1)) < 3)) {
            pcVar3 = pcVar3 + -1;
            pcVar10 = pcVar4;
            do {
              pcVar3 = pcVar3 + 1;
              pcVar9 = pcVar10 + 1;
              *pcVar10 = *pcVar3;
              pcVar10 = pcVar9;
              pcVar8 = pcVar4 + uVar11;
            } while (pcVar9 != pcVar4 + uVar11);
          }
          else {
            uVar13 = uVar11 & 0xfffffffc;
            pcVar12 = pcVar3 + uVar13;
            pcVar9 = pcVar3;
            do {
              pcVar7 = pcVar9 + 4;
              *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
              pcVar8 = pcVar8 + 4;
              pcVar9 = pcVar7;
            } while (pcVar12 != pcVar7);
            pcVar8 = pcVar4 + uVar13;
            if (uVar11 != uVar13) {
              pcVar4[(uVar11 >> 2) * 4] = pcVar3[(uVar11 >> 2) * 4];
              if ((pcVar10 == pcVar12 + 1) || (pcVar8[1] = pcVar12[1], pcVar10 == pcVar12 + 2)) {
                pcVar8 = pcVar4 + uVar11;
              }
              else {
                pcVar8[2] = pcVar12[2];
                pcVar8 = pcVar4 + uVar11;
              }
            }
          }
        }
        *pcVar8 = '\0';
        pcVar10 = pcStack_124;
        uVar13 = uStack_128;
        if (-1 < (int)uStack_12c << 0x1f) {
          pcVar10 = (char *)((int)&uStack_12c + 1);
          uVar13 = (uint)uStack_12c >> 1 & 0x7f;
        }
        FUN_0c9c25bc(&uStack_138,pcVar10,uVar13);
        uVar13 = uStack_134;
        if ((int)uStack_12c << 0x1f < 0) {
          FUN_0c9c1eac(pcStack_124,(uint)uStack_12c & 0xfffffffe);
          uVar13 = uStack_134;
        }
      }
    }
  }
  uStack_134 = uVar13;
  FUN_0c53f614(apiStack_120,auStack_140,&uStack_138);
  piVar5 = apiStack_120[0];
  piVar1 = *(int **)(param_1 + 0x18);
  apiStack_120[0] = (int *)0x0;
  *(int **)(param_1 + 0x18) = piVar5;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
    piVar5 = apiStack_120[0];
    apiStack_120[0] = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  if ((int)(uStack_138 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_130,uStack_138 & 0xfffffffe);
  }
  if ((piStack_13c != (int *)0x0) &&
     (iVar6 = piStack_13c[1], piStack_13c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)(*piStack_13c + 8))(piStack_13c);
    FUN_0c9c1c5c(piStack_13c);
  }
  uStack_12c = (int *)FUN_0c9c1e5c(8);
  if (uStack_12c != (int *)0x0) {
    *uStack_12c = 0x2cdbaf20;
    uStack_12c[1] = param_1;
  }
  FUN_0c536a50(apiStack_120,&uStack_12c);
  piVar5 = apiStack_120[0];
  piVar1 = *(int **)(param_1 + 0x1c);
  apiStack_120[0] = (int *)0x0;
  *(int **)(param_1 + 0x1c) = piVar5;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
    piVar5 = apiStack_120[0];
    apiStack_120[0] = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  piVar5 = uStack_12c;
  uStack_12c = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  return;
}


