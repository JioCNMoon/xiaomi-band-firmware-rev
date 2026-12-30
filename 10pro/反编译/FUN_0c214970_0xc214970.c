// FUN_0c214970 @ 0xc214970  (thumb)

undefined4 FUN_0c214970(undefined4 param_1,uint *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_24;
  
  uVar3 = *param_2;
  if (0xfffe < uVar3 >> 1) {
    uVar2 = FUN_0c214944(param_1,0x2cb3d988);
    return uVar2;
  }
  if (uVar3 >> 1 == 0) {
    FUN_0c21a21c(param_1,2);
    iStack_24 = -1;
    FUN_0c21a158(param_1,&iStack_24);
  }
  else {
    uVar4 = *(uint *)(param_2[2] + (uVar3 + 0x3fffffff) * 4);
    uVar1 = (undefined2)(uVar3 >> 1);
    if (uVar4 == 0xffffffff) {
      uVar4 = *(uint *)(param_2[2] + (uVar3 + 0x3fffffff) * 4 + -4);
    }
    if (uVar4 < 0x10000) {
      FUN_0c21a21c(param_1,0x15);
      iStack_24 = CONCAT22(iStack_24._2_2_,uVar1);
      FUN_0c21a158(param_1,&iStack_24,2);
      if (0 < (int)*param_2) {
        iVar6 = 0;
        iVar7 = 0;
        do {
          while( true ) {
            iStack_24._0_2_ = (short)*(undefined4 *)(param_2[2] + iVar6);
            FUN_0c21a158(param_1,&iStack_24,2);
            iVar5 = *(int *)(param_2[2] + iVar6 + 4);
            if (iVar5 == -1) break;
            iStack_24 = CONCAT22(iStack_24._2_2_,(short)iVar5 + -1);
            FUN_0c21a158(param_1,&iStack_24,2);
            iVar7 = iVar7 + 2;
            iVar6 = iVar6 + 8;
            if ((int)*param_2 <= iVar7) {
              return 0;
            }
          }
          iStack_24 = CONCAT22(iStack_24._2_2_,0xffff);
          FUN_0c21a158(param_1,&iStack_24,2);
          iVar7 = iVar7 + 2;
          iVar6 = iVar6 + 8;
        } while (iVar7 < (int)*param_2);
      }
    }
    else {
      FUN_0c21a21c(param_1,0x16);
      iStack_24 = CONCAT22(iStack_24._2_2_,uVar1);
      FUN_0c21a158(param_1,&iStack_24,2);
      if (0 < (int)*param_2) {
        iVar6 = 0;
        iVar7 = 0;
        do {
          iStack_24 = *(int *)(param_2[2] + iVar6);
          FUN_0c21a158(param_1,&iStack_24,4);
          iStack_24 = *(int *)(param_2[2] + iVar6 + 4) + -1;
          FUN_0c21a158(param_1,&iStack_24,4);
          iVar7 = iVar7 + 2;
          iVar6 = iVar6 + 8;
        } while (iVar7 < (int)*param_2);
      }
    }
  }
  return 0;
}


