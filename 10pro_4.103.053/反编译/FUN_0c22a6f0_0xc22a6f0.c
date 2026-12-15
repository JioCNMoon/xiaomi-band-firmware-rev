// FUN_0c22a6f0 @ 0xc22a6f0  (thumb)

undefined8 FUN_0c22a6f0(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r7;
  undefined4 uVar4;
  int unaff_r9;
  undefined4 uVar5;
  int unaff_r10;
  
  iVar2 = *(int *)(unaff_r5 + 0x24);
  iVar1 = FUN_0ca9d940(*unaff_r7,unaff_r7[1],*unaff_r7,unaff_r7[1]);
  if (iVar1 == 0) {
    iVar1 = unaff_r7[3];
    if (iVar1 != unaff_r9) {
      puVar3 = (undefined4 *)(iVar2 + iVar1 * 8);
      uVar4 = *unaff_r7;
      uVar5 = unaff_r7[1];
      if (unaff_r10 == 1) {
        do {
          iVar2 = FUN_0ca9d8dc(uVar4,uVar5,*puVar3,puVar3[1]);
          if (iVar2 != 0) goto LAB_0c22a736;
          iVar1 = iVar1 + 1;
          puVar3 = puVar3 + 2;
        } while (unaff_r9 != iVar1);
      }
      else {
        do {
          iVar2 = FUN_0ca9d8dc(*puVar3,puVar3[1],uVar4,uVar5);
          if (iVar2 != 0) goto LAB_0c22a736;
          iVar1 = iVar1 + -1;
          puVar3 = puVar3 + -2;
        } while (unaff_r9 != iVar1);
      }
      if (unaff_r7[0x12] == -1) {
        return 0x100000000;
      }
      goto LAB_0c22a8fc;
    }
    if (unaff_r7[0x12] == -1) {
      return 0x100000000;
    }
  }
  else if (unaff_r7[0x12] == -1) {
    unaff_r4 = unaff_r7[3];
    if (unaff_r4 == unaff_r9) {
      return 0x100000000;
    }
    puVar3 = (undefined4 *)(iVar2 + unaff_r4 * 8);
    if (unaff_r10 == 1) {
      while( true ) {
        iVar1 = FUN_0ca9d940(*puVar3,puVar3[1]);
        if (iVar1 != 0) break;
        unaff_r4 = unaff_r4 + 1;
        puVar3 = puVar3 + 2;
        if (unaff_r4 == unaff_r9) {
          return 0x100000000;
        }
      }
    }
    else {
      while (iVar1 = FUN_0ca9d940(*puVar3,puVar3[1]), iVar1 == 0) {
        unaff_r4 = unaff_r4 + -1;
        puVar3 = puVar3 + -2;
        if (unaff_r9 == unaff_r4) {
          return 0x100000000;
        }
      }
    }
    goto LAB_0c22a740;
  }
  unaff_r4 = -1;
  iVar1 = 0;
  goto LAB_0c22a51e;
LAB_0c22a736:
  unaff_r4 = iVar1;
  if (unaff_r7[0x12] == -1) {
LAB_0c22a740:
    if (unaff_r4 < 0) {
      return 0x100000000;
    }
    unaff_r4 = 1;
    iVar1 = unaff_r4;
    goto LAB_0c22a51e;
  }
LAB_0c22a8fc:
  iVar1 = 0;
LAB_0c22a51e:
  return CONCAT44(iVar1,unaff_r4);
}


