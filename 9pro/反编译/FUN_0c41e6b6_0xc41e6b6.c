// FUN_0c41e6b6 @ 0xc41e6b6  (thumb)

void FUN_0c41e6b6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  pcVar3 = unaff_r8;
  if (in_ZR == '\0') {
    pcVar3 = *(code **)(unaff_r8 + *(int *)(unaff_r9 + unaff_r10));
  }
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  (*pcVar3)(unaff_r7 + 0x10);
  iVar1 = FUN_0c3efdc0(unaff_r7 + 0x10);
  if (param_4 != iVar1) {
    if (unaff_r6 != 0) {
      unaff_r8 = *(code **)(unaff_r8 + *(int *)(unaff_r9 + unaff_r10));
    }
    (*unaff_r8)(unaff_r7 + 0x10,*(undefined4 *)(unaff_r7 + 4));
    uVar2 = 3 << (*(uint *)(unaff_r7 + 0x14) & 0xff);
    **(uint **)(unaff_r7 + 0x10) =
         **(uint **)(unaff_r7 + 0x10) & ~uVar2 |
         param_4 << (*(uint *)(unaff_r7 + 0x14) & 0xff) & uVar2;
    FUN_0c3ef840();
  }
  return;
}


