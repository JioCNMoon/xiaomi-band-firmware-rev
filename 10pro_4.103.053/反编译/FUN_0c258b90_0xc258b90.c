// FUN_0c258b90 @ 0xc258b90  (thumb)

undefined8 FUN_0c258b90(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined4 *in_stack_00000004;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  piVar7 = (int *)*in_stack_00000004;
  piVar10 = (int *)in_stack_00000004[2];
  uVar9 = in_stack_00000004[3];
  if (in_stack_00000004[1] == -1) {
    piVar11 = piVar10;
    if (uVar9 != 0xffffffff) {
      if (uVar9 != 2) goto LAB_0c258cd2;
      piVar11 = (int *)0x0;
    }
    if (*(short *)((int)piVar7 + 6) != 0x29) {
      if (*(int **)(piVar7[4] + 0x2c) != piVar11) {
        if (-1 < (int)((uint)*(byte *)((int)piVar7 + 5) << 0x1f)) goto LAB_0c258be2;
        piVar4 = piVar11;
        if (piVar11 != (int *)0x0) {
          do {
            if (piVar7 == piVar4) goto LAB_0c258be2;
            piVar1 = piVar4 + 4;
            piVar4 = *(int **)(*piVar1 + 0x2c);
          } while (*(int **)(*piVar1 + 0x2c) != (int *)0x0);
          if (0xfffffff4 < uVar9) {
            *piVar10 = *piVar10 + 1;
          }
        }
        uVar12 = FUN_0c236d60(param_1,piVar7,0);
        if ((int)uVar12 != 0) goto LAB_0c258cda;
        iVar8 = piVar7[4];
        piVar7 = *(int **)(iVar8 + 0x2c);
        if ((piVar7 != (int *)0x0) && (iVar5 = *piVar7, *piVar7 = iVar5 + -1, iVar5 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar12 >> 0x20),piVar7,
                       0xffffffff);
        }
        *(int **)(iVar8 + 0x2c) = piVar11;
      }
LAB_0c258c1c:
      uVar2 = 1;
      uVar3 = 1;
      goto LAB_0c258c20;
    }
    piVar7 = (int *)FUN_0c22c3a8(param_1,&uStack_38,piVar7,0xffffffff,0x62);
    if (piVar7 != (int *)0x0) {
      iStack_30 = *piVar7;
      iStack_2c = piVar7[1];
      if (iStack_34 == 3) {
        iVar8 = FUN_0c25582c(param_1,iStack_2c,iStack_30,iStack_2c,piVar10,uVar9,0);
        if (-1 < iVar8) {
          if (iVar8 != 0) goto LAB_0c258c1c;
LAB_0c258be2:
          uVar2 = 0;
          uVar3 = 1;
          goto LAB_0c258c20;
        }
      }
      else {
        piStack_28 = piVar10;
        uStack_24 = uVar9;
        uVar12 = FUN_0c2211e8(param_1,2,uStack_38,iStack_34,*(undefined8 *)(piVar7 + 2),2,&iStack_30
                             );
        iVar8 = (int)((ulonglong)uVar12 >> 0x20);
        if (iVar8 != 6) {
          iVar8 = FUN_0c215e58(param_1,iVar8,(int)uVar12,iVar8);
          if (iVar8 == 0) goto LAB_0c258be2;
          iVar5 = *piVar7;
          iVar6 = piVar7[1];
          iVar8 = iVar6 + 1;
          if (iVar8 == 0) {
            if (*(short *)(iVar5 + 6) == 0x29) {
              uVar13 = FUN_0c224910(param_1);
              if ((int)uVar13 < 0) goto LAB_0c258cda;
            }
            else {
              uVar13 = (ulonglong)CONCAT24(*(short *)(iVar5 + 6),(uint)*(byte *)(iVar5 + 5)) &
                       0xffffffff00000001;
            }
            iVar8 = (int)(uVar13 >> 0x20);
            if ((int)uVar13 != 0) goto LAB_0c258c1c;
            iVar5 = *piVar7;
            iVar6 = piVar7[1];
          }
          uVar12 = FUN_0c254a28(param_1,iVar8,iVar5,iVar6);
          iVar8 = (int)((ulonglong)uVar12 >> 0x20);
          if (iVar8 != 6) {
            if (piVar10 == (int *)uVar12) {
              FUN_0c214a60(param_1,iVar8,piVar10,iVar8);
              goto LAB_0c258c1c;
            }
            FUN_0c214a60(param_1,iVar8,(int *)uVar12,iVar8);
            FUN_0c22687c(param_1,0x2cbe2d3c);
          }
        }
      }
    }
  }
  else {
LAB_0c258cd2:
    FUN_0c22687c(param_1,0x2cbe2f54);
  }
LAB_0c258cda:
  uVar2 = 0;
  uVar3 = 6;
LAB_0c258c20:
  return CONCAT44(uVar3,uVar2);
}


