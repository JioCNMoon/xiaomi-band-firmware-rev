// FUN_0c588490 @ 0xc588490  (thumb)

int FUN_0c588490(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cdbd23c;
  iVar1 = iVar1 + (int)param_1;
  *(undefined4 *)(iVar1 + 0x358) = 0x2cdbd710;
  *(undefined4 *)(iVar1 + 0x3c8) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x3cc)) {
    FUN_0c5567c4(iVar1 + 0x3c8);
  }
  FUN_0c556ac0(iVar1 + 0x3c8);
  *(undefined4 *)(iVar1 + 0x3a0) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x3a4)) {
    FUN_0c5567c4(iVar1 + 0x3a0);
  }
  FUN_0c556ac0(iVar1 + 0x3a0);
  *(undefined4 *)(iVar1 + 900) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x388)) {
    FUN_0c5567c4(iVar1 + 900);
  }
  FUN_0c556ac0(iVar1 + 900);
  *(undefined4 *)(iVar1 + 0x35c) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x360)) {
    FUN_0c5567c4(iVar1 + 0x35c);
  }
  FUN_0c556ac0(iVar1 + 0x35c);
  FUN_0c9c1eac(iVar1,0xb48);
  return iVar1;
}


