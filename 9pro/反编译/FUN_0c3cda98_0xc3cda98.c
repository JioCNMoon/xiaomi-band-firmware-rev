//  @ 0xc3cda98  (thumb)

void FUN_0c3cda98(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined2 uVar10;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  uRam200d6b10 = param_2;
  uVar3 = FUN_0c3ca5ac(0xffffffff);
  uVar10 = *(undefined2 *)((int)param_1 + 0x16);
  piVar4 = (int *)FUN_0c3c6a02(0x200d120c,uVar10);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_0c3c6a02(0x200d1100);
    if (piVar4 != (int *)0x0) goto LAB_0c3cdace;
    iVar6 = (**(code **)(iRam200a1de8 + 4))(uVar10);
    if (iVar6 == 0) {
      uVar3 = 0x2c750047;
    }
    else {
      piVar4 = (int *)func_0x0c1d7e94(0x200d1210);
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar6;
        piVar4[3] = 4;
        piVar4[4] = 0;
        piVar4[5] = 0;
        *(undefined2 *)(piVar4 + 1) = 0;
        uVar9 = func_0x0c06b470(0);
        *(undefined8 *)(piVar4 + 8) = uVar9;
        uVar9 = func_0x0c3e1a9c();
        *(undefined8 *)(piVar4 + 10) = uVar9;
        uVar2 = uRam200adb18;
        piVar4[2] = 0x200d120c;
        *(undefined1 *)(piVar4 + 6) = uVar2;
        func_0x0c06b0e8(6,0x2c75008c,0x2c74ea2c,0x2c75122a,*(undefined4 *)(*piVar4 + 8),uVar2);
        sRam200d120c = sRam200d120c + 1;
        (**(code **)(iRam200a1de8 + 0x2c))(*piVar4,0);
        goto LAB_0c3cdad4;
      }
      uVar10 = *(undefined2 *)((int)param_1 + 0x16);
      uVar3 = 0x2c750064;
    }
    func_0x0c06b0e8(3,uVar3,0x2c74ea2c,0x2c751265,uVar10);
  }
  else {
    if (piVar4 != piRam200d1218) {
LAB_0c3cdace:
      FUN_0c3cd9fc(piVar4,param_1);
    }
LAB_0c3cdad4:
    piVar5 = (int *)FUN_0c3c6a1e(piVar4,(short)param_1[5]);
    if (piVar5 == (int *)0x0) {
      piVar7 = (int *)func_0x0c1d7e94(piVar4 + 3);
      if (piVar7 == (int *)0x0) goto LAB_0c3cdb2e;
      *piVar7 = (int)param_1;
      *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
      *(short *)(piVar4[2] + 2) = *(short *)(piVar4[2] + 2) + 1;
    }
    else {
      while ((piVar8 = (int *)piVar4[5], piVar7 = piVar5, piVar8 != (int *)0x0 &&
             (iVar6 = *piVar8, piVar7 = piVar8, piVar5 != piVar8))) {
        if (iVar6 != 0) {
          func_0x0c468aec();
          FUN_0c3c9ec8(iVar6);
          FUN_0c3c6a58();
        }
      }
    }
    if (*piVar7 != 0) {
      FUN_0c3c9f4c(uVar3);
      FUN_0c3cd5d0(param_1);
      goto LAB_0c3cdb3a;
    }
  }
LAB_0c3cdb2e:
  func_0x0c06b0e8(4,0x2c7500c5,0x2c74ea2c,0x2c7508ed);
LAB_0c3cdb3a:
  if (param_1[0xb] != 0) {
    func_0x0c269430();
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


