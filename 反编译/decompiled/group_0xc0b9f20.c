/* group @ 0xc0b9f20 */

void group(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r9;
  uint uStack00000000;
  uint uStack00000004;
  
  *unaff_r7 = -(param_2 >> 0x1f);
  uVar5 = *(uint *)(unaff_r4 + 0x5c);
  if (((uVar5 & 0x60000000) == 0x20000000) && (uVar4 = uVar5 & 0x9fffffff, (int)uVar4 < 0x7d1)) {
    if (1000 < (int)uVar4) {
      uVar4 = 1000 - uVar4;
    }
    iVar1 = uVar4 * *(int *)(unaff_r4 + 0x48);
    uVar5 = (int)((longlong)iRam0c0b9f50 * (longlong)iVar1 >> 0x25) - (iVar1 >> 0x1f);
  }
  unaff_r7[1] = uVar5;
  uStack00000004 = (uint)*(ushort *)(unaff_r4 + 0x54);
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x50);
  func_0x0c07fe1c(unaff_r7 + 2);
  iVar1 = *(int *)(unaff_r4 + 0x1c);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  unaff_r7[2] = unaff_r7[2] + iVar1 + -1;
  unaff_r7[4] = iVar1 + 1 + unaff_r7[4];
  unaff_r7[3] = unaff_r7[3] + iVar3 + -1;
  unaff_r7[5] = unaff_r7[5] + iVar3 + 1;
  func_0x0c078744();
  *(undefined4 *)(unaff_r4 + 0x50) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x54) = unaff_r9;
  uVar2 = func_0x0c07c50c();
  func_0x0c07da6c(uVar2,0);
  func_0x0c077350();
  func_0x0c07da6c(uVar2,1);
  uStack00000004 = (uint)*(ushort *)(unaff_r4 + 0x54);
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x50);
  func_0x0c07fe1c(unaff_r7 + 2);
  iVar1 = *(int *)(unaff_r4 + 0x1c);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  unaff_r7[2] = unaff_r7[2] + iVar1 + -1;
  unaff_r7[3] = unaff_r7[3] + iVar3 + -1;
  unaff_r7[4] = unaff_r7[4] + iVar1 + 1;
  unaff_r7[5] = unaff_r7[5] + iVar3 + 1;
  func_0x0c078744();
  return;
}

