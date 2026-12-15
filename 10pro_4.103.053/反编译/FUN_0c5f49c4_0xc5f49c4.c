// FUN_0c5f49c4 @ 0xc5f49c4  (thumb)

void FUN_0c5f49c4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  ushort uVar6;
  int *piVar7;
  short sVar8;
  undefined1 auStack_48 [36];
  
  piVar1 = (int *)(**(code **)(iRam200eb21c + 0xb4))(0x2cc444e0,0x2cc444d0,0);
  iVar2 = FUN_0c1ff808(piVar1,0x2cc444f8);
  iVar3 = FUN_0c200298();
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined1 *)(iVar2 + 0x18);
  }
  *(undefined1 *)(param_1 + 0x27) = uVar5;
  iVar2 = FUN_0c1ff808(piVar1,0x2cc44508);
  iVar3 = FUN_0c200298();
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined1 *)(iVar2 + 0x18);
  }
  *(undefined1 *)(param_1 + 0x28) = uVar5;
  iVar2 = FUN_0c1ff808(piVar1,0x2cc44518);
  iVar3 = FUN_0c200298();
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined1 *)(iVar2 + 0x18);
  }
  *(undefined1 *)(param_1 + 0x3d) = uVar5;
  iVar2 = FUN_0c1ff808(piVar1,0x2cc4452c);
  iVar3 = FUN_0c200298();
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(piVar1,0x2cc44544);
  iVar3 = FUN_0c200298();
  if (iVar3 == 0) {
    sVar8 = *(short *)(param_1 + 0x48);
  }
  else {
    sVar8 = *(short *)(iVar2 + 0x18);
    *(short *)(param_1 + 0x48) = sVar8;
  }
  if (sVar8 != 0) {
    sVar8 = 0;
    iVar2 = param_1;
    do {
      FUN_0ca46938(auStack_48,0x20,0x2cc44570,sVar8);
      iVar3 = FUN_0c1ff808(piVar1,auStack_48);
      iVar4 = FUN_0c200298();
      if (iVar4 != 0) {
        *(char *)(iVar2 + 0x4a) = (char)*(undefined4 *)(iVar3 + 0x18);
      }
      FUN_0ca46938(auStack_48,0x20,0x2cc44584,sVar8);
      iVar3 = FUN_0c1ff808(piVar1,auStack_48);
      iVar4 = FUN_0c200298();
      uVar6 = sVar8 + 1;
      if (iVar4 != 0) {
        *(char *)(iVar2 + 0x4b) = (char)*(undefined4 *)(iVar3 + 0x18);
      }
      iVar2 = iVar2 + 8;
    } while ((uVar6 < *(ushort *)(param_1 + 0x48)) && (sVar8 = 1, uVar6 != 2));
  }
  iVar2 = FUN_0c1ff808(piVar1,0x2cc4455c);
  iVar3 = FUN_0c200298();
  if (iVar3 != 0) {
    *(bool *)(param_1 + 0x70) = *(int *)(iVar2 + 0x18) != 0 || *(int *)(iVar2 + 0x1c) != 0;
  }
  iVar2 = FUN_0c1ff808(piVar1,0x2cc44598);
  iVar3 = FUN_0c200298();
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(piVar1,0x2cc445a8);
  iVar3 = FUN_0c200298();
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar2 + 0x18);
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar2 = piVar1[3];
    piVar7 = (int *)*piVar1;
    if (-1 < iVar2 << 0x17) {
      if (piVar1[2] != 0) {
        FUN_0c1feff0();
        iVar2 = piVar1[3];
        if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar1[4] != 0) {
        (*pcRam200d2c80)();
        iVar2 = piVar1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar2 << 0x16) && (piVar1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar1);
    piVar1 = piVar7;
    if (piVar7 == (int *)0x0) {
      return;
    }
  } while( true );
}


