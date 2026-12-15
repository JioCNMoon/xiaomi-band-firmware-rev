// FUN_0c95c798 @ 0xc95c798  (thumb)

undefined4 FUN_0c95c798(int param_1)

{
  int iVar1;
  byte bStack_26;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  bStack_26 = 0;
  iVar1 = FUN_0c95bf5c(param_1,1,&bStack_26);
  if (iVar1 < 0) {
    return 1;
  }
  if ((int)((uint)bStack_26 << 0x1b) < 0) {
    abStack_25[0] = 0;
    iVar1 = FUN_0c95bf5c(param_1,1,abStack_25);
    if (-1 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x20);
      abStack_25[0] = abStack_25[0] & 0xef | 0x10;
      uStack_20 = *(undefined4 *)(iVar1 + 0xc);
      uStack_1c = *(undefined2 *)(iVar1 + 8);
      uStack_1a = 7;
      abStack_25[1] = 1;
      abStack_25[2] = abStack_25[0];
      iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_20,abStack_25 + 1,2);
      if (-1 < iVar1) {
        iVar1 = FUN_0c95c3f4(param_1,1);
        if (iVar1 < 0) {
          return 1;
        }
        abStack_25[0] = 0;
        iVar1 = FUN_0c95bf5c(param_1,1,abStack_25);
        if (-1 < iVar1) {
          iVar1 = *(int *)(param_1 + 0x20);
          abStack_25[0] = abStack_25[0] & 0xef;
          uStack_20 = *(undefined4 *)(iVar1 + 0xc);
          uStack_1c = *(undefined2 *)(iVar1 + 8);
          uStack_1a = 7;
          abStack_25[1] = 1;
          abStack_25[2] = abStack_25[0];
          iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_20,abStack_25 + 1,2);
          if (-1 < iVar1) goto LAB_0c95c7b8;
        }
      }
    }
    FUN_0ca4ef40(3,0,0x2cceb6a0);
  }
  else {
LAB_0c95c7b8:
    iVar1 = FUN_0c95c3f4(param_1,1);
    if (-1 < iVar1) {
      if (iVar1 != 0) {
        return 1;
      }
      return 0;
    }
  }
  return 1;
}


