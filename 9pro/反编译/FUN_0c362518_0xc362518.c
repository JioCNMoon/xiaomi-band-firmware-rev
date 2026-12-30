// FUN_0c362518 @ 0xc362518  (thumb)

void FUN_0c362518(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  code *in_r3;
  int unaff_r4;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  (*in_r3)();
  (**(code **)(**(int **)(unaff_r4 + 0xc) + 0x48))();
  FUN_0c3a9504();
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  uVar7 = (**(code **)(**(int **)(unaff_r4 + 0xc) + 0x24))();
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  piVar3 = *(int **)(unaff_r4 + 0x18);
  uVar5 = *(undefined4 *)((int)uVar7 + 0x14);
  while (piVar3 != (int *)(unaff_r4 + 0x1c)) {
    FUN_0c35baf8(uVar5,uVar2,piVar3[6],piVar3[7]);
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
    uVar2 = extraout_r1;
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar6 = piVar4 != (int *)*piVar3;
        piVar4 = piVar3;
      } while (bVar6);
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  centerX(unaff_r4 + 0x18);
  *(undefined4 *)(unaff_r4 + 0xc) = 0;
  FUN_0c469f28(unaff_r4 + 0x18);
  return;
}


