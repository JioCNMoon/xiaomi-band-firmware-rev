// FUN_0c108660 @ 0xc108660  (thumb)

int FUN_0c108660(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r8;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_0c124180(0x2cb2671c,0x695,0);
  }
  else {
    unaff_r8 = *(int *)(param_1 + 0x14);
    if (unaff_r8 != 0) {
      iVar1 = FUN_0c145910(*(undefined4 *)(unaff_r8 + 8));
      if (iVar1 != 0) {
        if (*(char *)(*(int *)(unaff_r8 + 4) + 8) != '\x05') {
          return -0x16;
        }
        iVar2 = FUN_0c12bcd8(param_2);
        if (iVar2 == 0) {
          uVar3 = *(uint *)(iVar1 + 0x40) & 0xfffffbff;
        }
        else {
          if (iVar2 != 1) {
            FUN_0c130d20(3,0x2cb2680c,0x2ccbf8bc);
            return -0x16;
          }
          uVar3 = *(uint *)(iVar1 + 0x40) | 0x400;
        }
        *(uint *)(iVar1 + 0x40) = uVar3;
        return param_3;
      }
      goto LAB_0c1086d8;
    }
  }
  FUN_0c124180(0x2cb2671c,0x698,unaff_r8);
LAB_0c1086d8:
  FUN_0c130d20(3,0x2cb26780,0x2ccbf8d4,*(undefined4 *)(unaff_r8 + 8));
  return -0x13;
}


