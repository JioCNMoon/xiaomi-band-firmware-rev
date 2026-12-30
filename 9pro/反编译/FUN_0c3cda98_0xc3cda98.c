// FUN_0c3cda98 @ 0xc3cda98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cda98(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  short *psVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined2 uVar12;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  uRam200d6b10 = param_2;
  uVar4 = FUN_0c3ca5ac(0xffffffff);
  psVar2 = _FUN_0c3cdc10;
  uVar12 = *(undefined2 *)((int)param_1 + 0x16);
  piVar5 = (int *)FUN_0c3c6a02(_FUN_0c3cdc10,uVar12);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_0c3c6a02(0x200d1100);
    iVar7 = _FUN_0c3cdc3c;
    if (piVar5 != (int *)0x0) goto LAB_0c3cdace;
    iVar8 = (**(code **)(*(int *)(_FUN_0c3cdc3c + 0x18) + 4))(uVar12);
    if (iVar8 == 0) {
      uVar4 = 0x2c750047;
    }
    else {
      piVar5 = (int *)FUN_0c1d7e94(psVar2 + 2);
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar8;
        piVar5[3] = 4;
        piVar5[4] = 0;
        piVar5[5] = 0;
        *(undefined2 *)(piVar5 + 1) = 0;
        uVar11 = num_connects(0);
        *(undefined8 *)(piVar5 + 8) = uVar11;
        uVar11 = FUN_0c3e1a9c();
        *(undefined8 *)(piVar5 + 10) = uVar11;
        uVar3 = uRam200adb18;
        piVar5[2] = (int)psVar2;
        *(undefined1 *)(piVar5 + 6) = uVar3;
        FUN_0c06b0e8(6,0x2c75008c,0x2c74ea2c,0x2c75122a,*(undefined4 *)(*piVar5 + 8),uVar3);
        *psVar2 = *psVar2 + 1;
        (**(code **)(*(int *)(iVar7 + 0x18) + 0x2c))(*piVar5,0);
        goto LAB_0c3cdad4;
      }
      uVar12 = *(undefined2 *)((int)param_1 + 0x16);
      uVar4 = 0x2c750064;
    }
    FUN_0c06b0e8(3,uVar4,0x2c74ea2c,0x2c751265,uVar12);
  }
  else {
    if (piVar5 != *(int **)(psVar2 + 6)) {
LAB_0c3cdace:
      FUN_0c3cd9fc(piVar5,param_1);
    }
LAB_0c3cdad4:
    piVar6 = (int *)FUN_0c3c6a1e(piVar5,(short)param_1[5]);
    if (piVar6 == (int *)0x0) {
      piVar9 = (int *)FUN_0c1d7e94(piVar5 + 3);
      if (piVar9 == (int *)0x0) goto LAB_0c3cdb2e;
      *piVar9 = (int)param_1;
      *(short *)(piVar5 + 1) = (short)piVar5[1] + 1;
      *(short *)(piVar5[2] + 2) = *(short *)(piVar5[2] + 2) + 1;
    }
    else {
      while ((piVar10 = (int *)piVar5[5], piVar9 = piVar6, piVar10 != (int *)0x0 &&
             (iVar7 = *piVar10, piVar9 = piVar10, piVar6 != piVar10))) {
        if (iVar7 != 0) {
          FUN_0c468aec();
          FUN_0c3c9ec8(iVar7);
          FUN_0c3c6a58();
        }
      }
    }
    if (*piVar9 != 0) {
      FUN_0c3c9f4c(uVar4);
      FUN_0c3cd5d0(param_1);
      goto LAB_0c3cdb3a;
    }
  }
LAB_0c3cdb2e:
  FUN_0c06b0e8(4,0x2c7500c5,0x2c74ea2c,0x2c7508ed);
LAB_0c3cdb3a:
  if (param_1[0xb] != 0) {
    FUN_0c269430();
  }
  do {
    if ((code *)param_1[0xc] != (code *)0x0) {
      (*(code *)param_1[0xc])(param_1,0x14,param_2);
      return;
    }
    param_1 = (int *)*param_1;
  } while (param_1 != (int *)0x0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc3cdc04);
  (*pcVar1)();
}


