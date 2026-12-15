// FUN_0c3750e8 @ 0xc3750e8  (thumb)

int FUN_0c3750e8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r4;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  undefined8 uVar8;
  
  iVar1 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar1 = FUN_0c3742ac(), iVar1 == 0)) {
    return 0;
  }
  piVar6 = (int *)(iVar1 + 0x1000);
  FUN_0c2799f4(iVar1 + 0x1058);
  piVar5 = (int *)*piVar6;
  if (piVar5 != (int *)0x0) {
    piVar4 = (int *)*piVar5;
    iVar2 = func_0x0c597140(piVar5 + 0x19,param_1 + 0x60);
    if (iVar2 == 0) goto LAB_0c37513a;
    do {
      do {
        piVar5 = piVar4;
        if (piVar5 == (int *)0x0) goto FUN_0c279a10;
        piVar4 = (int *)*piVar5;
        iVar2 = func_0x0c597140(piVar5 + 0x19,param_1 + 0x60);
      } while (iVar2 != 0);
LAB_0c37513a:
      iVar2 = func_0x0c597140(piVar5 + 1,param_1);
    } while (iVar2 != 0);
    piVar4 = (int *)*piVar6;
    if (piVar4 != (int *)0x0) {
      if (piVar4 != piVar5) {
        piVar3 = (int *)*piVar4;
        do {
          if (piVar3 == piVar5) {
            if (*piVar6 != 0) {
              bVar7 = piVar5 == *(int **)(iVar1 + 0x1004);
              if (bVar7) {
                iVar2 = 0;
              }
              else {
                iVar2 = *piVar5;
              }
              if (bVar7) {
                *(int **)(iVar1 + 0x1004) = piVar4;
              }
              *piVar4 = iVar2;
              *piVar5 = 0;
              piVar3 = (int *)*piVar4;
              goto joined_r0x0c375180;
            }
          }
          else {
joined_r0x0c375180:
            if (piVar3 == (int *)0x0) goto LAB_0c375196;
          }
          piVar4 = piVar3;
          piVar3 = (int *)*piVar3;
        } while( true );
      }
      *piVar6 = *piVar5;
      if (*(int **)(iVar1 + 0x1004) == piVar5) {
        *(undefined4 *)(iVar1 + 0x1004) = 0;
      }
    }
LAB_0c375196:
    FUN_0ca57f88(piVar5);
    FUN_0c3746f0();
  }
FUN_0c279a10:
  iVar1 = FUN_0ca458a8(iVar1 + 0x1058);
  if (iVar1 != 0) {
    uVar8 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
    *(undefined4 *)((int)((ulonglong)uVar8 >> 0x20) * 2) = unaff_r4;
    iVar1 = FUN_0ca45934((int)uVar8,0);
    return -iVar1;
  }
  return 0;
}


