// FUN_0c2bc64a @ 0xc2bc64a  (thumb)

undefined4 FUN_0c2bc64a(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r5;
  
  piVar2 = (int *)(unaff_r5 + 7U & 0xfffffff8);
  iVar1 = *piVar2;
  iVar3 = piVar2[1];
  if ((int)((iVar3 + 1) - (uint)(iVar1 != -1)) < 0 ==
      (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(iVar1 != -1)))) {
    *(int *)(unaff_r4 + 0x1e0) = iVar1;
    *(int *)(unaff_r4 + 0x1e4) = iVar3;
    uVar4 = 0;
  }
  else {
    uVar4 = 0x2b;
  }
  return uVar4;
}


