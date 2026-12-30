// FUN_0c33424c @ 0xc33424c  (thumb)

void FUN_0c33424c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *param_3;
  iVar1 = FUN_0c333e84(uVar3 & 0xffff);
  if ((iVar1 != 0) && (iVar2 = FUN_0c333ea8(iVar1,(uVar3 << 8) >> 0x18), iVar2 != 0)) {
    FUN_0c3340ba(iVar1,iVar2,6);
  }
  FUN_0c070790(param_3);
  return;
}


