// FUN_0c6912b8 @ 0xc6912b8  (thumb)

void FUN_0c6912b8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar2;
  char in_ZR;
  int iStack00000000;
  undefined4 uStack0000000c;
  
  if (in_ZR == '\0') {
    for (iVar2 = 0; iVar2 < unaff_r9; iVar2 = iVar2 + 1) {
      iStack00000000 = unaff_r7 + 8;
      uStack0000000c = param_4;
      FUN_0c69129e(unaff_r6,unaff_r4,param_3 * unaff_r9);
      unaff_r6 = unaff_r6 + param_2 * 4;
      param_4 = uStack0000000c;
      unaff_r4 = (undefined4 *)((int)unaff_r4 + unaff_r8);
    }
  }
  else {
    for (iVar2 = 0; iVar2 < unaff_r9; iVar2 = iVar2 + 1) {
      uVar1 = *unaff_r4;
      unaff_r4 = (undefined4 *)((int)unaff_r4 + unaff_r8);
      *(undefined4 *)(unaff_r6 + iVar2 * 4) = uVar1;
    }
  }
  return;
}


