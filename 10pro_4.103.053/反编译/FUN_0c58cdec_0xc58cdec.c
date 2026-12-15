// FUN_0c58cdec @ 0xc58cdec  (thumb)

int FUN_0c58cdec(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cdbd5c4;
  iVar1 = iVar1 + (int)param_1;
  *(undefined4 *)(iVar1 + 400) = 0x2cdbd710;
  *(undefined4 *)(iVar1 + 0x200) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x204)) {
    FUN_0c5567c4(iVar1 + 0x200);
  }
  FUN_0c556ac0(iVar1 + 0x200);
  *(undefined4 *)(iVar1 + 0x1d8) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x1dc)) {
    FUN_0c5567c4(iVar1 + 0x1d8);
  }
  FUN_0c556ac0(iVar1 + 0x1d8);
  *(undefined4 *)(iVar1 + 0x1bc) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x1c0)) {
    FUN_0c5567c4(iVar1 + 0x1bc);
  }
  FUN_0c556ac0(iVar1 + 0x1bc);
  *(undefined4 *)(iVar1 + 0x194) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x198)) {
    FUN_0c5567c4(iVar1 + 0x194);
  }
  FUN_0c556ac0(iVar1 + 0x194);
  FUN_0c9c1eac(iVar1,0x980);
  return iVar1;
}


