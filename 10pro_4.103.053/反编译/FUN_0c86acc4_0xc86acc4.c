// FUN_0c86acc4 @ 0xc86acc4  (thumb)

void FUN_0c86acc4(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  
  for (piVar2 = (int *)func_0x0c597308(0x2011689c); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c597628(0x2011689c,piVar2)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar2 + 0x14));
    for (iVar3 = func_0x0c597308(piVar2 + 3); iVar3 != 0; iVar3 = func_0x0c597628(piVar2 + 3,iVar3))
    {
    }
  }
  for (piVar2 = (int *)func_0x0c597308(0x2011688c); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c597628(0x2011688c,piVar2)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar2 + 0x14));
    for (iVar3 = func_0x0c597308(piVar2 + 3); iVar3 != 0; iVar3 = func_0x0c597628(piVar2 + 3,iVar3))
    {
    }
  }
  if (uRam2011689a == 0) goto LAB_0c86ae6a;
  if (sRam20116898 == 0) {
    if (param_1 == 0) {
      if (iRam00000028 != 0) goto LAB_0c86af00;
LAB_0c86af0e:
      iVar3 = func_0x0c5961e0(0x2011689c);
      uVar5 = func_0x0c5961e0(iVar3 + 0xc);
      uVar6 = FUN_0c8699ac(iVar3,uVar5);
      goto LAB_0c86af26;
    }
LAB_0c86ad74:
    sVar1 = *(short *)(param_1 + 0x16);
    for (piVar2 = (int *)func_0x0c597308(0x2011689c); piVar2 != (int *)0x0;
        piVar2 = (int *)func_0x0c597628(0x2011689c,piVar2)) {
      if (*(short *)(*piVar2 + 0x14) == sVar1) {
        sVar1 = *(short *)(param_1 + 0x14);
        piVar4 = (int *)func_0x0c597308(piVar2 + 3);
        goto joined_r0x0c86adb2;
      }
    }
  }
  else {
    iVar3 = FUN_0c869b94();
    if (param_1 == iVar3) {
      if (*(int *)(param_1 + 0x28) != 0) {
LAB_0c86af00:
        if (*(int *)(param_1 + 0x38) != 0) {
          FUN_0c870414();
        }
      }
      uVar6 = (uint)uRam2011689a;
      if (uVar6 != 0) goto LAB_0c86af0e;
LAB_0c86af26:
      if ((sRam20116898 != 0) && (iVar3 = FUN_0c869b94(), iVar3 != 0)) {
        FUN_0c8aac0c();
        FUN_0c869e50(iVar3);
        FUN_0c8aac24();
      }
      FUN_0c8aac0c();
      FUN_0c86a944(uVar6);
      FUN_0c8aac24();
      goto LAB_0c86ae6a;
    }
    if (uRam2011689a != 0) goto LAB_0c86ad74;
  }
LAB_0c86af5a:
  if (sRam2011688a != 0) {
    sVar1 = *(short *)(param_1 + 0x16);
    for (piVar2 = (int *)func_0x0c597308(0x2011688c); piVar2 != (int *)0x0;
        piVar2 = (int *)func_0x0c597628(0x2011688c,piVar2)) {
      if (*(short *)(*piVar2 + 0x14) == sVar1) {
        sVar1 = *(short *)(param_1 + 0x14);
        piVar4 = (int *)func_0x0c597308(piVar2 + 3);
        goto joined_r0x0c86afb8;
      }
    }
  }
LAB_0c86add8:
  FUN_0c8aac0c();
  FUN_0c86a944(param_1);
  FUN_0c8aac24();
  for (piVar2 = (int *)func_0x0c597308(0x2011689c); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c597628(0x2011689c,piVar2)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar2 + 0x14));
    for (iVar3 = func_0x0c597308(piVar2 + 3); iVar3 != 0; iVar3 = func_0x0c597628(piVar2 + 3,iVar3))
    {
    }
  }
  for (piVar2 = (int *)func_0x0c597308(0x2011688c); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c597628(0x2011688c,piVar2)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar2 + 0x14));
    for (iVar3 = func_0x0c597308(piVar2 + 3); iVar3 != 0; iVar3 = func_0x0c597628(piVar2 + 3,iVar3))
    {
    }
  }
LAB_0c86ae6a:
  for (piVar2 = (int *)func_0x0c597308(0x2011689c); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c597628(0x2011689c,piVar2)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar2 + 0x14));
    for (iVar3 = func_0x0c597308(piVar2 + 3); iVar3 != 0; iVar3 = func_0x0c597628(piVar2 + 3,iVar3))
    {
    }
  }
  for (piVar2 = (int *)func_0x0c597308(0x2011688c); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c597628(0x2011688c,piVar2)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar2 + 0x14));
    for (iVar3 = func_0x0c597308(piVar2 + 3); iVar3 != 0; iVar3 = func_0x0c597628(piVar2 + 3,iVar3))
    {
    }
  }
  return;
joined_r0x0c86adb2:
  if (piVar4 == (int *)0x0) goto LAB_0c86af5a;
  if (*(short *)(*piVar4 + 0x14) == sVar1) {
    iVar3 = FUN_0c8699ac(piVar2);
    if (iVar3 != 0) goto LAB_0c86add8;
    goto LAB_0c86af5a;
  }
  piVar4 = (int *)func_0x0c597628(piVar2 + 3);
  goto joined_r0x0c86adb2;
joined_r0x0c86afb8:
  if (piVar4 == (int *)0x0) goto LAB_0c86add8;
  if (*(short *)(*piVar4 + 0x14) == sVar1) {
    FUN_0c8699ac(piVar2);
    goto LAB_0c86add8;
  }
  piVar4 = (int *)func_0x0c597628(piVar2 + 3);
  goto joined_r0x0c86afb8;
}


