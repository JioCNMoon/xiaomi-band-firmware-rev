// FUN_0ca42ab0 @ 0xca42ab0  (thumb)

int FUN_0ca42ab0(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  byte *unaff_r10;
  int in_r12;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  lVar7 = CONCAT44(param_4,param_3);
  lVar6 = FUN_0ca61524();
  iVar2 = (int)((ulonglong)lVar6 >> 0x20);
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 != 0) goto LAB_0ca42b4c;
  if (param_1 == (int *)0x0) goto LAB_0ca42b56;
  unaff_r10 = (byte *)0x200b9214;
  do {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if (uVar4 != 0) goto LAB_0ca42b60;
    uVar3 = 0;
    if (5 < *unaff_r10) goto LAB_0ca42b6a;
    while( true ) {
      if ((param_1[1] & 4U) != 0) goto LAB_0ca42b7e;
      while (iVar5 = *param_1, 0 < iVar5) {
        iVar2 = *param_1;
        if (iVar2 == iVar5) {
          bVar1 = (bool)hasExclusiveAccess(param_1);
          in_r12 = 1;
          if (bVar1) {
            in_r12 = 0;
            *param_1 = iVar5 + -1;
          }
        }
        if (iVar2 == iVar5 && in_r12 == 0) {
          return 0;
        }
      }
      if (lVar7 == 0) {
        return -0x6e;
      }
      iVar2 = FUN_0ca67f60(param_1,iVar2,(int)lVar7,(int)((ulonglong)lVar7 >> 0x20));
      if (iVar2 != -4) {
        return iVar2;
      }
      lVar7 = FUN_0ca61524();
      iVar2 = (int)((ulonglong)lVar7 >> 0x20);
      lVar7 = (lVar6 + CONCAT44(param_4 + (uint)(0xfffffffe < param_3),param_3 + 1)) - lVar7;
      if ((int)lVar7 < 0) {
        lVar7 = 0;
      }
      uVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getCurrentExceptionNumber();
        uVar4 = uVar4 & 0x1f;
      }
      if (uVar4 == 0) break;
LAB_0ca42b4c:
      FUN_0ca3dfe4(0x2ccfc9ac,0xdc,0);
LAB_0ca42b56:
      FUN_0ca3dfe4(0x2ccfc9ac,0xdf,param_1);
LAB_0ca42b60:
      uVar3 = 0;
      FUN_0ca3dfe4(0x2ccfc9ac,0x3f);
LAB_0ca42b6a:
      uVar8 = FUN_0ca6711c();
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        FUN_0ca3dfe4(0x2ccfc9ac,0x40,uVar3);
LAB_0ca42b7e:
        FUN_0ca3dfe4(0x2ccfc9ac,0x44,0);
        return -0x6e;
      }
    }
  } while( true );
}


