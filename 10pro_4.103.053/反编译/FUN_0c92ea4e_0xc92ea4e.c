// FUN_0c92ea4e @ 0xc92ea4e  (thumb)

int FUN_0c92ea4e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  char in_NG;
  char in_OV;
  bool bVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_4);
  while( true ) {
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    if ((in_NG == in_OV) || (((int)uVar7 != -4 && ((int)uVar7 != -0x7d)))) break;
    uVar5 = *unaff_r4;
    if (uVar5 == unaff_r6) {
      bVar6 = (bool)hasExclusiveAccess(unaff_r4);
      iVar3 = 1;
      if (bVar6) {
        iVar3 = 0;
        *unaff_r4 = *(uint *)(*unaff_r9 + 0x34);
      }
    }
    if (uVar5 == unaff_r6 && iVar3 == 0) break;
    uVar7 = FUN_0ca67ca8();
    in_NG = (int)uVar7 < 0;
    in_OV = '\0';
  }
  uRam2011ae7c = 1;
  iVar3 = FUN_0c92df1c();
  ExclusiveAccess(unaff_r4);
  bVar6 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
  if (!bVar6) {
    *unaff_r4 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar6 || iVar3 != 0) {
    FUN_0ca67ffc(0x200ebbc8);
  }
  iVar3 = FUN_0ca28204(unaff_r7 + 8,0x2011adfc,7,0x1b4);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cce015c,0x200ebbb8);
    FUN_0ca4ef40(3,0,0x2cce0390,0x200ebbb8);
  }
  else {
    FUN_0ca265b8(unaff_r7 + 8);
    uRam2011acd9 = 0;
    iVar3 = FUN_0ca6a4b0(0x2cce03b4,100,0x1000,0xc92e06d);
    if (-1 < iVar3) {
      uVar5 = *unaff_r4;
      if (uVar5 == 0x7fffffff) {
        bVar6 = (bool)hasExclusiveAccess(unaff_r4);
        iVar3 = 1;
        if (bVar6) {
          iVar3 = 0;
          *unaff_r4 = *(uint *)(*unaff_r9 + 0x34);
        }
      }
      if (uVar5 != 0x7fffffff || iVar3 != 0) {
        do {
          iVar3 = FUN_0ca67ca8(0x200ebbc8);
          if ((-1 < iVar3) || ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
          uVar5 = *unaff_r4;
          if (uVar5 == 0x7fffffff) {
            bVar6 = (bool)hasExclusiveAccess(unaff_r4);
            iVar3 = 1;
            if (bVar6) {
              iVar3 = 0;
              *unaff_r4 = *(uint *)(*unaff_r9 + 0x34);
            }
          }
        } while (uVar5 != 0x7fffffff || iVar3 != 0);
      }
      uRam2011acd8 = 1;
      uRam2011ae80 = 1;
      ExclusiveAccess(unaff_r4);
      bVar6 = *unaff_r4 == (*unaff_r4 & 0x7fffffff);
      if (bVar6) {
        *unaff_r4 = 0x7fffffff;
        iVar3 = 0;
      }
      if (!bVar6 || iVar3 != 0) {
        FUN_0ca67ffc(0x200ebbc8);
      }
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cce03c4,0x200ebbb8);
  }
  FUN_0c92dfc4();
  do {
    bVar6 = *unaff_r4 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(unaff_r4), bVar6)) {
      *unaff_r4 = *(uint *)(*unaff_r9 + 0x34);
    }
  } while (((!bVar6) && (iVar2 = FUN_0ca67ca8(0x200ebbc8), iVar2 < 0)) &&
          ((iVar2 == -4 || (iVar2 == -0x7d))));
  FUN_0ca57f88(*unaff_r8);
  uVar1 = unaff_r8[1];
  *unaff_r8 = 0;
  *unaff_r10 = 0;
  iVar2 = FUN_0ca57f88(uVar1);
  puVar4 = *(undefined1 **)(unaff_r7 + 4);
  unaff_r8[1] = 0;
  unaff_r10[1] = 0;
  uRam2011adfc = 0;
  *puVar4 = 0;
  uRam2011acfc = 0;
  ExclusiveAccess(unaff_r4);
  bVar6 = *unaff_r4 == (*unaff_r4 & 0x7fffffff);
  if (bVar6) {
    *unaff_r4 = 0x7fffffff;
    iVar2 = 0;
  }
  if (!bVar6 || iVar2 != 0) {
    FUN_0ca67ffc(0x200ebbc8);
  }
  return iVar3;
}


