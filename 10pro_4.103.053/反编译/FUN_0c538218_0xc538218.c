// FUN_0c538218 @ 0xc538218  (thumb)

void FUN_0c538218(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  
  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
  iVar4 = *(int *)*param_1;
  FUN_0c9c1db4(iVar4 + 0x58);
  FUN_0c9c1dcc(iVar4 + 0x58);
  piVar6 = *(int **)(iVar4 + 0x4c);
  piVar5 = *(int **)(iVar4 + 0x50);
  iVar7 = *(int *)(iVar4 + 0x54);
  *(undefined4 *)(iVar4 + 0x4c) = 0;
  *(undefined4 *)(iVar4 + 0x50) = 0;
  *(undefined4 *)(iVar4 + 0x54) = 0;
  if (piVar5 == piVar6) {
    if (piVar6 == (int *)0x0) {
      return;
    }
  }
  else {
    do {
      if ((int *)piVar6[4] == (int *)0x0) {
        uVar9 = FUN_0ca47fd4();
        iVar4 = (int)((ulonglong)uVar9 >> 0x20);
        iVar7 = *(int *)(iVar4 + 8);
        *(undefined4 *)uVar9 = *(undefined4 *)(iVar4 + 4);
        ((undefined4 *)uVar9)[1] = iVar7;
        if (iVar7 != 0) {
          piVar5 = (int *)(iVar7 + 4);
          do {
            ExclusiveAccess(piVar5);
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = *piVar5 + 1;
        }
        return;
      }
      piVar3 = piVar6 + 6;
      (**(code **)(*(int *)piVar6[4] + 0x18))();
      piVar8 = piVar6;
      if (piVar3 == piVar5) {
        if (piVar6 != piVar5) goto LAB_0c5382a4;
        break;
      }
      do {
        while( true ) {
          piVar2 = (int *)piVar3[-2];
          piVar3[-2] = 0;
          if (piVar2 == piVar8) {
            (**(code **)(piVar3[-6] + 0x10))(piVar8);
          }
          else if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x14))();
          }
          piVar2 = (int *)piVar3[4];
          if (piVar2 != (int *)0x0) break;
          piVar3[-2] = 0;
          piVar3 = piVar3 + 6;
          piVar8 = piVar8 + 6;
          if (piVar3 == piVar5) goto LAB_0c5382a0;
        }
        if (piVar2 == piVar3) {
          piVar3[-2] = (int)piVar8;
          (**(code **)(*piVar3 + 0xc))(piVar3,piVar8);
        }
        else {
          piVar3[-2] = (int)piVar2;
          piVar3[4] = 0;
        }
        piVar3 = piVar3 + 6;
        piVar8 = piVar8 + 6;
      } while (piVar3 != piVar5);
LAB_0c5382a0:
      if (piVar8 != piVar5) {
LAB_0c5382a4:
        while( true ) {
          piVar3 = (int *)piVar5[-2];
          piVar5 = piVar5 + -6;
          if (piVar5 == piVar3) break;
          if (piVar3 == (int *)0x0) goto LAB_0c5382a0;
          (**(code **)(*piVar3 + 0x14))();
          if (piVar8 == piVar5) goto LAB_0c5382bc;
        }
        (**(code **)(*piVar5 + 0x10))(piVar5);
        goto LAB_0c5382a0;
      }
LAB_0c5382bc:
    } while (piVar6 != piVar5);
  }
  FUN_0c9c1e9c(piVar6,iVar7 - (int)piVar6);
  return;
}


