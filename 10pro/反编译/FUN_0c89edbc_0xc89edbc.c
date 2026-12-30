// FUN_0c89edbc @ 0xc89edbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c89edbc(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint *unaff_r4;
  undefined4 uVar10;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  bool bVar11;
  
  uVar3 = *unaff_r4;
  uVar6 = unaff_r4[3];
  *unaff_r4 = unaff_r9;
  unaff_r4[3] = param_4;
  if (uVar3 != 0) {
    FUN_0c688864(uVar3,uVar6 - uVar3);
    param_2 = unaff_r4[1];
  }
  *(undefined4 *)(param_2 - 4) = unaff_r6;
  puVar4 = (undefined4 *)unaff_r4[1];
  puVar7 = (undefined4 *)unaff_r4[2];
  unaff_r4[1] = (uint)(puVar4 + -1);
  uVar10 = puVar4[-1];
  unaff_r4[1] = (uint)puVar4;
  if (puVar7 == (undefined4 *)unaff_r4[3]) {
    puVar5 = (undefined4 *)*unaff_r4;
    if (puVar5 < puVar4) {
      iVar8 = ((int)puVar4 - (int)puVar5 >> 2) + 1 >> 1;
      iVar9 = (int)puVar7 - (int)puVar4;
      puVar7 = puVar4 + -iVar8;
      puVar5 = puVar7;
      if (iVar9 != 0) {
        func_0x0c4c7d80(puVar7,puVar4,iVar9);
        puVar5 = (undefined4 *)(unaff_r4[1] + iVar8 * -4);
      }
      puVar4 = puVar5;
      puVar7 = (undefined4 *)((int)puVar7 + iVar9);
      unaff_r4[1] = (uint)puVar4;
      unaff_r4[2] = (uint)puVar7;
    }
    else {
      iVar8 = (int)puVar7 - (int)puVar5 >> 2;
      uVar3 = iVar8 << 1;
      if (uVar3 == 0) {
        iVar8 = 4;
        uVar3 = 0;
      }
      else {
        if (0x3fffffff < uVar3) {
          heapcheck();
          return 0x27;
        }
        iVar8 = iVar8 << 3;
        uVar3 = uVar3 & 0xfffffffc;
      }
      uVar6 = FUN_0c689664(iVar8);
      puVar4 = (undefined4 *)unaff_r4[1];
      puVar2 = (undefined4 *)(uVar6 + uVar3);
      puVar7 = (undefined4 *)((unaff_r4[2] - (int)puVar4) + (int)puVar2);
      bVar11 = puVar2 != puVar7;
      if (bVar11) {
        puVar5 = puVar2;
      }
      while (bVar11) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar4;
        }
        puVar5 = puVar5 + 1;
        bVar11 = puVar5 != puVar7;
        puVar4 = puVar4 + 1;
      }
      unaff_r4[1] = (uint)puVar2;
      unaff_r4[2] = (uint)puVar7;
      uVar3 = *unaff_r4;
      puVar4 = (undefined4 *)unaff_r4[3];
      *unaff_r4 = uVar6;
      unaff_r4[3] = iVar8 + uVar6;
      if (uVar3 == 0) goto LAB_0c89e934;
      FUN_0c688864(uVar3,(int)puVar4 - uVar3);
      puVar7 = (undefined4 *)unaff_r4[2];
      puVar4 = extraout_r1_00;
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
        goto LAB_0c89e93a;
      }
    }
  }
  else {
LAB_0c89e934:
    if (puVar7 == (undefined4 *)0x0) goto LAB_0c89e93a;
  }
  *puVar7 = uVar10;
  puVar7 = (undefined4 *)unaff_r4[2];
LAB_0c89e93a:
  unaff_r4[2] = (uint)(puVar7 + 1);
  uVar3 = unaff_r4[5];
  if ((undefined4 *)unaff_r4[1] != puVar7 + 1) {
    uVar6 = uVar3 + unaff_r4[4] >> 3;
    lVar1 = (ulonglong)FUN_0c89eac4 * (ulonglong)uVar6;
    puVar4 = (undefined4 *)lVar1;
    iVar8 = ((undefined4 *)unaff_r4[1])[(int)((ulonglong)lVar1 >> 0x20)] +
            (uVar3 + unaff_r4[4] + (int)((ulonglong)FUN_0c89eac4 * (ulonglong)uVar6 >> 0x20) * -0x38
            ) * 0x48;
    if (iVar8 != 0) {
      func_0x0c4c8db0(iVar8,unaff_r7 + 0x10,0x48);
      uVar3 = unaff_r4[5];
      puVar4 = extraout_r1;
    }
  }
  iVar8 = *(int *)(unaff_r7 + 0xc);
  unaff_r4[5] = uVar3 + 1;
  iVar9 = *(int *)(iVar8 + 0x10);
  uVar10 = func_0x0c4c8eb0(0,puVar4);
  *(undefined4 *)(iVar9 + 0x18) = uVar10;
  uVar10 = func_0x0c4c8eb0(0);
  iVar8 = *(int *)(iVar8 + 4);
  *(undefined4 *)(iVar9 + 0x1c) = uVar10;
  uVar10 = *(undefined4 *)(iVar8 + 0x14);
  *(undefined4 *)(iVar9 + 0x20) = uVar10;
  func_0x0c4c92f0(uVar10,1);
  func_0x0c4c80b8(*(undefined4 *)(iVar9 + 0x20),&UNK_0c95cb01);
  return *(undefined4 *)(unaff_r7 + 0xc);
}


