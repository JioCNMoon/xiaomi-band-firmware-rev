// FUN_0c46fe44 @ 0xc46fe44  (thumb)

undefined4 FUN_0c46fe44(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_18;
  
  uStack_18 = FUN_0c131664(0);
  piVar1 = (int *)FUN_0c134990(&uStack_18);
  iVar2 = *piVar1;
  iVar3 = piVar1[1];
  iVar4 = piVar1[2];
  iVar5 = piVar1[3];
  iVar6 = piVar1[4] + 1;
  FUN_0c130d20(6,0x2cb9f570,0x2cb60da8,0x2cd221b0,piVar1[5] + 0x76c,iVar6,iVar5,iVar4,iVar3,iVar2);
  iVar7 = piVar1[2];
  if ((iVar7 - 5U < 0xf) && (((iVar7 != 5 || (piVar1[1] != 0)) || (*piVar1 != 0)))) {
    FUN_0c130d20(6,0x2cb9f5c0,0x2cb60da8,0x2cd221b0,iVar7,iVar6,iVar5,iVar4,iVar3,iVar2);
    return 0;
  }
  FUN_0c130d20(6,0x2cb9f594,0x2cb60da8,0x2cd221b0,iVar7,iVar6,iVar5,iVar4,iVar3,iVar2);
  return 1;
}


