// create_opus_decoder @ 0xca01180  (thumb)

undefined4 * create_opus_decoder(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar7;
  int unaff_r9;
  uint *unaff_r10;
  bool bVar8;
  
  iVar7 = *(int *)(param_1 + 0x14);
  if (((iVar7 == 0) || (unaff_r4 = param_2, *(int *)(param_2 + 0x14) != 0)) ||
     (*(int *)(param_2 + 0x10) == 0)) {
    FUN_0ca3dfe4(0x2ccf832c,0x5f0,0);
  }
  else {
    if ((int)((uint)*(byte *)(iVar7 + 4) << 0x1c) < 0) {
      return (undefined4 *)0xffffffe0;
    }
    unaff_r9 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    if (unaff_r9 == 0) {
      FUN_0ca3dfe4(0x2ccf832c,0x603,0);
      return (undefined4 *)0xffffffe0;
    }
    unaff_r10 = (uint *)(unaff_r9 + 8);
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    uVar4 = *unaff_r10;
    while( true ) {
      bVar8 = uVar4 == 0x7fffffff;
      if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(unaff_r10), bVar8)) {
        *unaff_r10 = uVar6;
      }
      if ((bVar8) || (puVar1 = (undefined4 *)FUN_0ca67ca8(unaff_r10), -1 < (int)puVar1)) break;
      if ((puVar1 != (undefined4 *)0xfffffffc) && (puVar1 != (undefined4 *)0xffffff83)) {
        return puVar1;
      }
      uVar6 = *(uint *)(iRam200b8060 + 0x34);
      uVar4 = *unaff_r10;
    }
    puVar1 = (undefined4 *)FUN_0ca03d90(unaff_r9);
    unaff_r5 = puVar1;
    if (puVar1 != (undefined4 *)0x0) goto LAB_0ca011d6;
  }
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x48);
  puVar1 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = FUN_0ca57fd4(*(undefined4 *)(unaff_r9 + 0x18));
    puVar2[0x10] = iVar3;
    if (iVar3 != 0) {
      *(char *)(puVar2 + 1) = (char)unaff_r5;
      *(undefined1 *)((int)puVar2 + 5) = *(undefined1 *)(iVar7 + 5);
      *(undefined1 *)((int)puVar2 + 6) = *(undefined1 *)(iVar7 + 6);
      *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(iVar7 + 8);
      puVar2[3] = *(undefined4 *)(iVar7 + 0xc);
      uVar5 = *(undefined4 *)(iVar7 + 0x14);
      puVar2[4] = *(undefined4 *)(iVar7 + 0x10);
      puVar2[5] = uVar5;
      uVar5 = *(undefined4 *)(iVar7 + 0x1c);
      puVar2[6] = *(undefined4 *)(iVar7 + 0x18);
      puVar2[7] = uVar5;
      uVar5 = *(undefined4 *)(iVar7 + 0x24);
      puVar2[8] = *(undefined4 *)(iVar7 + 0x20);
      puVar2[9] = uVar5;
      puVar1 = *(undefined4 **)(iVar7 + 0x28);
      uVar5 = *(undefined4 *)(iVar7 + 0x2c);
      puVar2[0xc] = 0;
      puVar2[0xd] = 0;
      puVar2[10] = puVar1;
      puVar2[0xb] = uVar5;
      *(undefined4 **)(unaff_r4 + 0x14) = puVar2;
      *puVar2 = *(undefined4 *)(unaff_r9 + 4);
      *(undefined4 **)(unaff_r9 + 4) = puVar2;
      goto LAB_0ca011d6;
    }
    puVar1 = (undefined4 *)FUN_0ca57f88(puVar2);
  }
  unaff_r5 = (undefined4 *)0xfffffff4;
LAB_0ca011d6:
  ExclusiveAccess(unaff_r10);
  bVar8 = *unaff_r10 != (*unaff_r10 & 0x7fffffff);
  if (!bVar8) {
    *unaff_r10 = 0x7fffffff;
    puVar1 = (undefined4 *)0x0;
  }
  if (bVar8 || puVar1 != (undefined4 *)0x0) {
    FUN_0ca67ffc(unaff_r10);
  }
  return unaff_r5;
}


