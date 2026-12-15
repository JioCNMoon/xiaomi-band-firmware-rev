// FUN_0c960c4c @ 0xc960c4c  (thumb)

int FUN_0c960c4c(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  
  iVar1 = *(int *)(param_1 + 0x24);
  uStack_3c = (undefined1)param_2;
  uStack_34 = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
  uStack_38 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  puStack_30 = &uStack_3c;
  uStack_32 = 0;
  uStack_2c = 2;
  iVar2 = 0;
  uStack_3b = param_3;
  while( true ) {
    iVar1 = FUN_0c94b950(*(undefined4 *)(iVar1 + 4),&uStack_38,1);
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c94b9c0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4));
    FUN_0c983d6c(0x2ce0e34c,0x2cced2c0,param_2,iVar1,iVar2);
    if (iVar2 + 1 == 3) break;
    iVar1 = *(int *)(param_1 + 0x24);
    iVar2 = iVar2 + 1;
  }
  FUN_0c983d6c(0x2ce0e34c,0x2cced2d4,param_2);
  return iVar1;
}


