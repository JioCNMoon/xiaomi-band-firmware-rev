// FUN_0c17fe30 @ 0xc17fe30  (thumb)

void FUN_0c17fe30(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  char acStack_248 [32];
  int aiStack_228 [64];
  undefined4 auStack_128 [65];
  
  iVar13 = *param_4;
  if (0 < iVar13) {
    iVar10 = 0;
    iVar7 = 0;
    while (iVar2 = FUN_0c1241a8(iVar7), iVar2 != 0) {
      iVar2 = FUN_0c130c48(param_2,iVar2,iVar13);
      piVar15 = aiStack_228 + iVar10;
      if (iVar2 == 0) {
        iVar10 = iVar10 + 1;
        *piVar15 = iVar7;
        if (0x3f < iVar10) {
          iVar7 = iVar10;
          if (puRam20100cc4 != (undefined4 *)0x0) goto LAB_0c17fea0;
          iVar2 = 0;
          goto LAB_0c17feba;
        }
      }
      iVar7 = iVar7 + 1;
    }
    iVar7 = iVar10;
    if (puRam20100cc4 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
LAB_0c17fea0:
      iVar2 = (*(code *)*puRam20100cc4)(param_2,auStack_128,iVar13);
      iVar10 = iVar7 + iVar2;
    }
    if (iVar10 == 1) {
      if (iVar7 == 1) {
        iVar10 = FUN_0c1241a8(aiStack_228[0]);
      }
      else {
        iVar10 = (*(code *)puRam20100cc4[1])(auStack_128[0]);
      }
      iVar7 = func_0x0c4c85b0(iVar10);
      if (iVar13 < iVar7) {
        puVar12 = (undefined1 *)(param_2 + iVar13 + -1);
        puVar9 = (undefined1 *)(iVar13 + -1 + iVar10);
        do {
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
          *puVar12 = *puVar9;
          (**(code **)(param_1 + 4))(param_1);
        } while ((undefined1 *)(iVar10 + iVar7 + -1) != puVar9);
        *param_4 = iVar7;
      }
    }
    else {
      bVar1 = 1 < iVar10;
      iVar10 = iVar7;
      if (bVar1) {
LAB_0c17feba:
        (**(code **)(param_1 + 4))(param_1,10);
        func_0x0c4c8980(acStack_248,0,0x20);
        if (0 < iVar2) {
          iVar7 = 0;
          puVar14 = auStack_128;
          do {
            iVar3 = (*(code *)puRam20100cc4[1])(*puVar14);
            if (acStack_248[0] == '\0') {
              FUN_0c130ab8(acStack_248,iVar3,0x20);
            }
            (**(code **)(param_1 + 4))(param_1,0x20);
            (**(code **)(param_1 + 4))(param_1,0x20);
            pcVar8 = acStack_248;
            for (iVar16 = 0; iVar4 = func_0x0c4c85b0(iVar3), iVar16 < iVar4; iVar16 = iVar16 + 1) {
              cVar6 = *(char *)(iVar3 + iVar16);
              if ((iVar16 < 0x20) && (*pcVar8 != cVar6)) {
                *pcVar8 = '\0';
                cVar6 = *(char *)(iVar3 + iVar16);
              }
              (**(code **)(param_1 + 4))(param_1,cVar6);
              pcVar8 = pcVar8 + 1;
            }
            (**(code **)(param_1 + 4))(param_1,10);
            iVar7 = iVar7 + 1;
            puVar14 = puVar14 + 1;
          } while (iVar7 != iVar2);
        }
        if (0 < iVar10) {
          iVar7 = 0;
          piVar15 = aiStack_228;
          do {
            iVar2 = FUN_0c1241a8(*piVar15);
            if (acStack_248[0] == '\0') {
              FUN_0c130ab8(acStack_248,iVar2,0x20);
            }
            (**(code **)(param_1 + 4))(param_1,0x20);
            (**(code **)(param_1 + 4))(param_1,0x20);
            pcVar8 = acStack_248;
            for (uVar11 = 0; uVar5 = func_0x0c4c85b0(iVar2), uVar11 < uVar5; uVar11 = uVar11 + 1) {
              cVar6 = *(char *)(iVar2 + uVar11);
              if (((int)uVar11 < 0x20) && (*pcVar8 != cVar6)) {
                *pcVar8 = '\0';
                cVar6 = *(char *)(iVar2 + uVar11);
              }
              (**(code **)(param_1 + 4))(param_1,cVar6);
              pcVar8 = pcVar8 + 1;
            }
            (**(code **)(param_1 + 4))(param_1,10);
            iVar7 = iVar7 + 1;
            piVar15 = piVar15 + 1;
          } while (iVar7 != iVar10);
        }
        FUN_0c130ab8(param_2,acStack_248,param_3);
        iVar10 = func_0x0c4c85b0(acStack_248);
        if (iRam20100cc8 != 0) {
          for (iVar7 = 0; iVar2 = iRam20100cc8, iVar3 = func_0x0c4c85b0(iRam20100cc8), iVar7 < iVar3
              ; iVar7 = iVar7 + 1) {
            (**(code **)(param_1 + 4))(param_1,*(undefined1 *)(iVar2 + iVar7));
          }
        }
        if (iVar10 != 0) {
          puVar9 = (undefined1 *)(param_2 + -1);
          puVar12 = puVar9 + iVar10;
          do {
            puVar9 = puVar9 + 1;
            (**(code **)(param_1 + 4))(param_1,*puVar9);
          } while (puVar12 != puVar9);
          if (iVar13 < iVar10) {
            *param_4 = iVar10;
          }
        }
      }
    }
  }
  return;
}


