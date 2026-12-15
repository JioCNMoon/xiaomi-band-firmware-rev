// FUN_0c1e06c8 @ 0xc1e06c8  (thumb)

void FUN_0c1e06c8(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  
  FUN_0c27f214();
  FUN_0ca4ef40(6,0,0x2cbcdda4,0x2cbcb8a4,0x2cbcd8d8,0x2cd78a3c,*(undefined4 *)(param_1 + 0x2c));
  iVar6 = *(int *)(param_1 + 0x2c);
  piVar3 = (int *)(param_1 + -0x90);
  if (iVar6 < 0) {
    uVar8 = FUN_0c27b2fc(iVar6);
    FUN_0ca4ef40(3,0,0x2cbcddc0,0x2cbcb8a4,0x2cbcd8d8,0x2cd78a3c,iVar6,uVar8);
    pcVar7 = *(code **)(param_1 + 0x524);
    uVar8 = *(undefined4 *)(param_1 + -0x80);
    if (param_1 != 0x90) {
      if (0 < *(int *)(param_1 + 0x518)) {
        iVar6 = 0;
        piVar2 = piVar3;
        do {
          FUN_0caaf5fc(piVar2[0xca]);
          piVar2[0xca] = 0;
          iVar6 = iVar6 + 1;
          piVar2 = piVar2 + 3;
        } while (iVar6 < *(int *)(param_1 + 0x518));
      }
      *(undefined4 *)(param_1 + 0x518) = 0;
      *(undefined4 *)(param_1 + 0x51c) = 0;
      if (*(int *)(param_1 + -0x88) != 0) {
        FUN_0c278508(*(int *)(param_1 + -0x88),0xc1df329);
        *(undefined4 *)(param_1 + -0x88) = 0;
      }
      if (*(int *)(param_1 + 0x528) != 0) {
        FUN_0c278508(*(int *)(param_1 + 0x528),0xc1df329);
      }
      piVar2 = *(int **)(param_1 + -0x8c);
      *(int **)(*piVar3 + 4) = piVar2;
      *piVar2 = *piVar3;
      FUN_0ca57f88(piVar3);
    }
    iVar6 = -0xff;
    uVar5 = 0;
  }
  else {
    pcVar7 = *(code **)(param_1 + 0x524);
    uVar8 = *(undefined4 *)(param_1 + -0x80);
    uVar5 = *(undefined4 *)(param_1 + -0x78);
    *(int *)(param_1 + -0x68) = iVar6;
  }
  iVar1 = FUN_0c54c948(0x2cbcb918,0xffffffff);
  if (iVar1 == 0) {
    uVar4 = 0x3000;
  }
  else {
    uVar4 = 0x1800;
  }
  (*pcVar7)(uVar8,iVar6,uVar5,0,0,uVar4);
  return;
}


