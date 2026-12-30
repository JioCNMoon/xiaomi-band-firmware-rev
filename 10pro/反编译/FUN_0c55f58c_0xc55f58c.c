// FUN_0c55f58c @ 0xc55f58c  (thumb)

void FUN_0c55f58c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined4 *)(param_3 + unaff_r8 + 0x60) = param_4;
  iVar1 = boardctl(0x2011cd40,*(int *)(unaff_r7 + 4) * 0x14);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbd6f58,0x2cbd6454,0x2cd36ce8);
  }
  FUN_0c55c6a4();
  FUN_0c55d548();
  FUN_0c55ce40();
  return;
}


