// FUN_0c442166 @ 0xc442166  (thumb)

int FUN_0c442166(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  do {
    if (param_3 < 0) {
      if (((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) != 0)) ||
         (iVar1 = FUN_0c1588b2(), iVar1 == 0)) {
        iVar1 = -1;
      }
      else if ((*(byte *)(iVar1 + 4) & 2) == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = 0x40000000;
      }
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x74) + param_3 * 0x10;
    if (*(int *)(*(int *)(param_1 + 0x74) + param_3 * 0x10) == param_2) {
      uVar2 = (uint)*(byte *)(iVar1 + 0xc);
      if ((int)(uVar2 << 0x1e) < 0) {
        return param_3;
      }
      if (((uVar2 & 0x78) == 0x18) && (param_4 != 0)) {
        return param_3;
      }
    }
    param_3 = *(int *)(iVar1 + 8);
  } while( true );
}


