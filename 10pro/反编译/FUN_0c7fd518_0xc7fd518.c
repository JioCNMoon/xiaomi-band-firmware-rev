// FUN_0c7fd518 @ 0xc7fd518  (thumb)

void FUN_0c7fd518(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c688864(param_4,param_2 - param_4);
    unaff_r6 = *(undefined4 **)(unaff_r4 + 8);
  }
  if (unaff_r6 != (undefined4 *)0x0) {
    *unaff_r6 = unaff_r8;
    unaff_r6 = *(undefined4 **)(unaff_r4 + 8);
  }
  *(undefined4 **)(unaff_r4 + 8) = unaff_r6 + 1;
  iVar3 = *(int *)(unaff_r4 + 0x14);
  if (*(undefined4 **)(unaff_r4 + 4) != unaff_r6 + 1) {
    uVar2 = *(int *)(unaff_r4 + 0x10) + iVar3;
    iVar1 = (*(undefined4 **)(unaff_r4 + 4))[uVar2 >> 0xc];
    uVar2 = uVar2 & 0xfff;
    if (iVar1 + uVar2 != 0) {
      *(undefined1 *)(iVar1 + uVar2) = *(undefined1 *)(unaff_r4 + 0x18);
      iVar3 = *(int *)(unaff_r4 + 0x14);
    }
  }
  *(int *)(unaff_r4 + 0x14) = iVar3 + 1;
  *(undefined1 *)(unaff_r4 + 0x18) = 0;
  return;
}


