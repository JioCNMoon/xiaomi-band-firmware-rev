// get_buffer_from_shared_cache @ 0xca0103c  (thumb)

int get_buffer_from_shared_cache(int param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  uint *unaff_r9;
  bool bVar8;
  
  if ((param_1 == 0) || (iVar6 = *(int *)(param_1 + 0x20), iVar6 == 0)) {
    iVar3 = FUN_0ca3dfe4(0x2ccf832c,0x7c8,0,param_4,param_4);
    iVar7 = iVar3;
  }
  else {
    unaff_r9 = (uint *)(iVar6 + 8);
    uVar4 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *unaff_r9;
    while( true ) {
      bVar8 = uVar1 == 0x7fffffff;
      if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(unaff_r9), bVar8)) {
        *unaff_r9 = uVar4;
      }
      if ((bVar8) || (iVar3 = FUN_0ca67ca8(unaff_r9), -1 < iVar3)) break;
      if ((iVar3 != -4) && (iVar3 != -0x7d)) {
        return iVar3;
      }
      uVar4 = *(uint *)(iRam200b8060 + 0x34);
      uVar1 = *unaff_r9;
    }
    iVar2 = FUN_0ca03d90(iVar6);
    iVar3 = iVar2;
    iVar7 = iVar2;
    if (iVar2 == 0) {
      param_3[1] = 0;
      bVar8 = false;
      do {
        iVar7 = iVar2;
        if (((*(int *)(param_2 + 0x18) == 0 && *(int *)(param_2 + 0x1c) == 0) || (bVar8)) ||
           (iVar3 = FUN_0ca03f2c(iVar6), iVar7 = iVar3, iVar3 < 0)) goto LAB_0ca010d4;
        uVar1 = *(uint *)(param_2 + 0x20) & *(int *)(iVar6 + 0x18) - 1U >> 5;
        uVar4 = (uint)*(byte *)(*(int *)(iVar6 + 0x70) + uVar1 * 0x20);
        if (uVar4 == 0) break;
        uVar1 = (uint)*(byte *)(*(int *)(iVar6 + 0x70) + uVar1 * 0x20 + 0xb);
        if ((uVar4 == 0xe5) ||
           ((((int)(uVar1 << 0x1c) < 0 && ((-1 < (int)(uVar4 << 0x19) || (uVar1 != 0xf)))) ||
            (iVar3 = FUN_0ca033a0(iVar6,param_2,param_3), iVar3 != 0)))) {
          iVar3 = FUN_0ca044d8(iVar6,param_2 + 8);
        }
        else {
          if ((*(byte *)(*(int *)(iVar6 + 0x70) +
                         (*(uint *)(param_2 + 0x20) & *(int *)(iVar6 + 0x18) - 1U >> 5) * 0x20 + 0xb
                        ) & 0x10) == 0) {
            uVar5 = 8;
          }
          else {
            uVar5 = 4;
          }
          *param_3 = uVar5;
          bVar8 = true;
          iVar3 = FUN_0ca044d8(iVar6,param_2 + 8);
        }
      } while (iVar3 == 0);
      iVar7 = -2;
    }
  }
LAB_0ca010d4:
  ExclusiveAccess(unaff_r9);
  bVar8 = *unaff_r9 != (*unaff_r9 & 0x7fffffff);
  if (!bVar8) {
    *unaff_r9 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar8 || iVar3 != 0) {
    FUN_0ca67ffc(unaff_r9);
  }
  return iVar7;
}


