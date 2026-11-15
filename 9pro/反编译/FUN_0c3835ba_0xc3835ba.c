//  @ 0xc3835ba  (thumb)

void FUN_0c3835ba(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint in_r3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  int *unaff_r10;
  uint unaff_r11;
  int iVar7;
  uint uVar8;
  
  *(uint *)(unaff_r7 + 0x1c) = in_r3 / unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r5 + 0xbc);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r5 + 0x78);
  iVar6 = *(int *)(unaff_r7 + 0x14) + *(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r5 + 0x7c);
  iVar1 = func_0x0c41874c();
  if (iVar1 == 0) {
    iVar1 = unaff_r6 / (int)unaff_r11;
    *(int *)(unaff_r7 + 0x24) = (iVar1 - *(int *)(unaff_r5 + 0x70)) - *(int *)(unaff_r5 + 0x74);
  }
  else {
    iVar1 = *(int *)(unaff_r5 + 0x70) + *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r5 + 0x74);
  }
  iVar7 = 0;
  iVar4 = iVar6 * (*(int *)(unaff_r7 + 0x1c) + -1);
  if (iVar6 + iVar4 < unaff_r8) {
    iVar4 = unaff_r8 - iVar6;
  }
  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + iVar4;
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x24);
  uVar8 = 0;
  do {
    if (*(int *)(unaff_r7 + 0x1c) <= iVar7) {
      if (*(int *)(unaff_r5 + 0x74) != 0) {
        func_0x0c1c2f1a(*(undefined4 *)(unaff_r4 + 0x14),
                        (int)(short)((short)*(undefined4 *)(unaff_r4 + 0x94) +
                                    (short)*(int *)(unaff_r5 + 0x74)),0);
      }
      if (*(int *)(unaff_r5 + 0x7c) != 0) {
        func_0x0c1c2efa(*(undefined4 *)(unaff_r4 + 0x14),
                        (int)(short)((short)*(undefined4 *)(unaff_r4 + 0x9c) +
                                    (short)*(int *)(unaff_r5 + 0x7c)),0);
      }
      return;
    }
    iVar4 = *(int *)(unaff_r5 + 0x70);
    uVar2 = uVar8;
    while ((int)(uVar2 - uVar8) < (int)unaff_r11) {
      uVar2 = uVar2 + 1;
      iVar5 = uVar2 * 0x10 + -0x10;
      iVar3 = *unaff_r10 + iVar5;
      *(int *)(*unaff_r10 + iVar5) = iVar4;
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(unaff_r7 + 0x14);
      if ((uint)(*(int *)(unaff_r4 + 0x250) - *(int *)(unaff_r4 + 0x24c) >> 2) <= uVar2) break;
      iVar4 = iVar4 + iVar1;
    }
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) - iVar6;
    iVar7 = iVar7 + 1;
    uVar8 = uVar2;
  } while( true );
}


