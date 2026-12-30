// FUN_0c27abd0 @ 0xc27abd0  (thumb)

void FUN_0c27abd0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c25f9e4(param_1,param_4,param_5);
  uStack_14 = 0;
  if (((iVar1 == 0) && (*(int *)(param_2 + 0x14) != 0)) &&
     (iVar1 = FUN_0c27aa0c(*(undefined4 *)(*(int *)(param_2 + 0x34) + 0x1f8),&uStack_14), iVar1 == 0
     )) {
    FUN_0c26edb0(0x201036ac,0x2cb4c49c,param_3,uStack_14);
  }
  return;
}


