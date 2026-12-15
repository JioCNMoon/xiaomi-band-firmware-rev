// FUN_0c583b34 @ 0xc583b34  (thumb)

int FUN_0c583b34(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cdbcec4;
  iVar1 = iVar1 + (int)param_1;
  *(undefined4 *)(iVar1 + 0x80) = 0x2cdbd710;
  *(undefined4 *)(iVar1 + 0xf0) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0xf4)) {
    FUN_0c5567c4(iVar1 + 0xf0);
  }
  FUN_0c556ac0(iVar1 + 0xf0);
  *(undefined4 *)(iVar1 + 200) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0xcc)) {
    FUN_0c5567c4(iVar1 + 200);
  }
  FUN_0c556ac0(iVar1 + 200);
  *(undefined4 *)(iVar1 + 0xac) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0xb0)) {
    FUN_0c5567c4(iVar1 + 0xac);
  }
  FUN_0c556ac0(iVar1 + 0xac);
  *(undefined4 *)(iVar1 + 0x84) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar1 + 0x88)) {
    FUN_0c5567c4(iVar1 + 0x84);
  }
  FUN_0c556ac0(iVar1 + 0x84);
  FUN_0c9c1eac(iVar1,0x870);
  return iVar1;
}


