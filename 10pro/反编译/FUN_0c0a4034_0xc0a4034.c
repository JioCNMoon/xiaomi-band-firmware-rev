// FUN_0c0a4034 @ 0xc0a4034  (thumb)

void FUN_0c0a4034(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  
  iVar6 = iRam20103374;
  piVar8 = *(int **)(param_1 + 0x18);
  if (*piVar8 != 0x5f5f4654) goto LAB_0c0a40e0;
  FUN_0c0a66ec(*(undefined4 *)(iRam20103374 + 0x18),piVar8[0xe],0);
  iVar1 = FUN_0c0a68fc(piVar8[0xe]);
  if (iVar1 == 0) {
    FUN_0c0a67dc(*(undefined4 *)(iVar6 + 0x18),piVar8[0xd],0);
  }
  iVar1 = piVar8[0xf];
  iVar6 = piVar8[0xc] + 4;
  piVar2 = (int *)FUN_0c0a9e18(iVar6);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      uVar4 = 0x159;
      uVar3 = 0x2cb384e0;
      uVar7 = 0x2cb96a90;
      uVar5 = 0x2cce5078;
      do {
        FUN_0c0a9fa0(3,0x2cb38488,uVar4,uVar5,0x2cb34b24,uVar7,uVar3);
        FUN_0c0a8480();
LAB_0c0a40e0:
        uVar4 = 0xb9;
        uVar3 = 0x2cb385f0;
        uVar7 = 0x2cb38608;
        uVar5 = 0x2cce5060;
      } while( true );
    }
    if (iVar1 == *piVar2) break;
    piVar2 = (int *)FUN_0c0a9e38(iVar6);
  }
  iVar1 = piVar2[1];
  piVar2[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_0c0a9ce8(iVar6);
    FUN_0c0adae4(*piVar2);
    FUN_0c0adae4(piVar2);
  }
  FUN_0c0ada24(piVar8,0,0x40);
  FUN_0c0adae4(piVar8);
  return;
}


