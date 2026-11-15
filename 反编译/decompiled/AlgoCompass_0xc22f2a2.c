/* AlgoCompass @ 0xc22f2a2 */

uint AlgoCompass(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  uint uVar5;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  uint uVar6;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int in_r12;
  bool bVar7;
  
  while( true ) {
    *(int *)(unaff_r4 + 8) = in_r12;
    *(int *)(unaff_r4 + 0xc) = param_3;
    *(uint *)(unaff_r4 + 0x70) = unaff_r11;
    *(undefined4 *)(unaff_r4 + 0x6c) = param_4;
    iVar2 = func_0x0c22f08c();
    if (iVar2 == -1) {
      return 0;
    }
    bVar7 = unaff_r5 < unaff_r9;
    unaff_r5 = unaff_r5 - unaff_r9;
    unaff_r10 = unaff_r10 - (uint)bVar7;
    if (unaff_r5 == 0 && unaff_r10 == 0) break;
    unaff_r9 = *(uint *)(unaff_r4 + 0x1c);
    if (unaff_r10 < (int)(uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c))) {
      unaff_r9 = unaff_r5;
    }
    in_r12 = *(uint *)(unaff_r4 + 8) + unaff_r9;
    param_4 = *(undefined4 *)(unaff_r4 + 0x24);
    param_3 = *(int *)(unaff_r4 + 0xc) + (uint)CARRY4(*(uint *)(unaff_r4 + 8),unaff_r9);
    unaff_r11 = unaff_r9;
  }
  uVar5 = *(uint *)(unaff_r4 + 0x1c);
  iVar2 = *(int *)(unaff_r4 + 0x70);
  if (uVar5 <= unaff_r8) {
    if ((iVar2 != 0) && (iVar2 = func_0x0c22f08c(), iVar2 == -1)) {
      return 0;
    }
    uVar5 = *(uint *)(unaff_r4 + 8);
    *(int *)(unaff_r4 + 0x6c) = unaff_r6;
    *(uint *)(unaff_r4 + 8) = uVar5 + unaff_r8;
    *(uint *)(unaff_r4 + 0x70) = unaff_r8;
    *(uint *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + (uint)CARRY4(uVar5,unaff_r8);
    iVar2 = func_0x0c22f08c();
    if (iVar2 == -1) {
      return 0;
    }
    return unaff_r8;
  }
  iVar3 = *(int *)(unaff_r4 + 0x24);
  iVar1 = iVar3;
  uVar6 = unaff_r8;
  if (iVar2 == 0) goto code_r0x0c22f220;
  do {
    iVar1 = *(int *)(unaff_r4 + 0x6c);
    while( true ) {
      uVar5 = uVar5 - ((iVar1 + iVar2) - iVar3);
      if (uVar6 <= uVar5) {
        uVar5 = uVar6;
      }
      func_0x0c4c8e04(iVar1 + iVar2,unaff_r6,uVar5);
      uVar4 = *(uint *)(unaff_r4 + 8);
      uVar6 = uVar6 - uVar5;
      *(uint *)(unaff_r4 + 8) = uVar4 + uVar5;
      *(uint *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + (uint)CARRY4(uVar4,uVar5);
      *(uint *)(unaff_r4 + 0x70) = *(int *)(unaff_r4 + 0x70) + uVar5;
      if (uVar6 == 0) {
        return unaff_r8;
      }
      iVar2 = func_0x0c22f08c();
      unaff_r6 = unaff_r6 + uVar5;
      if (iVar2 == -1) {
        return 0;
      }
      iVar2 = *(int *)(unaff_r4 + 0x70);
      uVar5 = *(uint *)(unaff_r4 + 0x1c);
      iVar3 = *(int *)(unaff_r4 + 0x24);
      iVar1 = iVar3;
      if (iVar2 != 0) break;
code_r0x0c22f220:
      *(int *)(unaff_r4 + 0x6c) = iVar1;
      iVar3 = iVar1;
    }
  } while( true );
}

