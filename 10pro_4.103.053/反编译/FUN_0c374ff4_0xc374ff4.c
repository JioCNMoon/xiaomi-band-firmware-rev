// FUN_0c374ff4 @ 0xc374ff4  (thumb)

int FUN_0c374ff4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 unaff_r4;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar1 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar1 = FUN_0c3742ac(), iVar1 == 0)) {
    return 0;
  }
  FUN_0c2799f4(iVar1 + 0x1058);
  iVar2 = iRam201032ac;
  if (((iRam201032ac != 0) || (iVar2 = FUN_0c3742ac(), iVar2 != 0)) &&
     (piVar7 = *(int **)(iVar2 + 0x1000), piVar7 != (int *)0x0)) {
    do {
      iVar2 = func_0x0c597140(piVar7 + 0x19,(int *)(param_1 + 0x60));
      if ((iVar2 == 0) && (iVar2 = func_0x0c597140(piVar7 + 1,param_1), iVar2 == 0)) {
        piVar6 = (int *)(param_1 + 0x20);
        piVar5 = piVar7 + 9;
        do {
          iVar9 = *piVar6;
          iVar8 = piVar6[1];
          iVar2 = piVar6[2];
          iVar4 = piVar6[3];
          piVar6 = piVar6 + 4;
          *piVar5 = iVar9;
          piVar5[1] = iVar8;
          piVar5[2] = iVar2;
          piVar5[3] = iVar4;
          piVar5 = piVar5 + 4;
        } while (piVar6 != (int *)(param_1 + 0x60));
        piVar7[0x29] = *(int *)(param_1 + 0xa0);
        FUN_0c3746f0();
        goto FUN_0c279a10;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
  puVar3 = (undefined4 *)ps_record_2(1,0xac);
  if (puVar3 != (undefined4 *)0x0) {
    func_0x0c595e30(puVar3 + 1,param_1,0xa4);
    *puVar3 = 0;
    if (*(int *)(iVar1 + 0x1000) == 0) {
      *(int *)(iVar1 + 0x1000) = (int)puVar3;
    }
    else {
      **(undefined4 **)(iVar1 + 0x1004) = puVar3;
    }
    *(undefined4 **)(iVar1 + 0x1004) = puVar3;
    FUN_0c3746f0();
  }
FUN_0c279a10:
  iVar1 = FUN_0ca458a8(iVar1 + 0x1058);
  if (iVar1 != 0) {
    uVar10 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
    *(undefined4 *)((int)((ulonglong)uVar10 >> 0x20) * 2) = unaff_r4;
    iVar1 = FUN_0ca45934((int)uVar10,0);
    return -iVar1;
  }
  return 0;
}


