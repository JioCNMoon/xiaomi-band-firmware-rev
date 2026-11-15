/* sssssssssssssssssssssssssssRY @ 0xc2857b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sssssssssssssssssssssssssssRY(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  uint *unaff_r5;
  uint *unaff_r6;
  
  lVar1 = (longlong)param_3 * (longlong)_DAT_0c2857bc +
          (ulonglong)((int)((longlong)param_3 * (longlong)_DAT_0c2857bc >> 0x3f) + 0x8000);
  *unaff_r6 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  lVar1 = (longlong)*(int *)(param_4 + 0xdac) * (longlong)iRam0c2857b8;
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  *unaff_r5 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  return;
}

