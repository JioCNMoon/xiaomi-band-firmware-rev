/* YM @ 0xc03faec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int YM(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = _DAT_0c03fafc;
  iVar2 = param_3;
  iVar1 = func_0x0c03c720();
  if (iVar1 == 0) {
    iVar2 = 3;
  }
  else {
    uVar3 = iVar2 + 2U & 0xfffffffe;
    if ((*(int *)(iVar4 + (*(int *)(iVar4 + 0x700) + 0x1be) * 4) + uVar3 * 4 + 8 <
         *(uint *)(iVar4 + 0x6f4)) ||
       ((iVar2 = func_0x0c03d150(iVar4), iVar2 == 0 && (iVar2 = func_0x0c03d110(iVar4), iVar2 == 0))
       )) {
      iVar2 = 0;
      iVar1 = iVar4 + *(int *)(iVar4 + 0x700) * 4;
      *(uint *)(*(int *)(iVar1 + 0x6ec) + *(int *)(iVar1 + 0x6f8)) = param_3 << 0x10 | 0x30000b00;
      puVar5 = (undefined4 *)(param_4 + -4);
      while( true ) {
        iVar1 = iVar4 + *(int *)(iVar4 + 0x700) * 4;
        if (iVar2 == param_3) break;
        puVar5 = puVar5 + 1;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(iVar1 + 0x6ec) + iVar2 * 4 + *(int *)(iVar1 + 0x6f8)) = *puVar5;
      }
      if (-1 < iVar2 << 0x1f) {
        *(undefined4 *)(*(int *)(iVar1 + 0x6ec) + (iVar2 + 1) * 4 + *(int *)(iVar1 + 0x6f8)) =
             0x80000000;
      }
      iVar2 = 0;
      iVar4 = iVar4 + *(int *)(iVar4 + 0x700) * 4;
      *(uint *)(iVar4 + 0x6f8) = *(int *)(iVar4 + 0x6f8) + uVar3 * 4;
    }
  }
  return iVar2;
}

