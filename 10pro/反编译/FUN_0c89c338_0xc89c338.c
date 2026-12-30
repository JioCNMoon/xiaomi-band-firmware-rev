// FUN_0c89c338 @ 0xc89c338  (thumb)

undefined4 FUN_0c89c338(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *puVar8;
  int unaff_r7;
  uint uVar9;
  bool in_ZR;
  bool in_CY;
  bool bVar10;
  
  if (in_CY && !in_ZR) {
    iVar3 = (param_2 - param_4 >> 2) + 1 >> 1;
    iVar4 = unaff_r6 - param_2;
    iVar1 = param_2 + iVar3 * -4;
    iVar6 = iVar1;
    if (iVar4 != 0) {
      iVar6 = func_0x0c4c7d80(iVar1,param_2,iVar4);
      iVar1 = unaff_r5[1] + iVar3 * -4;
    }
    puVar8 = (undefined4 *)(iVar4 + iVar6);
    unaff_r5[1] = iVar1;
    unaff_r5[2] = (int)puVar8;
  }
  else {
    iVar6 = unaff_r6 - param_4 >> 2;
    uVar9 = iVar6 << 1;
    if (uVar9 == 0) {
      iVar6 = 4;
      uVar9 = 0;
    }
    else {
      if (0x3fffffff < uVar9) {
        iVar6 = heapcheck();
        func_0x0c4c9168(*(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x18));
        return 0;
      }
      iVar6 = iVar6 << 3;
      uVar9 = uVar9 & 0xfffffffc;
    }
    iVar1 = FUN_0c689664(iVar6);
    puVar5 = (undefined4 *)unaff_r5[1];
    puVar2 = (undefined4 *)(iVar1 + uVar9);
    puVar8 = (undefined4 *)((unaff_r5[2] - (int)puVar5) + (int)puVar2);
    bVar10 = puVar2 != puVar8;
    puVar7 = (undefined4 *)unaff_r5[2];
    if (bVar10) {
      puVar7 = puVar2;
    }
    while (bVar10) {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar5;
      }
      puVar7 = puVar7 + 1;
      bVar10 = puVar8 != puVar7;
      puVar5 = puVar5 + 1;
    }
    unaff_r5[1] = (int)puVar2;
    unaff_r5[2] = (int)puVar8;
    iVar3 = *unaff_r5;
    iVar4 = unaff_r5[3];
    *unaff_r5 = iVar1;
    unaff_r5[3] = iVar6 + iVar1;
    if (iVar3 == 0) {
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c89c1c0;
    }
    else {
      FUN_0c688864(iVar3,iVar4 - iVar3);
      puVar8 = (undefined4 *)unaff_r5[2];
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
        goto LAB_0c89c1c0;
      }
    }
  }
  *puVar8 = unaff_r4;
  puVar8 = (undefined4 *)unaff_r5[2];
LAB_0c89c1c0:
  unaff_r5[2] = (int)(puVar8 + 1);
  iVar6 = unaff_r5[5];
  if (((undefined4 *)unaff_r5[1] != puVar8 + 1) &&
     (uVar9 = (uint)(iVar6 + unaff_r5[4]) >> 3,
     iVar1 = ((undefined4 *)unaff_r5[1])[uVar9 / 7] +
             (iVar6 + unaff_r5[4] + (uVar9 / 7) * -0x38) * 0x48, iVar1 != 0)) {
    func_0x0c4c8db0(iVar1,unaff_r7 + 8,0x48);
    iVar6 = unaff_r5[5];
  }
  unaff_r5[5] = iVar6 + 1;
  return 0;
}


