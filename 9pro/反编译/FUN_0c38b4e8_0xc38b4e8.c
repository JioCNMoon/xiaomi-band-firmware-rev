//  @ 0xc38b4e8  (thumb)

void FUN_0c38b4e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r7;
  int iVar7;
  undefined8 uVar8;
  
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  *(undefined4 *)(unaff_r7 + 0xc) = param_4;
  *(undefined4 *)(unaff_r7 + 0x10) = param_4;
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(unaff_r7 + 0x14,*(undefined4 *)(unaff_r7 + 4),uVar1);
  func_0x0c3945bc(unaff_r7 + 0x14,unaff_r7 + 8,0x2c,1);
  func_0x0c0761d8(unaff_r7 + 0x14);
  iVar6 = *(int *)(unaff_r7 + 8);
  iVar7 = *(int *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r4 + 0x1ec) = *(undefined4 *)(unaff_r4 + 0x1e8);
  for (iVar6 = iVar6 + 1; iVar7 != iVar6 + -1; iVar6 = iVar6 + 0xc) {
    iVar2 = iVar6;
    if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar6 + 7);
    }
    uVar1 = func_0x0c3b4c10(iVar2);
    puVar4 = *(undefined4 **)(unaff_r4 + 0x1ec);
    if (puVar4 < *(undefined4 **)(unaff_r4 + 0x1f0)) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar1;
      }
      *(undefined4 **)(unaff_r4 + 0x1ec) = puVar4 + 1;
    }
    else {
      uVar8 = CONCAT44(*(undefined4 **)(unaff_r4 + 0x1f0),*(int *)(unaff_r4 + 0x1e8));
      uVar5 = ((int)puVar4 - *(int *)(unaff_r4 + 0x1e8) >> 2) + 1;
      if (0x3fffffff < uVar5) {
        uVar8 = func_0x0c064b80();
      }
      uVar3 = (int)((ulonglong)uVar8 >> 0x20) - (int)uVar8;
      if (uVar3 < 0x7ffffff9) {
        uVar3 = ((int)uVar3 >> 2) << 1;
        if (uVar3 < uVar5) {
          uVar3 = uVar5;
        }
      }
      else {
        uVar3 = 0x3fffffff;
      }
      func_0x0c187df8(unaff_r7 + 0x14,uVar3);
      if (*(undefined4 **)(unaff_r7 + 0x1c) != (undefined4 *)0x0) {
        **(undefined4 **)(unaff_r7 + 0x1c) = uVar1;
      }
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 4;
      func_0x0c187582(unaff_r4 + 0x1e8,unaff_r7 + 0x14);
      func_0x0c18755e(unaff_r7 + 0x14);
    }
  }
  for (uVar5 = 0; uVar5 < (uint)(*(int *)(unaff_r4 + 0x1d4) - *(int *)(unaff_r4 + 0x1d0) >> 2);
      uVar5 = uVar5 + 1) {
    uVar3 = uVar5;
    if ((uint)(*(int *)(unaff_r4 + 0x1ec) - *(int *)(unaff_r4 + 0x1e8) >> 2) <= uVar5) {
      uVar3 = 0;
    }
    *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x1d0) + uVar5 * 4) + 8) =
         *(undefined4 *)(*(int *)(unaff_r4 + 0x1e8) + uVar3 * 4);
  }
  func_0x0c1812d2(unaff_r7 + 8);
  return;
}


