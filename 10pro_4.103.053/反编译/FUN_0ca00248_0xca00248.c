// FUN_0ca00248 @ 0xca00248  (thumb)

int FUN_0ca00248(undefined4 param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *unaff_r5;
  int unaff_r6;
  bool bVar6;
  undefined8 uVar7;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [108];
  
  uVar7 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    FUN_0ca3dfe4(0x2ccf82a0,0x97,0);
LAB_0ca0037a:
    uVar4 = 0x2ccf8308;
LAB_0ca00358:
    FUN_0ca4ef40(0xa03,0,uVar4,0x2ce26090,unaff_r5,unaff_r6);
    FUN_0ca2a390(unaff_r5);
    return unaff_r6;
  }
  do {
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    iVar2 = (int)uVar7;
    bVar6 = uRam200ee554 != 0x7fffffff;
    if (!bVar6) {
      bVar1 = (bool)hasExclusiveAccess(0x200ee554);
      iVar3 = 1;
      if (bVar1) {
        iVar3 = 0;
        uRam200ee554 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (bVar6 || iVar3 != 0) goto LAB_0ca00392;
LAB_0ca00284:
    uVar5 = uRam2012e0d8 + 1;
    ExclusiveAccess(0x200ee554);
    bVar6 = uRam200ee554 != (uRam200ee554 & 0x7fffffff);
    if (!bVar6) {
      uRam200ee554 = 0x7fffffff;
      iVar2 = 0;
    }
    uRam2012e0d8 = uVar5;
    if (bVar6 || iVar2 != 0) {
      FUN_0ca67ffc(0x200ee554);
    }
    unaff_r5 = auStack_a0;
    FUN_0ca46938(unaff_r5,0x10,0x2ccf82c8,uVar5 & 0xffffff);
    uVar7 = FUN_0ca29c4c(unaff_r5,auStack_90,1);
  } while (-1 < (int)uVar7);
  if ((int)uVar7 == -2) {
    iVar2 = FUN_0c9e9a4c(param_2,unaff_r5,param_3);
    if (iVar2 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf82d8,0x2ce26090,param_2,unaff_r5,iVar2);
      return iVar2;
    }
    unaff_r6 = FUN_0ca28204(auStack_90,unaff_r5,param_3 & 0xffffffc3);
    if (unaff_r6 < 0) {
      uVar4 = 0x2cbd86dc;
      goto LAB_0ca00358;
    }
    unaff_r6 = FUN_0ca26674(auStack_90,param_1);
    FUN_0ca265b8(auStack_90);
    if (-1 < unaff_r6) {
      iVar2 = FUN_0ca2a390(unaff_r5);
      if (iVar2 < 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf827c,0x2ce26090,unaff_r5,iVar2);
      }
      return iVar2;
    }
    goto LAB_0ca0037a;
  }
  FUN_0ca3dfe4(0x2ccf82a0,0x72,0);
LAB_0ca00392:
  do {
    iVar2 = FUN_0ca67ca8(0x200ee554);
    if (-1 < iVar2) break;
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      FUN_0ca4ef40(0xa03,0,0x2ccf818c,0x2ce26080,iVar2);
      FUN_0ca4ef40(0xa03,0,0x2ccf81b0,0x2ce26090);
      return iVar2;
    }
    bVar6 = uRam200ee554 == 0x7fffffff;
    if (bVar6) {
      bVar1 = (bool)hasExclusiveAccess(0x200ee554);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        uRam200ee554 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
  } while (!bVar6 || iVar2 != 0);
  goto LAB_0ca00284;
}


