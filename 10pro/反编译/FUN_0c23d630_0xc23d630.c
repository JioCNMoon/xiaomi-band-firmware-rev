// FUN_0c23d630 @ 0xc23d630  (thumb)

void FUN_0c23d630(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  bool bVar5;
  
  if (unaff_r9 == 0) {
    *unaff_r5 = unaff_r8;
    *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) + 1;
  }
  uVar2 = *(uint *)(unaff_r8 + 0x18);
  iVar3 = *(int *)(unaff_r8 + 0x1c);
  if (uVar2 != 0 || iVar3 != 0) {
    iVar4 = *(int *)(unaff_r7 + 0x18);
    iVar1 = *(int *)(iVar4 + 0x104);
    bVar5 = uVar2 < *(uint *)(iVar4 + 0x100);
    if ((int)((iVar3 - iVar1) - (uint)bVar5) < 0 !=
        (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar5))) {
      *(uint *)(iVar4 + 0x100) = uVar2;
      *(int *)(iVar4 + 0x104) = iVar3;
    }
  }
  return;
}


