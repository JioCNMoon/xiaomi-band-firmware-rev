// FUN_0c86b548 @ 0xc86b548  (thumb)

void FUN_0c86b548(int *param_1,undefined4 param_2)

{
  short sVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_2c;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*(char *)((int)param_1 + 0x2d) != '\x04') {
    uRam201168ac = 1;
  }
  uRam201168b0 = param_2;
  if (sRam20116898 == 0) {
    uStack_2c = 0;
  }
  else {
    uStack_2c = FUN_0c869b94();
  }
  sVar1 = *(short *)((int)param_1 + 0x16);
  piVar3 = (int *)func_0x0c597308(0x2011689c);
  if (piVar3 == (int *)0x0) {
    func_0x0c5961e0(0x2011689c);
  }
  else {
    do {
      if (*(short *)(*piVar3 + 0x14) == sVar1) {
        piVar4 = (int *)func_0x0c5961e0(0x2011689c);
        if (piVar3 != piVar4) goto LAB_0c86b5b8;
        piVar4 = (int *)FUN_0c86aa3c(piVar4,param_1,0);
        if (piVar4 == (int *)0x0) {
          FUN_0c8695bc(5,piVar3);
          goto LAB_0c86b5fa;
        }
        uVar5 = 5;
        iVar7 = *piVar4;
        goto LAB_0c86b5d4;
      }
      piVar3 = (int *)func_0x0c597628(0x2011689c,piVar3);
    } while (piVar3 != (int *)0x0);
    func_0x0c5961e0(0x2011689c);
  }
  for (piVar3 = (int *)func_0x0c597308(0x2011688c); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0c597628(0x2011688c,piVar3)) {
    if (*(short *)(*piVar3 + 0x14) == sVar1) goto LAB_0c86b5b8;
  }
  iVar7 = (**(code **)(iRam200eb21c + 4))(sVar1);
  if ((iVar7 == 0) || (piVar3 = (int *)func_0x0c5971d0(0x2011689c), piVar3 == (int *)0x0))
  goto LAB_0c86b5fa;
  sRam20116898 = sRam20116898 + 1;
  func_0x0c597580(piVar3 + 3,4);
  *piVar3 = iVar7;
  *(undefined2 *)(piVar3 + 1) = 0;
  uVar8 = FUN_0ca4fa14(0);
  *(undefined8 *)(piVar3 + 8) = uVar8;
  uVar8 = FUN_0c8fadf4();
  uVar2 = uRam200eae8d;
  *(undefined8 *)(piVar3 + 10) = uVar8;
  *(undefined1 *)(piVar3 + 6) = uVar2;
  piVar3[2] = 0x20116898;
  func_0x0c5970c8(0x2011689c,piVar3,0);
  (**(code **)(iRam200eb21c + 0x2c))(*piVar3,0,0);
LAB_0c86b5c2:
  piVar4 = (int *)FUN_0c86aa3c(piVar3,param_1,0);
  if (piVar4 == (int *)0x0) {
    FUN_0c8695bc(1,piVar3,0);
  }
  else {
    iVar7 = *piVar4;
    uVar5 = 1;
LAB_0c86b5d4:
    FUN_0c8695bc(uVar5,piVar3,0);
    if (iVar7 != 0) {
      FUN_0c8aac0c();
      FUN_0c86b1b4(uStack_2c);
      FUN_0c8aac24();
      FUN_0c8aac0c();
      FUN_0c869e50(param_1);
      FUN_0c8aac24();
    }
  }
LAB_0c86b5fa:
  iVar7 = param_1[0xe];
  if (iVar7 != 0) {
    iVar6 = func_0x0c597298(iVar7);
    if (iVar6 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdf9940,0x2cbda5e4);
    }
    else {
      iVar6 = func_0x0c596478();
      func_0x0c5973a8(iVar7,iVar6 + -1);
    }
  }
  do {
    if ((code *)param_1[0xf] != (code *)0x0) {
      (*(code *)param_1[0xf])(param_1,0x14,param_2);
      uRam201168ac = 0;
      return;
    }
    param_1 = (int *)*param_1;
  } while (param_1 != (int *)0x0);
  uRam201168ac = 0;
  return;
LAB_0c86b5b8:
  FUN_0c869f80(piVar3,param_1,0);
  goto LAB_0c86b5c2;
}


