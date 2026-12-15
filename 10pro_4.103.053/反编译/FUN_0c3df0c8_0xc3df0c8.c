// FUN_0c3df0c8 @ 0xc3df0c8  (thumb)

int FUN_0c3df0c8(undefined1 *param_1,int param_2)

{
  int iVar1;
  byte bStack_111;
  undefined1 auStack_110 [260];
  
  if (param_2 != 0x48) {
    return -0x16;
  }
  bStack_111 = 0;
  func_0x0c596e18(auStack_110,0,0x100);
  iVar1 = FUN_0c54c674(0x2cbcfa90,&bStack_111);
  if (((-1 < iVar1) || (iVar1 == -0x3d)) &&
     ((iVar1 = FUN_0c54c534(0x2cbcb058,auStack_110), -1 < iVar1 || (iVar1 == -0x3d)))) {
    param_1[4] = param_1[4] & 0xfe | bStack_111 & 1;
    *param_1 = 2;
    FUN_0ca4ecfc(param_1 + 6,auStack_110,0x40);
    return 0;
  }
  return iVar1;
}


