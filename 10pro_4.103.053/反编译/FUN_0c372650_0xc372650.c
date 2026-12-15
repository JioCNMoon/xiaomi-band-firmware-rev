// FUN_0c372650 @ 0xc372650  (thumb)

int FUN_0c372650(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_r4;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  
  iVar1 = iRam20103264;
  if ((iRam20103264 == 0) && (iVar1 = FUN_0c373c40(), iVar1 == 0)) {
    return 0;
  }
  iVar7 = 0;
  FUN_0c2799f4(iVar1 + 0x1008);
  do {
    piVar6 = *(int **)(iVar1 + iVar7 * 8);
    if (piVar6 != (int *)0x0) {
      piVar8 = (int *)*piVar6;
      FUN_0c373b8c(param_1,piVar6);
      if (piVar6[3] == 0) goto LAB_0c373f08;
LAB_0c373eee:
      piVar6 = piVar8;
      if (piVar8 != (int *)0x0) {
        while( true ) {
          piVar8 = (int *)*piVar6;
          FUN_0c373b8c(param_1,piVar6);
          if (piVar6[3] != 0) break;
LAB_0c373f08:
          iVar3 = iRam20103264;
          if (iRam20103264 == 0) {
            iVar3 = FUN_0c373c40();
            if (iVar3 == 0) break;
            iVar2 = FUN_0c370e70(piVar6[2]);
            iVar4 = *piVar6;
            piVar5 = (int *)piVar6[1];
            if (piVar5 == (int *)0x0) goto LAB_0c373f64;
LAB_0c373f1e:
            *piVar5 = iVar4;
            if (iVar4 != 0) goto LAB_0c373f22;
LAB_0c373f76:
            *(int **)(iVar3 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8 + 4) = piVar5;
          }
          else {
            iVar2 = FUN_0c370e70(piVar6[2]);
            iVar4 = *piVar6;
            piVar5 = (int *)piVar6[1];
            if (piVar5 != (int *)0x0) goto LAB_0c373f1e;
LAB_0c373f64:
            *(int *)(iVar3 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8) = iVar4;
            if (iVar4 == 0) goto LAB_0c373f76;
LAB_0c373f22:
            *(int **)(iVar4 + 4) = piVar5;
          }
          FUN_0ca57f88(piVar6[2]);
          FUN_0ca57f88(piVar6);
          piVar6 = piVar8;
          if (piVar8 == (int *)0x0) goto LAB_0c373f36;
        }
        goto LAB_0c373eee;
      }
    }
LAB_0c373f36:
    iVar7 = iVar7 + 1;
    if (iVar7 == 0x100) {
      iVar1 = FUN_0ca458a8(iVar1 + 0x1008);
      if (iVar1 == 0) {
        return 0;
      }
      uVar9 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
      *(undefined4 *)((int)((ulonglong)uVar9 >> 0x20) * 2) = unaff_r4;
      iVar1 = FUN_0ca45934((int)uVar9,0);
      return -iVar1;
    }
  } while( true );
}


