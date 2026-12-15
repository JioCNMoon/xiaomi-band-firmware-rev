// FUN_0c16eb8c @ 0xc16eb8c  (thumb)

undefined4 FUN_0c16eb8c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *unaff_r5;
  int unaff_r6;
  uint uVar4;
  int unaff_r7;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = func_0x0c195ab4(param_1,*unaff_r5);
  if (iVar1 == 0) {
    iVar1 = func_0x0c195bbc(*(undefined4 *)(unaff_r6 + 0x54),0);
    if (iVar1 == 0) {
      iVar1 = func_0x0c195fe4(*(undefined4 *)(unaff_r6 + 0x54),unaff_r7 + 0xc);
      if (iVar1 == 0) {
        iVar7 = *(int *)(unaff_r7 + 0xc);
        uVar5 = (uint)*(ushort *)(iVar7 + 0x20);
        uVar4 = *(uint *)(iVar7 + 0x1c);
        uVar2 = FUN_0c146688(uVar5,0xe);
        uVar4 = uVar4 & 0xffff;
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        iVar1 = FUN_0c1468f8(0x201013f4,uVar5,uVar4,0xe);
        unaff_r5[2] = iVar1;
        if (iVar1 == 0) {
          FUN_0c175ce8(2,0x2cbdf4b8,0xa7,0x2cd85f98);
          func_0x0c19637c(*(undefined4 *)(unaff_r7 + 0xc));
          return 0;
        }
        FUN_0c146c64(iVar1,0);
        if (uVar4 != 0) {
          uVar3 = 0;
          iVar1 = 0;
          iVar6 = 0;
          do {
            FUN_0c17a1e8(*(int *)(unaff_r5[2] + 0x10) + iVar1,*(int *)(iVar7 + 0x28) + iVar6,uVar5);
            uVar3 = uVar3 + 1;
            iVar1 = iVar1 + *(int *)(unaff_r7 + 4);
            iVar6 = iVar6 + uVar5;
          } while (uVar3 != uVar4);
        }
        FUN_0c1466e0(unaff_r5[2],0);
        func_0x0c19637c(*(undefined4 *)(unaff_r7 + 0xc));
        return 1;
      }
      uVar2 = 0x99;
    }
    else {
      uVar2 = 0x90;
    }
  }
  else {
    uVar2 = 0x89;
  }
  FUN_0c175ce8(3,0x2cbdf4b8,uVar2,0x2cd85f98);
  return 0;
}


