// FUN_0ca015f8 @ 0xca015f8  (thumb)

int FUN_0ca015f8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  uint *unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  bool bVar6;
  undefined8 uVar7;
  
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 0) {
    FUN_0ca3dfe4(0x2ccf832c,0x737,0);
LAB_0ca016d4:
    uVar7 = FUN_0ca3dfe4(0x2ccf832c,0x747,unaff_r8);
LAB_0ca016e0:
    iVar1 = FUN_0ca04bb8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_r9,unaff_r10);
  }
  else {
    if ((int)((uint)*(byte *)(iVar5 + 4) << 0x1c) < 0) {
      return -0x20;
    }
    unaff_r8 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    unaff_r10 = param_4;
    if (unaff_r8 == 0) goto LAB_0ca016d4;
    unaff_r6 = (uint *)(unaff_r8 + 8);
    while( true ) {
      bVar6 = *unaff_r6 == 0x7fffffff;
      if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(unaff_r6), bVar6)) {
        *unaff_r6 = *(uint *)(iRam200b8060 + 0x34);
      }
      if ((bVar6) || (iVar1 = FUN_0ca67ca8(unaff_r6), -1 < iVar1)) break;
      if ((iVar1 != -4) && (iVar1 != -0x7d)) {
        return iVar1;
      }
    }
    uVar7 = FUN_0ca03d90(unaff_r8);
    unaff_r4 = (int)uVar7;
    iVar1 = unaff_r4;
    iVar4 = unaff_r4;
    if (unaff_r4 != 0) goto LAB_0ca01692;
    if (-1 < (int)((uint)*(byte *)(iVar5 + 5) << 0x1e)) {
      iVar4 = -0xd;
      goto LAB_0ca01692;
    }
    uVar2 = *(uint *)(iVar5 + 0x18);
    iVar3 = *(int *)(iVar5 + 0x1c);
    if (iVar3 == param_4 && uVar2 == param_3) goto LAB_0ca01692;
    unaff_r9 = param_3;
    if ((int)((param_4 - iVar3) - (uint)(param_3 < uVar2)) < 0 !=
        (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)(param_3 < uVar2)))) {
      iVar1 = FUN_0ca03f2c(unaff_r8,(int)((ulonglong)uVar7 >> 0x20),*(undefined4 *)(iVar5 + 0x10),
                           *(undefined4 *)(iVar5 + 0x14));
      iVar4 = iVar1;
      if (iVar1 < 0) goto LAB_0ca01692;
      uVar7 = CONCAT44(*(int *)(unaff_r8 + 0x70) +
                       ((uint)*(ushort *)(iVar5 + 8) & *(int *)(unaff_r8 + 0x18) - 1U >> 5) * 0x20,
                       unaff_r8);
      if (param_3 == 0 && param_4 == 0) {
        iVar1 = FUN_0ca0503c();
        goto joined_r0x0ca016c2;
      }
      goto LAB_0ca016e0;
    }
    iVar1 = FUN_0ca048cc(unaff_r8,iVar5,param_3,param_4);
  }
joined_r0x0ca016c2:
  iVar4 = iVar1;
  if (-1 < iVar1) {
    *(uint *)(iVar5 + 0x18) = unaff_r9;
    *(int *)(iVar5 + 0x1c) = unaff_r10;
    iVar4 = unaff_r4;
  }
LAB_0ca01692:
  ExclusiveAccess(unaff_r6);
  bVar6 = *unaff_r6 != (*unaff_r6 & 0x7fffffff);
  if (!bVar6) {
    *unaff_r6 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar6 || iVar1 != 0) {
    FUN_0ca67ffc(unaff_r6);
  }
  return iVar4;
}


