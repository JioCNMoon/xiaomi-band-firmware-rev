// FUN_0c354280 @ 0xc354280  (thumb)

undefined4
FUN_0c354280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = uRam200d59c4;
  puVar1 = (undefined4 *)FUN_0c15235c();
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[1] != 3) {
      if (puVar1[1] == -1) {
        uVar2 = FUN_0c14d7a0(param_1,param_2,*puVar1,param_5,uVar2);
        return uVar2;
      }
      FUN_0c14d2cc(param_1);
    }
  }
  return 0xffffffff;
}


