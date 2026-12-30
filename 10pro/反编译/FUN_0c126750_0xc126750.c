// FUN_0c126750 @ 0xc126750  (thumb)

int FUN_0c126750(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = param_2 & 0xf000;
  if (uVar3 == 0x4000) {
    iVar1 = FUN_0c1105e8(param_1,param_2 & 0xffff0fff);
    return iVar1;
  }
  if (uVar3 == 0x8000) {
    iVar1 = FUN_0c110a98(param_1,0x26,param_2 & 0xffff0fff);
    if (-1 < iVar1) {
      iVar1 = FUN_0c0f9e48();
      return iVar1;
    }
  }
  else {
    if (uVar3 != 0x1000) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      *puVar2 = 0x16;
      return -1;
    }
    iVar1 = FUN_0c126d6c(param_1,param_2 & 0xffff0fff);
  }
  return iVar1;
}


