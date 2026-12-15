// FUN_0ca01f88 @ 0xca01f88  (thumb)

undefined4 * FUN_0ca01f88(int param_1,undefined4 param_2,byte param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar6;
  int unaff_r6;
  uint *unaff_r8;
  byte unaff_r10;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  undefined1 auStack_e8 [108];
  char cStack_7c;
  ushort uStack_78;
  undefined2 uStack_30;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    unaff_r6 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    unaff_r4 = param_1;
    if (unaff_r6 == 0) goto LAB_0ca0210a;
    unaff_r8 = (uint *)(unaff_r6 + 8);
    while( true ) {
      bVar8 = *unaff_r8 == 0x7fffffff;
      if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(unaff_r8), bVar8)) {
        *unaff_r8 = *(uint *)(iRam200b8060 + 0x34);
      }
      if (bVar8) break;
      puVar3 = (undefined4 *)FUN_0ca67ca8(unaff_r8);
      if (-1 < (int)puVar3) break;
      if ((puVar3 != (undefined4 *)0xfffffffc) && (puVar3 != (undefined4 *)0xffffff83)) {
        return puVar3;
      }
    }
    puVar3 = (undefined4 *)FUN_0ca03d90(unaff_r6);
    puVar6 = puVar3;
    if (puVar3 != (undefined4 *)0x0) goto LAB_0ca01fd2;
    func_0x0cbbb510(auStack_e8,0,0xc0);
    puVar3 = (undefined4 *)FUN_0ca02b58(unaff_r6,auStack_e8,param_2);
    unaff_r5 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      puVar6 = puVar3;
      if ((puVar3 != (undefined4 *)0xfffffffe) || ((param_3 & 4) == 0)) goto LAB_0ca01fd2;
      goto LAB_0ca02114;
    }
    if (cStack_7c != '\0') {
LAB_0ca020fa:
      puVar6 = (undefined4 *)0xffffffeb;
      goto LAB_0ca01fd2;
    }
    iVar7 = *(int *)(unaff_r6 + 0x70) + (uint)uStack_78;
    if ((int)((uint)*(byte *)(iVar7 + 0xb) << 0x1b) < 0) goto LAB_0ca020fa;
    if ((param_3 & 0xc) == 0xc) {
      puVar6 = (undefined4 *)0xffffffef;
      goto LAB_0ca01fd2;
    }
    if ((param_3 & 2) != 0) {
      if ((int)((uint)*(byte *)(iVar7 + 0xb) << 0x1f) < 0) {
        puVar6 = (undefined4 *)0xfffffff3;
        goto LAB_0ca01fd2;
      }
      if (((param_3 & 0x22) == 0x22) &&
         (puVar3 = (undefined4 *)FUN_0ca0503c(unaff_r6,iVar7), puVar6 = puVar3, (int)puVar3 < 0))
      goto LAB_0ca01fd2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccf832c,0xb8,0);
LAB_0ca0210a:
    FUN_0ca3dfe4(0x2ccf832c,0xc1,unaff_r6);
    param_3 = unaff_r10;
LAB_0ca02114:
    puVar3 = (undefined4 *)FUN_0ca03978(unaff_r6,auStack_e8);
    puVar6 = puVar3;
    if ((int)puVar3 < 0) goto LAB_0ca01fd2;
    iVar7 = *(int *)(unaff_r6 + 0x70) + (uint)uStack_78;
  }
  puVar3 = (undefined4 *)FUN_0ca58054(0x48);
  if (puVar3 != (undefined4 *)0x0) {
    iVar4 = FUN_0ca57fd4(*(undefined4 *)(unaff_r6 + 0x18));
    puVar3[0x10] = iVar4;
    if (iVar4 != 0) {
      *(byte *)((int)puVar3 + 5) = param_3;
      iVar4 = *(int *)(unaff_r6 + 0x48);
      uVar5 = *(undefined4 *)(unaff_r6 + 0x4c);
      puVar3[4] = iVar4;
      puVar3[5] = uVar5;
      *(undefined2 *)(puVar3 + 2) = uStack_30;
      uVar1 = *(undefined2 *)(iVar7 + 0x14);
      uVar2 = *(undefined2 *)(iVar7 + 0x1a);
      puVar3[9] = 0;
      uVar5 = CONCAT22(uVar1,uVar2);
      puVar3[8] = uVar5;
      puVar3[3] = uVar5;
      *(undefined1 *)((int)puVar3 + 6) = *(undefined1 *)(unaff_r6 + 0x6d);
      puVar3[6] = *(undefined4 *)(iVar7 + 0x1c);
      puVar3[7] = 0;
      *(undefined4 **)(unaff_r4 + 0x14) = puVar3;
      *puVar3 = *(undefined4 *)(unaff_r6 + 4);
      *(undefined4 **)(unaff_r6 + 4) = puVar3;
      ExclusiveAccess(unaff_r8);
      bVar8 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
      if (!bVar8) {
        *unaff_r8 = 0x7fffffff;
        iVar4 = 0;
      }
      if (bVar8 || iVar4 != 0) {
        FUN_0ca67ffc(unaff_r8);
      }
      if ((param_3 & 0x12) != 0x12) {
        return unaff_r5;
      }
      lVar9 = FUN_0ca012c0(unaff_r4,0,puVar3[6],puVar3[7],0);
      if (-1 < lVar9) {
        return unaff_r5;
      }
      FUN_0ca57f88(puVar3);
      return (undefined4 *)lVar9;
    }
    puVar3 = (undefined4 *)FUN_0ca57f88(puVar3);
  }
  puVar6 = (undefined4 *)0xfffffff4;
LAB_0ca01fd2:
  ExclusiveAccess(unaff_r8);
  bVar8 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  if (!bVar8) {
    *unaff_r8 = 0x7fffffff;
    puVar3 = (undefined4 *)0x0;
  }
  if (bVar8 || puVar3 != (undefined4 *)0x0) {
    FUN_0ca67ffc(unaff_r8);
  }
  return puVar6;
}


