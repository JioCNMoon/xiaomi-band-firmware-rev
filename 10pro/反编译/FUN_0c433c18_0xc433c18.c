// FUN_0c433c18 @ 0xc433c18  (thumb)

uint FUN_0c433c18(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r8;
  int *piVar7;
  undefined8 uVar8;
  
  iVar3 = param_3 * -0x80000000 + -0x1c;
  iVar1 = unaff_r8 + 0x10001000;
  uVar6 = 0;
  iVar4 = 0;
  piVar7 = (int *)0x2010f110;
  while ((uVar2 = FUN_0c99b5a0(iVar1,iVar3), uVar6 < uVar2 &&
         (iVar3 = FUN_0c99b688(iVar1,uVar6), iVar3 != 0))) {
    iVar5 = *piVar7;
    uVar8 = func_0x0c4c9448(iVar1,0,0x14);
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    uVar6 = uVar6 + 1;
    iVar4 = iVar4 + iVar5 + (int)uVar8;
    piVar7 = piVar7 + 1;
  }
  iVar1 = func_0x0c4c7f80(iVar1);
  return iVar1 + iVar4 & ~(iVar1 + iVar4 >> 0x1f);
}


