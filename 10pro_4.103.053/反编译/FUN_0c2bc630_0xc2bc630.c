// FUN_0c2bc630 @ 0xc2bc630  (thumb)

undefined4 FUN_0c2bc630(void)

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
    *(int *)(unaff_r4 + 0x200) = iVar1;
    *(int *)(unaff_r4 + 0x204) = iVar3;
    uVar4 = 0;
  }
  else {
    uVar4 = 0x2b;
  }
  return uVar4;
}


