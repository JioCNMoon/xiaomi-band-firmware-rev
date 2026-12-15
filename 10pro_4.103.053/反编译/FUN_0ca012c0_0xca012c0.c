// FUN_0ca012c0 @ 0xca012c0  (thumb)

longlong FUN_0ca012c0(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int unaff_r10;
  int iVar6;
  int in_r12;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    FUN_0ca3dfe4(0x2ccf832c,0x4d0,0,param_4,param_4);
LAB_0ca013de:
    FUN_0ca3dfe4(0x2ccf832c,0x4e0,unaff_r10);
  }
  else if (-1 < (int)((uint)*(byte *)(iVar6 + 4) << 0x1c)) {
    unaff_r10 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    if (unaff_r10 == 0) goto LAB_0ca013de;
    if (param_5 == 1) {
      bVar7 = CARRY4(param_3,*(uint *)(param_1 + 8));
      param_3 = param_3 + *(uint *)(param_1 + 8);
      param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)bVar7;
LAB_0ca01314:
      if (-1 < param_4) {
        uVar3 = *(undefined4 *)(unaff_r10 + 0x18);
        uVar4 = *(undefined4 *)(unaff_r10 + 0x1c);
        lVar8 = FUN_0ca9dcb8(param_3,param_4,uVar3,uVar4);
        lVar9 = FUN_0ca9dcb8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),uVar3,uVar4
                            );
        if (lVar8 == lVar9) {
          *(uint *)(param_1 + 8) = param_3;
          *(int *)(param_1 + 0xc) = param_4;
        }
        else {
          puVar5 = (uint *)(unaff_r10 + 8);
          while( true ) {
            uVar1 = *puVar5;
            if (uVar1 == 0x7fffffff) {
              bVar7 = (bool)hasExclusiveAccess(puVar5);
              in_r12 = 1;
              if (bVar7) {
                in_r12 = 0;
                *puVar5 = *(uint *)(iRam200b8060 + 0x34);
              }
            }
            if ((uVar1 == 0x7fffffff && in_r12 == 0) || (iVar2 = FUN_0ca67ca8(puVar5), -1 < iVar2))
            break;
            if ((iVar2 != -4) && (iVar2 != -0x7d)) {
              return (longlong)iVar2;
            }
          }
          iVar2 = FUN_0ca03d90(unaff_r10);
          if ((iVar2 != 0) || (iVar2 = FUN_0ca052f4(unaff_r10,iVar6), iVar2 < 0)) {
            ExclusiveAccess(puVar5);
            bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
            iVar6 = iVar2;
            if (!bVar7) {
              *puVar5 = 0x7fffffff;
              iVar6 = 0;
            }
            if (bVar7 || iVar6 != 0) {
              FUN_0ca67ffc(puVar5);
            }
            return (longlong)iVar2;
          }
          *(uint *)(param_1 + 8) = param_3;
          *(int *)(param_1 + 0xc) = param_4;
          ExclusiveAccess(puVar5);
          bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
          if (!bVar7) {
            *puVar5 = 0x7fffffff;
            iVar2 = 0;
          }
          if (bVar7 || iVar2 != 0) {
            FUN_0ca67ffc(puVar5);
          }
        }
        goto LAB_0ca01300;
      }
    }
    else {
      if (param_5 == 2) {
        bVar7 = CARRY4(param_3,*(uint *)(iVar6 + 0x18));
        param_3 = param_3 + *(uint *)(iVar6 + 0x18);
        param_4 = param_4 + *(int *)(iVar6 + 0x1c) + (uint)bVar7;
        goto LAB_0ca01314;
      }
      if (param_5 == 0) goto LAB_0ca01314;
    }
    param_3 = 0xffffffea;
    param_4 = -1;
    goto LAB_0ca01300;
  }
  param_3 = 0xffffffe0;
  param_4 = -1;
LAB_0ca01300:
  return CONCAT44(param_4,param_3);
}


