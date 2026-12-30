// FUN_0c60abb4 @ 0xc60abb4  (thumb)

void FUN_0c60abb4(int param_1,uint param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc) + ~param_2 * 0x10;
  if ((param_5 == 0) || (0xffff < *(uint *)(param_1 + 0x60))) {
    FUN_0c613014(param_1,iVar1,param_3);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
    *(int *)(iVar2 + 0x10) = param_5;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18) = param_4;
    FUN_0c612d2c(param_1,iVar1,param_3,iVar2,param_4);
  }
  if (-1 < param_3) {
    return;
  }
  if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
    *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
  }
  return;
}


