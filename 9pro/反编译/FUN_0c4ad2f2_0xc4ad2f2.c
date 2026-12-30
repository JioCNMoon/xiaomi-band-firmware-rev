// FUN_0c4ad2f2 @ 0xc4ad2f2  (thumb)

undefined4 FUN_0c4ad2f2(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  do {
    iVar1 = FUN_0c4ac9ac(0,param_3 & 0xff);
    param_3 = param_3 + 1;
    if (iVar1 != 0) {
      return 1;
    }
  } while (param_3 != 8);
  uVar2 = 0;
  do {
    iVar1 = FUN_0c4ac9ac(1,uVar2 & 0xff);
    uVar2 = uVar2 + 1;
    if (iVar1 != 0) {
      return 1;
    }
  } while (uVar2 != 8);
  return 0;
}


