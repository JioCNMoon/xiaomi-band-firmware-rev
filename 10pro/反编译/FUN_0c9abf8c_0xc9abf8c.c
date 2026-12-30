// FUN_0c9abf8c @ 0xc9abf8c  (thumb)

void FUN_0c9abf8c(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  short sVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  uVar9 = (uint)uRam2013ede4;
  uRam2013edfc = param_2;
  if ((uVar9 != 0) && (uVar9 = (uint)uRam2013ede6, uVar9 != 0)) {
    uVar9 = FUN_0c9aa7cc(0x2013ede4,uVar9 - 1 & 0xffff);
  }
  sVar2 = *(short *)((int)param_1 + 0x16);
  piVar4 = (int *)func_0x0ca00c98(0x2013ede8);
  if (piVar4 == (int *)0x0) {
    func_0x0ca00d88(0x2013ede8);
  }
  else {
    do {
      if (*(short *)(*piVar4 + 0x10) == sVar2) {
        piVar5 = (int *)func_0x0ca00d88(0x2013ede8);
        if (piVar4 == piVar5) goto LAB_0c9abffe;
        goto LAB_0c9abff6;
      }
      piVar4 = (int *)func_0x0ca00fb8(0x2013ede8);
    } while (piVar4 != (int *)0x0);
    func_0x0ca00d88(0x2013ede8);
  }
  piVar4 = (int *)func_0x0ca00c98(0x2013edd8);
  while (piVar4 != (int *)0x0) {
    if (*(short *)(*piVar4 + 0x10) == sVar2) goto LAB_0c9abff6;
    piVar4 = (int *)func_0x0ca00fb8(0x2013edd8);
  }
  iVar10 = (**(code **)(iRam200eb658 + 4))(sVar2);
  if (iVar10 == 0) {
    FUN_0c130d20(3,0x2ccac4a4,0x2ccabec8,0x2cdbb2f0,sVar2);
  }
  else {
    piVar4 = (int *)func_0x0ca004e8(0x2013ede8);
    if (piVar4 != (int *)0x0) {
      piVar5 = piVar4 + 3;
      func_0x0ca009a8(piVar5,4);
      *piVar4 = iVar10;
      *(undefined2 *)(piVar4 + 1) = 0;
      uVar11 = FUN_0c131664(0);
      *(undefined8 *)(piVar4 + 8) = uVar11;
      uVar11 = FUN_0c9e4aec();
      *(undefined8 *)(piVar4 + 10) = uVar11;
      piVar4[2] = 0x2013ede4;
      uVar3 = uRam200eb6dc;
      *(undefined1 *)(piVar4 + 6) = uRam200eb6dc;
      FUN_0c130d20(6,0x2ccac4ec,0x2ccabec8,0x2cdbb2dc,*(undefined4 *)(*piVar4 + 8),uVar3);
      uRam2013ede4 = uRam2013ede4 + 1;
      (**(code **)(iRam200eb658 + 0x2c))(*piVar4,0);
      goto LAB_0c9ac002;
    }
    FUN_0c130d20(3,0x2ccac4c4,0x2ccabec8,0x2cdbb2f0,*(undefined2 *)((int)param_1 + 0x16));
  }
LAB_0c9ac29e:
  FUN_0c130d20(4,0x2ccac528,0x2ccabec8,0x2cdbb308);
LAB_0c9ac146:
  iVar10 = param_1[0xc];
  if (iVar10 != 0) {
    iVar8 = func_0x0ca002b8(iVar10);
    if (iVar8 == 0) {
      func_0x0ca00ac0(2,0x2cca71b4,0x4b,0x2cdbb2a0,0x2cb349dc);
    }
    else {
      iVar8 = func_0x0ca00838();
      func_0x0ca006e8(iVar10,iVar8 + -1);
    }
  }
  do {
    if ((code *)param_1[0xd] != (code *)0x0) {
      (*(code *)param_1[0xd])(param_1,0x14,param_2);
      return;
    }
    param_1 = (int *)*param_1;
  } while (param_1 != (int *)0x0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9ac1ec);
  (*pcVar1)();
LAB_0c9abff6:
  FUN_0c9ab10c(piVar4,param_1);
LAB_0c9abffe:
  piVar5 = piVar4 + 3;
LAB_0c9ac002:
  iVar10 = param_1[5];
  piVar6 = (int *)func_0x0ca00c98(piVar5);
joined_r0x0c9ac00c:
  if (piVar6 != (int *)0x0) {
    if (*(short *)(*piVar6 + 0x14) != (short)iVar10) goto LAB_0c9ac014;
    piVar4 = (int *)func_0x0ca00d88(piVar5);
    while ((piVar7 = piVar6, piVar4 != (int *)0x0 && (piVar7 = piVar4, piVar6 != piVar4))) {
      iVar10 = *piVar4;
      if (iVar10 != 0) {
        if (uRam2013ede6 != 0) {
          sVar2 = *(short *)(iVar10 + 0x16);
          piVar4 = (int *)func_0x0ca00c98(0x2013ede8);
          while (piVar4 != (int *)0x0) {
            if (*(short *)(*piVar4 + 0x10) == sVar2) {
              sVar2 = *(short *)(iVar10 + 0x14);
              piVar7 = (int *)func_0x0ca00c98(piVar4 + 3);
              goto joined_r0x0c9ac094;
            }
            piVar4 = (int *)func_0x0ca00fb8(0x2013ede8);
          }
        }
LAB_0c9ac184:
        if (sRam2013edd6 != 0) {
          sVar2 = *(short *)(iVar10 + 0x16);
          piVar4 = (int *)func_0x0ca00c98(0x2013edd8);
          while (piVar4 != (int *)0x0) {
            if (*(short *)(*piVar4 + 0x10) == sVar2) {
              sVar2 = *(short *)(iVar10 + 0x14);
              piVar7 = (int *)func_0x0ca00c98(piVar4 + 3);
              goto joined_r0x0c9ac1c8;
            }
            piVar4 = (int *)func_0x0ca00fb8(0x2013edd8);
          }
        }
LAB_0c9ac0b6:
        FUN_0c9ab894(iVar10);
        for (iVar10 = func_0x0ca00c98(0x2013ede8); iVar10 != 0;
            iVar10 = func_0x0ca00fb8(0x2013ede8,iVar10)) {
          for (iVar8 = func_0x0ca00c98(iVar10 + 0xc); iVar8 != 0;
              iVar8 = func_0x0ca00fb8(iVar10 + 0xc,iVar8)) {
          }
        }
        for (iVar10 = func_0x0ca00c98(0x2013edd8); iVar10 != 0;
            iVar10 = func_0x0ca00fb8(0x2013edd8,iVar10)) {
          for (iVar8 = func_0x0ca00c98(iVar10 + 0xc); iVar8 != 0;
              iVar8 = func_0x0ca00fb8(iVar10 + 0xc,iVar8)) {
          }
        }
      }
      piVar4 = (int *)func_0x0ca00d88(piVar5);
    }
    goto LAB_0c9ac132;
  }
  piVar7 = (int *)func_0x0ca004e8(piVar5);
  if (piVar7 != (int *)0x0) {
    *piVar7 = (int)param_1;
    *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
    *(short *)(piVar4[2] + 2) = *(short *)(piVar4[2] + 2) + 1;
LAB_0c9ac132:
    if (*piVar7 != 0) {
      FUN_0c9abda8(uVar9);
      FUN_0c9ab044(param_1);
      goto LAB_0c9ac146;
    }
  }
  goto LAB_0c9ac29e;
LAB_0c9ac014:
  piVar6 = (int *)func_0x0ca00fb8(piVar5);
  goto joined_r0x0c9ac00c;
joined_r0x0c9ac094:
  if (piVar7 == (int *)0x0) goto LAB_0c9ac184;
  if (*(short *)(*piVar7 + 0x14) == sVar2) {
    iVar8 = FUN_0c9aaa60(piVar4);
    if (iVar8 != 0) goto LAB_0c9ac0b6;
    goto LAB_0c9ac184;
  }
  piVar7 = (int *)func_0x0ca00fb8(piVar4 + 3);
  goto joined_r0x0c9ac094;
joined_r0x0c9ac1c8:
  if (piVar7 == (int *)0x0) goto LAB_0c9ac0b6;
  if (*(short *)(*piVar7 + 0x14) == sVar2) {
    FUN_0c9aaa60(piVar4);
    goto LAB_0c9ac0b6;
  }
  piVar7 = (int *)func_0x0ca00fb8(piVar4 + 3);
  goto joined_r0x0c9ac1c8;
}


