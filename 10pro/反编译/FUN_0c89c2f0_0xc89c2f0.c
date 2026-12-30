// FUN_0c89c2f0 @ 0xc89c2f0  (thumb)

undefined4 FUN_0c89c2f0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *puVar9;
  
  do {
    while( true ) {
      do {
        puVar2 = unaff_r4;
        unaff_r8 = unaff_r8 + -1;
        unaff_r4 = puVar2 + -1;
        *unaff_r4 = *unaff_r8;
        if (unaff_r8 == (undefined4 *)unaff_r5[1]) {
          iVar8 = *unaff_r5;
          iVar5 = unaff_r5[3];
          unaff_r5[1] = (int)unaff_r4;
          unaff_r5[2] = (int)unaff_r6;
          *unaff_r5 = (int)unaff_r9;
          unaff_r5[3] = (int)unaff_r10;
          if (iVar8 != 0) {
            FUN_0c688864(iVar8,iVar5 - iVar8);
            unaff_r4 = (undefined4 *)unaff_r5[1];
            unaff_r6 = (undefined4 *)unaff_r5[2];
          }
          iVar8 = unaff_r5[5];
          if ((unaff_r4 != unaff_r6) &&
             (uVar4 = (uint)(iVar8 + unaff_r5[4]) >> 3,
             iVar5 = unaff_r4[uVar4 / 7] + (iVar8 + unaff_r5[4] + (uVar4 / 7) * -0x38) * 0x48,
             iVar5 != 0)) {
            func_0x0c4c8db0(iVar5,unaff_r7 + 2,0x48);
            iVar8 = unaff_r5[5];
          }
          unaff_r5[5] = iVar8 + 1;
          return 0;
        }
      } while (unaff_r9 != unaff_r4);
      if (unaff_r10 <= unaff_r6) break;
      iVar8 = ((int)unaff_r10 - (int)unaff_r6 >> 2) + 1 >> 1;
      unaff_r4 = unaff_r9 + iVar8;
      if (unaff_r6 == unaff_r9) {
        unaff_r6 = unaff_r6 + iVar8;
      }
      else {
        func_0x0c4c7d80(unaff_r4,unaff_r9);
        unaff_r6 = unaff_r6 + iVar8;
      }
    }
    iVar8 = (int)unaff_r10 - (int)unaff_r9 >> 2;
    uVar4 = iVar8 * 2;
    if (uVar4 == 0) {
      uVar4 = 4;
      iVar8 = 4;
    }
    else {
      if (0x3fffffff < uVar4) {
        iVar8 = heapcheck();
        func_0x0c4c9168(*(undefined4 *)(*(int *)(iVar8 + 0x10) + 0x18));
        return 0;
      }
      iVar8 = iVar8 << 3;
      uVar4 = uVar4 + 3 & 0xfffffffc;
    }
    unaff_r7[1] = (int)unaff_r10 - (int)unaff_r9;
    puVar1 = (undefined4 *)FUN_0c689664(iVar8);
    iVar5 = (int)unaff_r6 - (int)unaff_r4;
    puVar9 = (undefined4 *)(uVar4 + (int)puVar1);
    unaff_r6 = (undefined4 *)((int)puVar9 + iVar5);
    uVar3 = unaff_r7[1];
    if (puVar9 != unaff_r6) {
      uVar4 = iVar5 - 4;
      if ((uVar4 < 0x19) || (puVar9 == puVar2)) {
        puVar2 = puVar2 + -2;
        puVar7 = puVar9;
        do {
          puVar2 = puVar2 + 1;
          puVar6 = puVar7 + 1;
          *puVar7 = *puVar2;
          puVar7 = puVar6;
        } while (unaff_r6 != puVar6);
      }
      else {
        uVar4 = (uVar4 >> 2) + 1;
        *unaff_r7 = uVar3;
        unaff_r7[1] = unaff_r8;
        puVar2 = unaff_r4;
        puVar7 = puVar9;
        do {
          uVar3 = puVar2[1];
          *puVar7 = *puVar2;
          puVar7[1] = uVar3;
          puVar7 = puVar7 + 2;
          puVar2 = puVar2 + 2;
        } while (puVar9 + (uVar4 & 0xfffffffe) != puVar7);
        uVar3 = *unaff_r7;
        unaff_r8 = (undefined4 *)unaff_r7[1];
        if ((uVar4 & 1) != 0) {
          puVar9[uVar4 & 0xfffffffe] = unaff_r4[uVar4 & 0xfffffffe];
        }
      }
    }
    if (unaff_r9 != (undefined4 *)0x0) {
      unaff_r7[1] = puVar1;
      FUN_0c688864(unaff_r9,uVar3);
      puVar1 = (undefined4 *)unaff_r7[1];
    }
    unaff_r10 = (undefined4 *)(iVar8 + (int)puVar1);
    unaff_r4 = puVar9;
    unaff_r9 = puVar1;
  } while( true );
}


