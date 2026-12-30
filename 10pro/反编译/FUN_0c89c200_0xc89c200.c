// FUN_0c89c200 @ 0xc89c200  (thumb)

undefined4 FUN_0c89c200(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar8;
  
  uVar8 = param_3 << 1;
  if (uVar8 == 0) {
    param_3 = 4;
    uVar8 = 0;
  }
  else {
    if (0x3fffffff < uVar8) {
      iVar1 = heapcheck();
      func_0x0c4c9168(*(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x18));
      return 0;
    }
    param_3 = param_3 << 3;
    uVar8 = uVar8 & 0xfffffffc;
  }
  iVar1 = FUN_0c689664(param_3);
  puVar4 = (undefined4 *)unaff_r5[1];
  puVar2 = (undefined4 *)(iVar1 + uVar8);
  puVar7 = (undefined4 *)((unaff_r5[2] - (int)puVar4) + (int)puVar2);
  for (puVar6 = puVar2; puVar6 != puVar7; puVar6 = puVar6 + 1) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = *puVar4;
    }
    puVar4 = puVar4 + 1;
  }
  unaff_r5[1] = (int)puVar2;
  unaff_r5[2] = (int)puVar7;
  iVar3 = *unaff_r5;
  iVar5 = unaff_r5[3];
  *unaff_r5 = iVar1;
  unaff_r5[3] = param_3 + iVar1;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,iVar5 - iVar3);
    puVar7 = (undefined4 *)unaff_r5[2];
  }
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = unaff_r6;
    puVar7 = (undefined4 *)unaff_r5[2];
  }
  unaff_r5[2] = (int)(puVar7 + 1);
  iVar1 = unaff_r5[5];
  if (((undefined4 *)unaff_r5[1] != puVar7 + 1) &&
     (uVar8 = (uint)(iVar1 + unaff_r5[4]) >> 3,
     iVar3 = ((undefined4 *)unaff_r5[1])[uVar8 / 7] +
             (iVar1 + unaff_r5[4] + (uVar8 / 7) * -0x38) * 0x48, iVar3 != 0)) {
    func_0x0c4c8db0(iVar3,unaff_r7 + 8,0x48);
    iVar1 = unaff_r5[5];
  }
  unaff_r5[5] = iVar1 + 1;
  return 0;
}


