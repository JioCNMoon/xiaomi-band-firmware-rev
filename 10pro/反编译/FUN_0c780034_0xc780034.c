// FUN_0c780034 @ 0xc780034  (thumb)

void FUN_0c780034(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_3 + 4);
  iVar1 = FUN_0c780230(uVar3 & 0xffff);
  if (((iVar1 == 0) || (iVar2 = FUN_0c780288(iVar1,(uVar3 << 8) >> 0x18), iVar2 == 0)) ||
     (iVar1 = FUN_0c77ed2c(iVar1,iVar2,param_3), iVar1 == 0)) {
    status_init(param_3);
  }
  return;
}


