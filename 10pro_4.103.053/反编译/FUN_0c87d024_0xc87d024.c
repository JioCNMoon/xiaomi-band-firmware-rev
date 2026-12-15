// FUN_0c87d024 @ 0xc87d024  (thumb)

void FUN_0c87d024(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  int unaff_r10;
  
  iVar1 = func_0x0c596100(param_1,0,0x5a);
  *(int *)(unaff_r7 + 0xd0) = iVar1;
  iVar3 = (int)*(short *)(unaff_r10 + 0x38) + *(int *)(iVar1 + 0xc);
  piVar2 = (int *)func_0x0c596908();
  iVar4 = iVar3 * 2;
  iVar1 = *piVar2;
  if (iVar1 + iVar3 * -2 < 0 != SBORROW4(iVar1,iVar4)) {
    iVar1 = iVar4;
  }
  if (iVar4 < piVar2[1]) {
    iVar4 = piVar2[1];
  }
  *piVar2 = iVar1;
  piVar2[1] = iVar4;
  return;
}


