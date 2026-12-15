// FUN_0c2715c8 @ 0xc2715c8  (thumb)

undefined4 FUN_0c2715c8(int param_1,uint *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_24;
  
  uVar2 = *param_2;
  if (0xfffe < uVar2 >> 1) {
    FUN_0ca46ac0(param_1 + 0x5c,0x80,0x2cbe4ca4);
    return 0xffffffff;
  }
  if (uVar2 >> 1 != 0) {
    uVar3 = *(uint *)(param_2[2] + (uVar2 + 0x3fffffff) * 4);
    uVar1 = (undefined2)(uVar2 >> 1);
    if (uVar3 == 0xffffffff) {
      uVar3 = *(uint *)(param_2[2] + (uVar2 + 0x3fffffff) * 4 + -4);
    }
    if (uVar3 < 0x10000) {
      FUN_0c276e3c(param_1,0x15);
      iStack_24 = CONCAT22(iStack_24._2_2_,uVar1);
      FUN_0c276d7c(param_1,&iStack_24,2);
      if (0 < (int)*param_2) {
        iVar5 = 0;
        iVar6 = 0;
        do {
          while( true ) {
            iStack_24._0_2_ = (short)*(undefined4 *)(param_2[2] + iVar5);
            FUN_0c276d7c(param_1,&iStack_24,2);
            iVar4 = *(int *)(param_2[2] + iVar5 + 4);
            if (iVar4 == -1) break;
            iStack_24 = CONCAT22(iStack_24._2_2_,(short)iVar4 + -1);
            FUN_0c276d7c(param_1,&iStack_24,2);
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + 8;
            if ((int)*param_2 <= iVar6) {
              return 0;
            }
          }
          iStack_24 = CONCAT22(iStack_24._2_2_,0xffff);
          FUN_0c276d7c(param_1,&iStack_24,2);
          iVar6 = iVar6 + 2;
          iVar5 = iVar5 + 8;
        } while (iVar6 < (int)*param_2);
      }
    }
    else {
      FUN_0c276e3c(param_1,0x16);
      iStack_24 = CONCAT22(iStack_24._2_2_,uVar1);
      FUN_0c276d7c(param_1,&iStack_24,2);
      if (0 < (int)*param_2) {
        iVar5 = 0;
        iVar6 = 0;
        do {
          iStack_24 = *(int *)(param_2[2] + iVar5);
          FUN_0c276d7c(param_1,&iStack_24,4);
          iStack_24 = *(int *)(param_2[2] + iVar5 + 4) + -1;
          FUN_0c276d7c(param_1,&iStack_24,4);
          iVar6 = iVar6 + 2;
          iVar5 = iVar5 + 8;
        } while (iVar6 < (int)*param_2);
        return 0;
      }
    }
    return 0;
  }
  FUN_0c276e3c(param_1,2);
  iStack_24 = -1;
  FUN_0c276d7c(param_1,&iStack_24);
  return 0;
}


