// FUN_0c2ccc54 @ 0xc2ccc54  (thumb)

int FUN_0c2ccc54(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [256];
  
  if (param_2 == 0) {
    do {
      while( true ) {
        iVar1 = FUN_0c2cb91c(param_1);
        if (iVar1 != 0) goto LAB_0c2ccd04;
        uVar2 = Eyb(param_1);
        if (-1 < *(int *)(param_1 + 0x10) << 0x1e) break;
        FUN_0c2cc80c(param_1);
        FUN_0c130ab8(auStack_118,uVar2,0x100);
        iVar1 = FUN_0c2cc53c(param_1,auStack_118);
        if (iVar1 != 0) {
          return -1;
        }
      }
      FUN_0c130ab8(auStack_118,uVar2,0x100);
      iVar1 = FUN_0c2cc53c(param_1,auStack_118);
    } while (iVar1 == 0);
  }
  else {
    do {
      iVar1 = FUN_0c2cb91c(param_1);
      if (iVar1 != 0) {
LAB_0c2ccd04:
        iVar1 = iVar1 + -1;
        if (iVar1 != 0) {
          iVar1 = -1;
        }
        return iVar1;
      }
      uVar2 = Eyb(param_1);
      if (*(int *)(param_1 + 0x10) << 0x1e < 0) {
        FUN_0c2cc80c(param_1);
      }
      FUN_0c12a8bc(auStack_118,0x100,0x2cb5c644,param_2,uVar2);
      iVar1 = FUN_0c2cc53c(param_1,auStack_118);
    } while (iVar1 == 0);
  }
  return -1;
}


