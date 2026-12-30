// FUN_0c4ff7a4 @ 0xc4ff7a4  (thumb)

undefined4 FUN_0c4ff7a4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c4c86e0(param_1,0xffffffff);
  iVar2 = func_0x0c4c86d8(uVar1,0x2cd1aca8);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbbb4c4,0x2cb7aa24,0x2cd2bf5c);
    uVar1 = 0;
  }
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbbf440,0x2cb7aa24,0x2cd2bf5c);
    FUN_0c4cb064(param_1,uVar1,0x2cc124d0);
    return uVar1;
  }
  FUN_0c4cb064(param_1,uVar1,param_2);
  return uVar1;
}


