// FUN_0c35cf1c @ 0xc35cf1c  (thumb)

undefined4 FUN_0c35cf1c(int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined8 uVar8;
  float afStack_50 [9];
  undefined4 uStack_2c;
  
  pfVar3 = afStack_50;
  func_0x0c4c8980(pfVar3,0,0x28);
  iVar1 = FUN_0c31afe0(0x2cb6fa00,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb70740,0);
    FUN_0c130d20(3,0x2cb70774,1000);
    iVar1 = 1000;
    iVar5 = 1000000;
  }
  else {
    iVar5 = iVar1 * 1000;
  }
  iVar2 = FUN_0c31b204(0x2cb6fa50,pfVar3,0x28);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb70790);
  }
  FUN_0c130d20(6,0x2cb707c4,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  piVar4 = (int *)(param_1 + 0x10);
  iVar2 = 0;
  do {
    fVar7 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    piVar4 = piVar4 + 1;
    *piVar4 = (uint)(0.0 < fVar7) * (int)fVar7;
    iVar6 = iVar2 + 1;
    FUN_0c130d20(6,0x2cb707f4,iVar2);
    iVar2 = iVar6;
  } while (iVar6 != 9);
  *(int *)(param_1 + 0x38) = iVar5;
  uVar8 = FUN_0c67ddfc(uStack_2c);
  FUN_0c130d20(6,0x2cb70814,9,iVar5,uVar8,iVar1);
  return 0;
}


