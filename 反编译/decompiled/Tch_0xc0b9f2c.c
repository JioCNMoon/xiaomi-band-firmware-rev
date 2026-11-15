/* Tch @ 0xc0b9f2c */

void Tch(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  uint uStack00000000;
  uint uStack00000004;
  
  if (param_3 < 0x7d1) {
    if (1000 < param_3) {
      param_3 = 1000 - param_3;
    }
    param_4 = (int)((longlong)iRam0c0b9f50 * (longlong)(param_3 * param_2) >> 0x25) -
              (param_3 * param_2 >> 0x1f);
  }
  *(int *)(unaff_r7 + 4) = param_4;
  uStack00000004 = (uint)*(ushort *)(unaff_r4 + 0x54);
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x50);
  func_0x0c07fe1c(unaff_r7 + 8);
  iVar1 = *(int *)(unaff_r4 + 0x1c);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + iVar1 + -1;
  *(int *)(unaff_r7 + 0x10) = iVar1 + 1 + *(int *)(unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + iVar3 + -1;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + iVar3 + 1;
  func_0x0c078744();
  *(undefined4 *)(unaff_r4 + 0x50) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x54) = unaff_r9;
  uVar2 = func_0x0c07c50c();
  func_0x0c07da6c(uVar2,0);
  func_0x0c077350();
  func_0x0c07da6c(uVar2,1);
  uStack00000004 = (uint)*(ushort *)(unaff_r4 + 0x54);
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x50);
  func_0x0c07fe1c(unaff_r7 + 8);
  iVar1 = *(int *)(unaff_r4 + 0x1c);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + iVar1 + -1;
  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + iVar3 + -1;
  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + iVar1 + 1;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + iVar3 + 1;
  func_0x0c078744();
  return;
}

