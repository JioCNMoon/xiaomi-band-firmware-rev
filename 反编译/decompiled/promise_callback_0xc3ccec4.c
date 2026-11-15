/* promise_callback @ 0xc3ccec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void promise_callback(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  func_0x0c130d74(param_1,_DAT_0c3ccf0c,_DAT_0c3ccf08);
  func_0x0c3cc608(*unaff_r6);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  func_0x0c142034(0,unaff_r7 + 8);
  uVar1 = *(uint *)(unaff_r7 + 8);
  iVar3 = *(int *)(unaff_r7 + 0xc);
  uVar2 = (int)((longlong)iRam0c3ccf00 * (longlong)*(int *)(unaff_r7 + 0x10) >> 0x32) -
          (*(int *)(unaff_r7 + 0x10) >> 0x1f);
  *(uint *)(unaff_r5 + 0xd8) = uVar1 * 1000 + uVar2;
  *(uint *)(unaff_r5 + 0xdc) =
       ((iVar3 + ((((iVar3 << 5 | uVar1 >> 0x1b) - iVar3) - (uint)(uVar1 * 0x20 < uVar1)) * 4 |
                 uVar1 * 0x1f >> 0x1e) + (uint)CARRY4(uVar1 * 0x7c,uVar1)) * 8 |
       uVar1 * 0x7d >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar1 * 1000,uVar2);
  return;
}

