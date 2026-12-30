// FUN_0c55f304 @ 0xc55f304  (thumb)

void FUN_0c55f304(undefined2 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r7;
  
  *(undefined4 *)(param_2 + 0x5c) = param_3;
  *(undefined2 *)(param_4 + 0x2011ccec) = param_1;
  iVar1 = boardctl(0x2011cd40,*(int *)(unaff_r7 + 4) * 0x14);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbd6f58,0x2cbd6454,0x2cd36ce8);
  }
  FUN_0c55c6a4();
  FUN_0c55d548();
  FUN_0c55ce40();
  return;
}


