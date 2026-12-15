// FUN_0c9c7b50 @ 0xc9c7b50  (thumb)

undefined4 FUN_0c9c7b50(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[1];
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = uVar2;
    return 0;
  }
  uVar1 = func_0x0cbbb1f8(*param_1);
  if (7 < uVar1) goto LAB_0c9c7b74;
  do {
    uVar1 = FUN_0c9c771c(param_1);
LAB_0c9c7b74:
    uVar1 = uVar1 + 3;
    if (uVar1 < 0x14) {
      uVar1 = 0x14;
    }
    FUN_0c9c1e5c(uVar1 + 0x10 & 0xfffffff0);
  } while( true );
}


