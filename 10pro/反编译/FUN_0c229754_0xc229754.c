// FUN_0c229754 @ 0xc229754  (thumb)

int FUN_0c229754(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iStack00000000;
  
  while( true ) {
    iStack00000000 = unaff_r4;
    FUN_0c12a8bc(param_1,param_2);
    iVar2 = FUN_0c110a98(unaff_r7 + 0x28,0);
    if (iVar2 < 0) break;
    iVar3 = FUN_0c1101a4(iVar2,0xa80);
    FUN_0c0f9e48(iVar2);
    if ((iVar3 < 0) || (unaff_r4 = unaff_r4 + 1, *(int *)(unaff_r7 + 0x14) == 0)) break;
    param_2 = 0x70;
    param_1 = unaff_r7 + 0x28;
  }
  iStack00000000 = *(undefined4 *)(unaff_r7 + 0xc0);
  iVar2 = FUN_0c229520();
  if (-1 < iVar2) {
    if (unaff_r8 == 0) {
      return iVar2;
    }
    uVar1 = FUN_0c112640();
    if (uVar1 == *(ushort *)(unaff_r6 + 4)) {
      return iVar2;
    }
    FUN_0c0f9e48(iVar2);
  }
  return -1;
}


