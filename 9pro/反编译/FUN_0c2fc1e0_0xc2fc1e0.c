// FUN_0c2fc1e0 @ 0xc2fc1e0  (thumb)

uint FUN_0c2fc1e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_CY;
  
  iVar2 = unaff_r9 * (unaff_r6 & 7) + *(int *)(param_3 + unaff_r10 * 4);
  func_0x0c4349f0();
  func_0x0c4349c0(iVar2,0);
  uVar1 = FUN_0c2fa430(unaff_r9 * (unaff_r8 & 7) +
                       *(int *)(*(int *)(unaff_r5 + 0x14) + ((int)unaff_r8 >> 3) * 4),iVar2);
  FUN_0c069e8c();
  FUN_0c2fa16c();
  uVar1 = uVar1 & (int)uVar1 >> 0x20;
  if (in_CY == '\0') {
    uVar1 = unaff_r6;
  }
  return uVar1;
}


