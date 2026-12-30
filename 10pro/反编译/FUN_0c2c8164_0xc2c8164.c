// FUN_0c2c8164 @ 0xc2c8164  (thumb)

void FUN_0c2c8164(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  uint unaff_r8;
  byte abStack_1c [4];
  
  if (*(int *)(param_1 + 0xa0) << 0x1f < 0) {
    if (param_3 < 2) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cc065c8);
      return;
    }
    if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x10000) != 0)) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4eae4);
      return;
    }
    *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x8000;
    iVar1 = FUN_0c2bea58(param_1,param_3);
    *(int *)(param_2 + 0xd4) = iVar1;
    uVar2 = 0;
    if (iVar1 != 0) {
      while( true ) {
        FUN_0c2c215c(param_1,abStack_1c,1);
        FUN_0c2bb694(param_1,abStack_1c,1);
        *(byte *)(*(int *)(param_2 + 0xd4) + uVar2) = abStack_1c[0];
        if (((uVar2 == 1) && ((abStack_1c[0] & 0xfb) != 0x49)) &&
           (**(byte **)(param_2 + 0xd4) != abStack_1c[0])) break;
        uVar2 = uVar2 + 1;
        if (param_3 == uVar2) {
          iVar1 = FUN_0c2c6ae0(param_1);
          if (iVar1 == 0) {
            FUN_0c2ca10c(param_1,param_2,param_3,*(undefined4 *)(param_2 + 0xd4));
          }
LAB_0c2c820e:
          FUN_0c2bea8c(param_1,*(undefined4 *)(param_2 + 0xd4));
          *(undefined4 *)(param_2 + 0xd4) = 0;
          return;
        }
      }
      FUN_0c2c6f60(param_1,param_3 - 2);
      FUN_0c2be6bc(param_1,0x2cb4fef0);
      goto LAB_0c2c820e;
    }
  }
  else {
    long_page(param_1,0x2cb4fd60);
    param_1 = unaff_r5;
    param_3 = unaff_r8;
  }
  FUN_0c2c6f60(param_1,param_3);
  FUN_0c2be6bc(param_1,0x2cb4f760);
  return;
}


