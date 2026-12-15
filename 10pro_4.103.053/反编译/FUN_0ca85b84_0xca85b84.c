// FUN_0ca85b84 @ 0xca85b84  (thumb)

undefined4 FUN_0ca85b84(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 + 8;
  iVar4 = *(int *)(param_1 + 4);
  iVar1 = FUN_0ca71b14(iVar3);
  if ((((iVar4 == iVar1) && (*(uint *)(param_1 + 4) < 0x401)) &&
      (iVar1 = FUN_0ca71f14(iVar3,0), 0 < iVar1)) && (iVar1 = FUN_0ca719ec(iVar3,0), iVar1 != 0)) {
    param_1 = param_1 + 0x14;
    iVar1 = FUN_0ca71f14(param_1,0);
    if (((((0 < iVar1) && (uVar2 = FUN_0ca71b00(iVar3), 0x7f < uVar2)) &&
         ((iVar1 = FUN_0ca719ec(param_1,0), iVar1 != 0 &&
          ((uVar2 = FUN_0ca71b00(param_1), 1 < uVar2 &&
           (iVar1 = FUN_0ca71e74(param_1,iVar3), iVar1 < 0)))))) &&
        (iVar1 = FUN_0ca8a5ec(param_2), iVar1 == 0)) &&
       ((iVar1 = FUN_0ca71e74(iVar3,param_2 + 8), iVar1 == 0 &&
        (iVar1 = FUN_0ca71e74(param_1,param_2 + 0x14), iVar1 == 0)))) {
      return 0;
    }
  }
  return 0xffffbe00;
}


