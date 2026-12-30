// FUN_0c333ec0 @ 0xc333ec0  (thumb)

void FUN_0c333ec0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_3 + 4);
  iVar1 = FUN_0c333e84(uVar3 & 0xffff);
  if (((iVar1 == 0) || (iVar2 = FUN_0c333ea8(iVar1,(uVar3 << 8) >> 0x18), iVar2 == 0)) ||
     (iVar1 = FUN_0c3319d2(iVar1,iVar2,param_3), iVar1 == 0)) {
    FUN_0c070790(param_3);
  }
  return;
}


