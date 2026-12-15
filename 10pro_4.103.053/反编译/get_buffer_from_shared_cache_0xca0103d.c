// get_buffer_from_shared_cache @ 0xca0103d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_buffer_from_shared_cache(int param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint *unaff_r9;
  bool bVar7;
  
  if ((param_1 != 0) && (iVar6 = *(int *)(param_1 + 0x20), iVar6 != 0)) {
    unaff_r9 = (uint *)(iVar6 + 8);
    uVar3 = *(uint *)(*_DAT_0ca01178 + 0x34);
    bVar7 = *unaff_r9 == 0x7fffffff;
    if (!bVar7) goto LAB_0ca0106c;
    do {
      bVar7 = (bool)hasExclusiveAccess(unaff_r9);
      if (bVar7) {
        *unaff_r9 = uVar3;
      }
LAB_0ca0106c:
      while( true ) {
        if ((bVar7) || (iVar2 = func_0x0ca67ca8(unaff_r9), -1 < iVar2)) {
          iVar1 = func_0x0ca03d90(iVar6);
          iVar2 = iVar1;
          if (iVar1 != 0) goto LAB_0ca010d4;
          param_3[1] = 0;
          bVar7 = false;
          goto LAB_0ca01082;
        }
        if ((iVar2 != -4) && (iVar2 != -0x7d)) {
          return iVar2;
        }
        uVar3 = *(uint *)(*_DAT_0ca01178 + 0x34);
        if (*unaff_r9 == 0x7fffffff) break;
        bVar7 = false;
      }
    } while( true );
  }
  iVar2 = func_0x0ca3dfe4(_DAT_0ca0117c,0x7c8,0,param_4,param_4);
LAB_0ca01140:
  iVar1 = iVar2;
  goto LAB_0ca010d4;
  while( true ) {
    uVar5 = (uint)*(byte *)(*(int *)(iVar6 + 0x70) + uVar5 * 0x20 + 0xb);
    if ((uVar3 == 0xe5) ||
       ((((int)(uVar5 << 0x1c) < 0 && ((-1 < (int)(uVar3 << 0x19) || (uVar5 != 0xf)))) ||
        (iVar2 = func_0x0ca033a0(iVar6,param_2,param_3), iVar2 != 0)))) {
      iVar2 = func_0x0ca044d8(iVar6,param_2 + 8);
    }
    else {
      if ((*(byte *)(*(int *)(iVar6 + 0x70) +
                     (*(uint *)(param_2 + 0x20) & *(int *)(iVar6 + 0x18) - 1U >> 5) * 0x20 + 0xb) &
          0x10) == 0) {
        uVar4 = 8;
      }
      else {
        uVar4 = 4;
      }
      *param_3 = uVar4;
      bVar7 = true;
      iVar2 = func_0x0ca044d8(iVar6,param_2 + 8);
    }
    if (iVar2 != 0) break;
LAB_0ca01082:
    if ((*(int *)(param_2 + 0x18) == 0 && *(int *)(param_2 + 0x1c) == 0) || (bVar7))
    goto LAB_0ca010d4;
    iVar2 = func_0x0ca03f2c(iVar6);
    if (iVar2 < 0) goto LAB_0ca01140;
    uVar5 = *(uint *)(param_2 + 0x20) & *(int *)(iVar6 + 0x18) - 1U >> 5;
    uVar3 = (uint)*(byte *)(*(int *)(iVar6 + 0x70) + uVar5 * 0x20);
    if (uVar3 == 0) break;
  }
  iVar1 = -2;
LAB_0ca010d4:
  ExclusiveAccess(unaff_r9);
  bVar7 = *unaff_r9 != (*unaff_r9 & 0x7fffffff);
  if (!bVar7) {
    *unaff_r9 = 0x7fffffff;
    iVar2 = 0;
  }
  if (bVar7 || iVar2 != 0) {
    func_0x0ca67ffc(unaff_r9);
  }
  return iVar1;
}


