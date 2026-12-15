// FUN_0c16e650 @ 0xc16e650  (thumb)

void FUN_0c16e650(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  
  iVar6 = iRam20101534;
  piVar8 = *(int **)(param_1 + 0x18);
  if (*piVar8 != 0x5f5f4654) goto LAB_0c16e6fe;
  FUN_0c171b68(*(undefined4 *)(iRam20101534 + 0x18),piVar8[0xe],0);
  iVar1 = FUN_0c171dac(piVar8[0xe]);
  if (iVar1 == 0) {
    FUN_0c171c5c(*(undefined4 *)(iVar6 + 0x18),piVar8[0xd],0);
  }
  iVar1 = piVar8[0xf];
  iVar6 = piVar8[0xc] + 4;
  piVar2 = (int *)FUN_0c175b60(iVar6);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      uVar4 = 0x196;
      uVar3 = 0x2cbdf190;
      uVar7 = 0x2cbbcec4;
      uVar5 = 0x2cd85de4;
      do {
        FUN_0c175ce8(3,0x2cbdf150,uVar4,uVar5,0x2cbda72c,uVar7,uVar3);
        FUN_0c173b98();
LAB_0c16e6fe:
        uVar4 = 0xf6;
        uVar3 = 0x2cbdf398;
        uVar7 = 0x2cbdf3b0;
        uVar5 = 0x2cd85dcc;
      } while( true );
    }
    if (iVar1 == *piVar2) break;
    piVar2 = (int *)FUN_0c175b80(iVar6);
  }
  iVar1 = piVar2[1];
  piVar2[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_0c175a30(iVar6);
    FUN_0c17a334(*piVar2);
    FUN_0c17a334(piVar2);
  }
  FUN_0c17a1f8(piVar8,0,0x40);
  if ((piVar8 != (int *)0x20101378) && (piVar8 != (int *)0x0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


