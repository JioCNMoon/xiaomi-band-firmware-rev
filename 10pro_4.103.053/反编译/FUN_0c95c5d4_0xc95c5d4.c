// FUN_0c95c5d4 @ 0xc95c5d4  (thumb)

void FUN_0c95c5d4(int param_1)

{
  int iVar1;
  byte bStack_25;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  int iStack_4;
  
  if (*(char *)(param_1 + 0x118) == '\0') {
    return;
  }
  iVar1 = FUN_0c95bf5c(param_1,2,&bStack_25);
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_1 + 0x20);
    uStack_20 = *(undefined4 *)(iVar1 + 0xc);
    _uStack_1c = CONCAT12(7,*(undefined2 *)(iVar1 + 8));
    uStack_24 = (int *)(CONCAT31(CONCAT21(uStack_24._2_2_,bStack_25) & 0xffffbf,2) | 0x4000);
    bStack_25 = bStack_25 & 0xbf | 0x40;
    FUN_0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_20,&uStack_24);
  }
  FUN_0ca4ef40(6,0,0x2cceb850);
  if (*(char *)(param_1 + 0x118) != '\0') {
    if (*(int *)(param_1 + 0x110) == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x50) / 100;
      iStack_4 = FUN_0ca6c144(0,param_1 + 0x100,0xc95c5d5,param_1,iVar1,iVar1 >> 0x1f);
      if (iStack_4 != 0) {
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          uStack_24 = &iStack_4;
          FUN_0c9fbb04(3,0,0x2cceb874,&uStack_24);
        }
        return;
      }
    }
    else {
      FUN_0ca6c348(0,param_1 + 0x100);
      iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x50) / 100;
      FUN_0ca6c144(0,param_1 + 0x100,0xc95c5d5,param_1,iVar1,iVar1 >> 0x1f);
    }
  }
  return;
}


