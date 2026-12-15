// FUN_0c5854b0 @ 0xc5854b0  (thumb)

int FUN_0c5854b0(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cdbd100;
  iVar1 = iVar1 + (int)param_1;
  *(undefined4 *)(iVar1 + 0x1a8) = 0x2cdbd710;
  *(undefined4 *)(iVar1 + 0x218) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x21c)) {
    FUN_0c5567c4(iVar1 + 0x218);
  }
  FUN_0c556ac0(iVar1 + 0x218);
  *(undefined4 *)(iVar1 + 0x1f0) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 500)) {
    FUN_0c5567c4(iVar1 + 0x1f0);
  }
  FUN_0c556ac0(iVar1 + 0x1f0);
  *(undefined4 *)(iVar1 + 0x1d4) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x1d8)) {
    FUN_0c5567c4(iVar1 + 0x1d4);
  }
  FUN_0c556ac0(iVar1 + 0x1d4);
  *(undefined4 *)(iVar1 + 0x1ac) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x1b0)) {
    FUN_0c5567c4(iVar1 + 0x1ac);
  }
  FUN_0c556ac0(iVar1 + 0x1ac);
  FUN_0c9c1eac(iVar1,0x998);
  return iVar1;
}


