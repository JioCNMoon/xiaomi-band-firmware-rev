// FUN_0c9cbf68 @ 0xc9cbf68  (thumb)

undefined4 * FUN_0c9cbf68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c9cbf38(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0x2ce13ee8;
    uVar4 = 0x93;
  }
  else {
    iVar2 = FUN_0c9cbf38(param_1);
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0c9cff8c(puVar1 + 2,param_1,iVar2);
      if (iVar2 == 0) {
        *puVar1 = param_1;
        uVar3 = FUN_0c9cbf38(0x10);
        FUN_0ca42574();
        puVar1[7] = uVar3;
        return puVar1;
      }
      FUN_0ca4ef40(1,0,0x2ce13f34,0x2ce1d20b,0x9c,iVar2,param_3);
      goto LAB_0c9cbf86;
    }
    uVar3 = 0x2ce13f0a;
    uVar4 = 0x98;
  }
  FUN_0ca4ef40(1,0,uVar3,0x2ce1d20b,uVar4,param_2,param_3);
LAB_0c9cbf86:
  FUN_0ca57f88(puVar1[1]);
  FUN_0ca57f88(puVar1);
  return (undefined4 *)0x0;
}


