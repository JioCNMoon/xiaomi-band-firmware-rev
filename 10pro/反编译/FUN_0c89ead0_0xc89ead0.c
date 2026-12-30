// FUN_0c89ead0 @ 0xc89ead0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c89ead0(void)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r1;
  undefined4 *puVar5;
  undefined4 *extraout_r1_00;
  undefined4 *puVar6;
  int in_r3;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar10;
  bool bVar11;
  
  puVar6 = (undefined4 *)*unaff_r4;
  puVar5 = (undefined4 *)unaff_r4[1];
  if (puVar6 < puVar5) {
    iVar7 = ((int)puVar5 - (int)puVar6 >> 2) + 1 >> 1;
    in_r3 = in_r3 - (int)puVar5;
    puVar8 = puVar5 + -iVar7;
    puVar6 = puVar8;
    if (in_r3 != 0) {
      func_0x0c4c7d80(puVar8,puVar5,in_r3);
      puVar6 = (undefined4 *)(unaff_r4[1] + iVar7 * -4);
    }
    puVar8 = (undefined4 *)((int)puVar8 + in_r3);
    unaff_r4[1] = (uint)puVar6;
    unaff_r4[2] = (uint)puVar8;
  }
  else {
    iVar7 = in_r3 - (int)puVar6 >> 2;
    uVar10 = iVar7 << 1;
    if (uVar10 == 0) {
      iVar7 = 4;
      uVar10 = 0;
    }
    else {
      if (0x3fffffff < uVar10) {
        heapcheck();
        return 0x27;
      }
      iVar7 = iVar7 << 3;
      uVar10 = uVar10 & 0xfffffffc;
    }
    uVar3 = FUN_0c689664(iVar7);
    puVar5 = (undefined4 *)unaff_r4[1];
    puVar4 = (undefined4 *)(uVar3 + uVar10);
    puVar8 = (undefined4 *)((unaff_r4[2] - (int)puVar5) + (int)puVar4);
    bVar11 = puVar4 != puVar8;
    if (bVar11) {
      puVar6 = puVar4;
    }
    while (bVar11) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar5;
      }
      puVar6 = puVar6 + 1;
      bVar11 = puVar6 != puVar8;
      puVar5 = puVar5 + 1;
    }
    unaff_r4[1] = (uint)puVar4;
    unaff_r4[2] = (uint)puVar8;
    uVar10 = *unaff_r4;
    puVar6 = (undefined4 *)unaff_r4[3];
    *unaff_r4 = uVar3;
    unaff_r4[3] = iVar7 + uVar3;
    if (uVar10 == 0) {
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c89e93a;
    }
    else {
      FUN_0c688864(uVar10,(int)puVar6 - uVar10);
      puVar8 = (undefined4 *)unaff_r4[2];
      puVar6 = extraout_r1_00;
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
        goto LAB_0c89e93a;
      }
    }
  }
  *puVar8 = unaff_r6;
  puVar8 = (undefined4 *)unaff_r4[2];
LAB_0c89e93a:
  unaff_r4[2] = (uint)(puVar8 + 1);
  uVar10 = unaff_r4[5];
  if ((undefined4 *)unaff_r4[1] != puVar8 + 1) {
    uVar3 = uVar10 + unaff_r4[4] >> 3;
    lVar1 = (ulonglong)FUN_0c89eac4 * (ulonglong)uVar3;
    puVar6 = (undefined4 *)lVar1;
    iVar7 = ((undefined4 *)unaff_r4[1])[(int)((ulonglong)lVar1 >> 0x20)] +
            (uVar10 + unaff_r4[4] +
            (int)((ulonglong)FUN_0c89eac4 * (ulonglong)uVar3 >> 0x20) * -0x38) * 0x48;
    if (iVar7 != 0) {
      func_0x0c4c8db0(iVar7,unaff_r7 + 0x10,0x48);
      uVar10 = unaff_r4[5];
      puVar6 = extraout_r1;
    }
  }
  iVar7 = *(int *)(unaff_r7 + 0xc);
  unaff_r4[5] = uVar10 + 1;
  iVar9 = *(int *)(iVar7 + 0x10);
  uVar2 = func_0x0c4c8eb0(0,puVar6);
  *(undefined4 *)(iVar9 + 0x18) = uVar2;
  uVar2 = func_0x0c4c8eb0(0);
  iVar7 = *(int *)(iVar7 + 4);
  *(undefined4 *)(iVar9 + 0x1c) = uVar2;
  uVar2 = *(undefined4 *)(iVar7 + 0x14);
  *(undefined4 *)(iVar9 + 0x20) = uVar2;
  func_0x0c4c92f0(uVar2,1);
  func_0x0c4c80b8(*(undefined4 *)(iVar9 + 0x20),&UNK_0c95cb01);
  return *(undefined4 *)(unaff_r7 + 0xc);
}


