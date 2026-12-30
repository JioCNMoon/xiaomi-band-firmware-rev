// FUN_0c655f78 @ 0xc655f78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c655f78(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar1 = (undefined4 *)FUN_0c6560d4(0x60);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1 + 10;
    func_0x0c4c7f10(puVar3,param_2);
    uStack_20 = 0;
    uStack_28 = 0x16;
    uStack_24 = 0xc;
    iVar2 = FUN_0c10705c(puVar1 + 2,puVar3,0x407,0x1b6,&uStack_28);
    if (iVar2 < 0) {
      FUN_0c130d20(7,_FUN_0c656000,iVar2);
    }
    else {
      iVar2 = FUN_0c656114(puVar1,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0c6562e8(puVar1 + 1);
        if (iVar2 == 0) {
          *param_1 = (int)puVar1;
          return 0;
        }
        FUN_0c6562c4(*puVar1);
      }
      FUN_0c1071d4(puVar3);
      FUN_0c6560e0(puVar1);
    }
  }
  return 0xffffffff;
}


