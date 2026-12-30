// FUN_0c9d9a94 @ 0xc9d9a94  (thumb)

void FUN_0c9d9a94(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  for (piVar1 = (int *)func_0x0ca00c98(0x200eb8f4); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0ca00fb8(0x200eb8f4,piVar1)) {
    if (param_1 == *piVar1) goto LAB_0c9d9abc;
  }
  piVar1 = (int *)func_0x0ca00c98(0x200eb8dc);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0ca00fb8(0x200eb8dc,piVar1);
  }
LAB_0c9d9abc:
  iVar2 = piVar1[0x2b];
  iVar3 = *piVar1;
  FUN_0c130d20(6,0x2ccb5200,0x2cb96930,0x2cdbf684,iVar3,iVar2);
  if (-1 < piVar1[0x2b]) {
    FUN_0c9e0b78();
    piVar1[0x2b] = -1;
    *(byte *)(piVar1 + 0x2c) = *(byte *)(piVar1 + 0x2c) & 0xfd;
    return;
  }
  FUN_0c130d20(6,0x2ccb5238,0x2cb96930,0x2cdbf684,iVar3,iVar2);
  return;
}


