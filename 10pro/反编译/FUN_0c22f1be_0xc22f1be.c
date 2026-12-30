// FUN_0c22f1be @ 0xc22f1be  (thumb)

undefined4 FUN_0c22f1be(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  uint unaff_r9;
  char in_ZR;
  
  while( true ) {
    unaff_r6 = unaff_r6 + unaff_r5;
    if (in_ZR != '\0') {
      return 0;
    }
    iVar3 = *(int *)(unaff_r4 + 0x24);
    if (*(int *)(unaff_r4 + 0x70) == 0) {
      *(int *)(unaff_r4 + 0x6c) = iVar3;
      iVar1 = iVar3;
    }
    else {
      iVar1 = *(int *)(unaff_r4 + 0x6c);
    }
    iVar1 = iVar1 + *(int *)(unaff_r4 + 0x70);
    unaff_r5 = *(int *)(unaff_r4 + 0x1c) - (iVar1 - iVar3);
    if (unaff_r9 <= unaff_r5) {
      unaff_r5 = unaff_r9;
    }
    func_0x0c4c8db0(iVar1,unaff_r6,unaff_r5);
    uVar2 = *(uint *)(unaff_r4 + 8);
    unaff_r9 = unaff_r9 - unaff_r5;
    *(uint *)(unaff_r4 + 8) = uVar2 + unaff_r5;
    *(uint *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + (uint)CARRY4(uVar2,unaff_r5);
    *(uint *)(unaff_r4 + 0x70) = *(int *)(unaff_r4 + 0x70) + unaff_r5;
    if (unaff_r9 == 0) break;
    iVar3 = FUN_0c22f038();
    in_ZR = iVar3 == -1;
  }
  return unaff_r8;
}


