// FUN_0c89c4ac @ 0xc89c4ac  (thumb)

undefined4 FUN_0c89c4ac(undefined4 param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint *unaff_r5;
  undefined4 *unaff_r6;
  int iVar9;
  int unaff_r7;
  bool bVar10;
  
  unaff_r5[1] = param_3;
  uVar8 = *(undefined4 *)(param_2 - 4);
  unaff_r5[1] = param_2;
  if (unaff_r6 == param_4) {
    uVar5 = *unaff_r5;
    if (uVar5 < param_2) {
      iVar6 = ((int)(param_2 - uVar5) >> 2) + 1 >> 1;
      iVar9 = (int)unaff_r6 - param_2;
      uVar1 = param_2 + iVar6 * -4;
      uVar5 = uVar1;
      if (iVar9 != 0) {
        uVar5 = func_0x0c4c7d80(uVar1,param_2,iVar9);
        uVar1 = unaff_r5[1] + iVar6 * -4;
      }
      unaff_r6 = (undefined4 *)(iVar9 + uVar5);
      unaff_r5[1] = uVar1;
      unaff_r5[2] = (uint)unaff_r6;
    }
    else {
      iVar6 = (int)((int)unaff_r6 - uVar5) >> 2;
      uVar5 = iVar6 << 1;
      if (uVar5 == 0) {
        iVar6 = 4;
        uVar5 = 0;
      }
      else {
        if (0x3fffffff < uVar5) {
          iVar6 = heapcheck();
          func_0x0c4c9168(*(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x18));
          return 0;
        }
        iVar6 = iVar6 << 3;
        uVar5 = uVar5 & 0xfffffffc;
      }
      uVar1 = FUN_0c689664(iVar6);
      puVar4 = (undefined4 *)unaff_r5[1];
      puVar2 = (undefined4 *)(uVar1 + uVar5);
      unaff_r6 = (undefined4 *)(((int)unaff_r5[2] - (int)puVar4) + (int)puVar2);
      bVar10 = puVar2 != unaff_r6;
      puVar7 = (undefined4 *)unaff_r5[2];
      if (bVar10) {
        puVar7 = puVar2;
      }
      while (bVar10) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *puVar4;
        }
        puVar7 = puVar7 + 1;
        bVar10 = puVar7 != unaff_r6;
        puVar4 = puVar4 + 1;
      }
      unaff_r5[1] = (uint)puVar2;
      unaff_r5[2] = (uint)unaff_r6;
      uVar5 = *unaff_r5;
      uVar3 = unaff_r5[3];
      *unaff_r5 = uVar1;
      unaff_r5[3] = iVar6 + uVar1;
      if (uVar5 == 0) goto LAB_0c89c1ba;
      FUN_0c688864(uVar5,uVar3 - uVar5);
      unaff_r6 = (undefined4 *)unaff_r5[2];
      if (unaff_r6 == (undefined4 *)0x0) {
        unaff_r6 = (undefined4 *)0x0;
        goto LAB_0c89c1c0;
      }
    }
  }
  else {
LAB_0c89c1ba:
    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0c89c1c0;
  }
  *unaff_r6 = uVar8;
  unaff_r6 = (undefined4 *)unaff_r5[2];
LAB_0c89c1c0:
  unaff_r5[2] = (uint)(unaff_r6 + 1);
  uVar5 = unaff_r5[5];
  if (((undefined4 *)unaff_r5[1] != unaff_r6 + 1) &&
     (uVar1 = uVar5 + unaff_r5[4] >> 3,
     iVar6 = ((undefined4 *)unaff_r5[1])[uVar1 / 7] +
             (uVar5 + unaff_r5[4] + (uVar1 / 7) * -0x38) * 0x48, iVar6 != 0)) {
    func_0x0c4c8db0(iVar6,unaff_r7 + 8,0x48);
    uVar5 = unaff_r5[5];
  }
  unaff_r5[5] = uVar5 + 1;
  return 0;
}


