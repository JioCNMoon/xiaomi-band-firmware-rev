// FUN_0c86d13c @ 0xc86d13c  (thumb)

int FUN_0c86d13c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r4;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar7 = param_1;
  if ((param_1 != 0) && (iVar7 = *(int *)(param_1 + 4), iVar7 == 0)) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0;
    }
    iVar6 = (**(code **)(iRam200eb21c + 0x58))();
    if (iVar6 != 0) {
      iVar7 = *(int *)(iVar6 + 0x14);
    }
  }
  if (iVar7 != 0) {
    if (((sRam20116898 == 0) || (iVar6 = FUN_0c869b94(), iVar6 == 0)) ||
       (iVar7 != *(int *)(iVar6 + 0x14))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    iVar6 = FUN_0c86ba04(iVar7);
    if (iVar6 == 0) {
      iVar6 = 0x200eaec8;
      do {
        if (iVar7 == *(int *)(iVar6 + 0x14)) goto LAB_0c86bd9c;
        iVar6 = *(int *)(iVar6 + 0x4c);
      } while (iVar6 != 0);
    }
    else {
LAB_0c86bd9c:
      if (*(char *)(iVar6 + 0x2f) != '\x04') {
        iVar6 = FUN_0c86acc4();
      }
    }
    if (!bVar2) {
      return iVar6;
    }
LAB_0c86bdaa:
    if ((sRam20116898 == 0) || (piVar3 = (int *)FUN_0c869b94(), piVar3 == (int *)0x0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar4 = piVar3;
      if ((piVar3[10] != 0) && (piVar3[0xe] != 0)) {
        FUN_0c870414();
      }
      do {
        if ((code *)piVar4[0xf] != (code *)0x0) {
          (*(code *)piVar4[0xf])(piVar3,0x15,0);
          break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccc0548,0x2ccc0240,0x2cdf98ec,0x2cdf9878,param_4,unaff_r4,unaff_r5,
                   unaff_r6,unaff_r7,in_lr);
      return -1;
    }
    iVar7 = piVar3[4];
    if (iVar7 == 0) {
      FUN_0ca4ef40(4,0,0x2ccc04ac,0x2ccc0240,0x2cdf98ec,0x2cdf9878,param_4,unaff_r4,unaff_r5,
                   unaff_r6,unaff_r7,in_lr);
      if (cRam20116830 != '\x01') {
        return 0;
      }
      iVar7 = piVar3[4];
      if (iVar7 == 0) {
        iVar7 = 0x2cce9cec;
      }
    }
    else if (cRam20116830 != '\x01') {
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2ccc0560,0x2ccc0240,0x2cdf985c,iVar7,param_4,unaff_r4,unaff_r5,unaff_r6,
                 unaff_r7,in_lr);
    piVar4 = piRam20116834;
    if (piVar3 == piRam20116834) {
      FUN_0ca4ef40(6,0,0x2ccc0588,0x2ccc0240,0x2cdf985c,iVar7,param_4,unaff_r4,unaff_r5,unaff_r6,
                   unaff_r7,in_lr);
    }
    else if ((*(byte *)(piVar3 + 0xb) & 3) == 1) {
      FUN_0ca4ef40(6,0,0x2ccc05a4,0x2ccc0240,0x2cdf985c,iVar7,param_4,unaff_r4,unaff_r5,unaff_r6,
                   unaff_r7,in_lr);
      FUN_0c869018(piVar4);
      FUN_0c868e60(piVar3);
      FUN_0c8f7474(0xd,0);
    }
    return 0;
  }
  iVar7 = 0;
  if (uRam2011689a == 0) {
    if (((sRam20116898 == 0) || (iVar7 = FUN_0c869b94(), iVar7 == 0)) ||
       (*(int *)(iVar7 + 0x14) != 0)) {
      return iVar7;
    }
    goto LAB_0c86bdaa;
  }
  if (sRam20116898 == 0) {
    return 0;
  }
  iVar7 = FUN_0c869b94();
  if (iVar7 == 0) {
    return 0;
  }
  if (*(char *)(iVar7 + 0x2f) == '\x04') {
    return iVar7;
  }
  for (piVar3 = (int *)func_0x0c597308(0x2011689c); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0c597628(0x2011689c,piVar3)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar3 + 0x14));
    for (iVar6 = func_0x0c597308(piVar3 + 3); iVar6 != 0; iVar6 = func_0x0c597628(piVar3 + 3,iVar6))
    {
    }
  }
  for (piVar3 = (int *)func_0x0c597308(0x2011688c); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0c597628(0x2011688c,piVar3)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar3 + 0x14));
    for (iVar6 = func_0x0c597308(piVar3 + 3); iVar6 != 0; iVar6 = func_0x0c597628(piVar3 + 3,iVar6))
    {
    }
  }
  if (uRam2011689a == 0) goto LAB_0c86ae6a;
  if (sRam20116898 == 0) {
    if (iVar7 == 0) {
      if (iRam00000028 != 0) goto LAB_0c86af00;
LAB_0c86af0e:
      iVar7 = func_0x0c5961e0(0x2011689c);
      uVar5 = func_0x0c5961e0(iVar7 + 0xc);
      uVar8 = FUN_0c8699ac(iVar7,uVar5);
      goto LAB_0c86af26;
    }
LAB_0c86ad74:
    sVar1 = *(short *)(iVar7 + 0x16);
    for (piVar3 = (int *)func_0x0c597308(0x2011689c); piVar3 != (int *)0x0;
        piVar3 = (int *)func_0x0c597628(0x2011689c,piVar3)) {
      if (*(short *)(*piVar3 + 0x14) == sVar1) {
        sVar1 = *(short *)(iVar7 + 0x14);
        piVar4 = (int *)func_0x0c597308(piVar3 + 3);
        goto joined_r0x0c86adb2;
      }
    }
  }
  else {
    iVar6 = FUN_0c869b94();
    if (iVar7 == iVar6) {
      if (*(int *)(iVar7 + 0x28) != 0) {
LAB_0c86af00:
        if (*(int *)(iVar7 + 0x38) != 0) {
          FUN_0c870414();
        }
      }
      uVar8 = (uint)uRam2011689a;
      if (uVar8 != 0) goto LAB_0c86af0e;
LAB_0c86af26:
      if ((sRam20116898 != 0) && (iVar7 = FUN_0c869b94(), iVar7 != 0)) {
        FUN_0c8aac0c();
        FUN_0c869e50(iVar7);
        FUN_0c8aac24();
      }
      FUN_0c8aac0c();
      FUN_0c86a944(uVar8);
      FUN_0c8aac24();
      goto LAB_0c86ae6a;
    }
    if (uRam2011689a != 0) goto LAB_0c86ad74;
  }
