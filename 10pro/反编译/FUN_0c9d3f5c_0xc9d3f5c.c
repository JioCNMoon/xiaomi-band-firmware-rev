// FUN_0c9d3f5c @ 0xc9d3f5c  (thumb)

undefined4 FUN_0c9d3f5c(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  int iVar3;
  int *unaff_r6;
  int unaff_r7;
  int in_r12;
  
  do {
    if (param_2 == param_4) {
LAB_0c9d3f8c:
      FUN_0c130d20(3,0x2ccb36ac,0x2cb8991c,0x2cdbea9c);
      return 0xffffffff;
    }
    iVar1 = in_r12 * 4;
    in_r12 = in_r12 + 3;
    if (param_3 == *(int *)(unaff_r5 + iVar1)) {
      if (param_2 < param_4) {
        iVar3 = unaff_r5 + param_2 * 0xc;
        uVar2 = *(undefined4 *)(iVar3 + 4);
        **(undefined4 **)(unaff_r7 + 0x18) = uVar2;
        iVar1 = FUN_0c9d08e4(param_1,uVar2,*(undefined4 *)(iVar3 + 8));
        *unaff_r6 = iVar1;
        if (iVar1 == 0) {
          FUN_0c130d20(3,0x2ccb3780,0x2cb8991c,0x2cdbea9c);
          return 0xffffffff;
        }
        return *(undefined4 *)(iVar3 + 8);
      }
      goto LAB_0c9d3f8c;
    }
    param_2 = param_2 + 1;
  } while( true );
}


