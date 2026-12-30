// FUN_0c89eac4 @ 0xc89eac4  (thumb)

undefined4 FUN_0c89eac4(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r1;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *extraout_r1_00;
  undefined4 *in_r3;
  int iVar8;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar9;
  bool bVar10;
  
  if (puRam00000092 < puRam00000096) {
    iVar8 = ((int)puRam00000096 - (int)puRam00000092 >> 2) + 1 >> 1;
    iVar7 = (int)in_r3 + (4 - (int)puRam00000096);
    puVar4 = puRam00000096 + -iVar8;
    puVar6 = puVar4;
    if (iVar7 != 0) {
      func_0x0c4c7d80(puVar4,puRam00000096,iVar7);
      puVar6 = puRam00000096 + -iVar8;
    }
    puRam0000009a = (undefined4 *)((int)puVar4 + iVar7);
    puRam00000096 = puVar6;
  }
  else {
    iVar8 = (int)in_r3 + (4 - (int)puRam00000092) >> 2;
    uVar9 = iVar8 << 1;
    if (uVar9 == 0) {
      iVar8 = 4;
      uVar9 = 0;
    }
    else {
      if (0x3fffffff < uVar9) {
        heapcheck(*in_r3);
        return 0x27;
      }
      iVar8 = iVar8 << 3;
      uVar9 = uVar9 & 0xfffffffc;
    }
    puVar6 = puRam00000092;
    puVar4 = (undefined4 *)FUN_0c689664(iVar8);
    puVar5 = (undefined4 *)((int)puVar4 + uVar9);
    puRam0000009a = (undefined4 *)(((int)puRam0000009a - (int)puRam00000096) + (int)puVar5);
    bVar10 = puVar5 != puRam0000009a;
    if (bVar10) {
      puVar6 = puVar5;
    }
    puVar2 = puRam00000092;
    while (bVar10) {
      puRam00000092 = puVar2;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puRam00000096;
      }
      puVar6 = puVar6 + 1;
      bVar10 = puVar6 != puRam0000009a;
      puRam00000096 = puRam00000096 + 1;
      puVar2 = puRam00000092;
    }
    puRam00000096 = puVar5;
    puVar5 = (undefined4 *)(iVar8 + (int)puVar4);
    puRam00000092 = puVar4;
    puVar6 = puRam0000009e;
    if (puVar2 != (undefined4 *)0x0) {
      iVar7 = (int)puRam0000009e - (int)puVar2;
      puRam0000009e = (undefined4 *)(iVar8 + (int)puVar4);
      FUN_0c688864(puVar2,iVar7);
      puVar5 = puRam0000009e;
      puVar6 = extraout_r1_00;
    }
    puRam0000009e = puVar5;
    if (puRam0000009a == (undefined4 *)0x0) goto LAB_0c89e93a;
  }
  *puRam0000009a = unaff_r6;
LAB_0c89e93a:
  puRam0000009a = puRam0000009a + 1;
  if (puRam00000096 != puRam0000009a) {
    uVar9 = (uint)(iRam000000a6 + iRam000000a2) >> 3;
    lVar1 = (ulonglong)uRam0c89eac8 * (ulonglong)uVar9;
    puVar6 = (undefined4 *)lVar1;
    iVar8 = puRam00000096[(int)((ulonglong)lVar1 >> 0x20)] +
            (iRam000000a6 + iRam000000a2 +
            (int)((ulonglong)uRam0c89eac8 * (ulonglong)uVar9 >> 0x20) * -0x38) * 0x48;
    if (iVar8 != 0) {
      func_0x0c4c8db0(iVar8,unaff_r7 + 0x10,0x48);
      puVar6 = extraout_r1;
    }
  }
  iRam000000a6 = iRam000000a6 + 1;
  iVar8 = *(int *)(unaff_r7 + 0xc);
  iVar7 = *(int *)(iVar8 + 0x10);
  uVar3 = func_0x0c4c8eb0(0,puVar6);
  *(undefined4 *)(iVar7 + 0x18) = uVar3;
  uVar3 = func_0x0c4c8eb0(0);
  iVar8 = *(int *)(iVar8 + 4);
  *(undefined4 *)(iVar7 + 0x1c) = uVar3;
  uVar3 = *(undefined4 *)(iVar8 + 0x14);
  *(undefined4 *)(iVar7 + 0x20) = uVar3;
  func_0x0c4c92f0(uVar3,1);
  func_0x0c4c80b8(*(undefined4 *)(iVar7 + 0x20),&UNK_0c95cb01);
  return *(undefined4 *)(unaff_r7 + 0xc);
}