LAB_0c86af5a:
  if (sRam2011688a != 0) {
    sVar1 = *(short *)(iVar7 + 0x16);
    for (piVar3 = (int *)func_0x0c597308(0x2011688c); piVar3 != (int *)0x0;
        piVar3 = (int *)func_0x0c597628(0x2011688c,piVar3)) {
      if (*(short *)(*piVar3 + 0x14) == sVar1) {
        sVar1 = *(short *)(iVar7 + 0x14);
        piVar4 = (int *)func_0x0c597308(piVar3 + 3);
        goto joined_r0x0c86afb8;
      }
    }
  }
LAB_0c86add8:
  FUN_0c8aac0c();
  FUN_0c86a944(iVar7);
  FUN_0c8aac24();
  for (piVar3 = (int *)func_0x0c597308(0x2011689c); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0c597628(0x2011689c,piVar3)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar3 + 0x14));
    for (iVar7 = func_0x0c597308(piVar3 + 3); iVar7 != 0; iVar7 = func_0x0c597628(piVar3 + 3,iVar7))
    {
    }
  }
  for (piVar3 = (int *)func_0x0c597308(0x2011688c); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0c597628(0x2011688c,piVar3)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar3 + 0x14));
    for (iVar7 = func_0x0c597308(piVar3 + 3); iVar7 != 0; iVar7 = func_0x0c597628(piVar3 + 3,iVar7))
    {
    }
  }
LAB_0c86ae6a:
  for (piVar3 = (int *)func_0x0c597308(0x2011689c); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0c597628(0x2011689c,piVar3)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar3 + 0x14));
    for (iVar7 = func_0x0c597308(piVar3 + 3); iVar7 != 0; iVar7 = func_0x0c597628(piVar3 + 3,iVar7))
    {
    }
  }
  for (piVar3 = (int *)func_0x0c597308(0x2011688c); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0c597628(0x2011688c,piVar3)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar3 + 0x14));
    for (iVar7 = func_0x0c597308(piVar3 + 3); iVar7 != 0; iVar7 = func_0x0c597628(piVar3 + 3,iVar7))
    {
    }
  }
  return 0;
joined_r0x0c86adb2:
  if (piVar4 == (int *)0x0) goto LAB_0c86af5a;
  if (*(short *)(*piVar4 + 0x14) == sVar1) {
    iVar6 = FUN_0c8699ac(piVar3);
    if (iVar6 != 0) goto LAB_0c86add8;
    goto LAB_0c86af5a;
  }
  piVar4 = (int *)func_0x0c597628(piVar3 + 3);
  goto joined_r0x0c86adb2;
joined_r0x0c86afb8:
  if (piVar4 == (int *)0x0) goto LAB_0c86add8;
  if (*(short *)(*piVar4 + 0x14) == sVar1) {
    FUN_0c8699ac(piVar3);
    goto LAB_0c86add8;
  }
  piVar4 = (int *)func_0x0c597628(piVar3 + 3);
  goto joined_r0x0c86afb8;
}


