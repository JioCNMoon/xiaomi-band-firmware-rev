//  @ 0xc31cb80  (thumb)

void FUN_0c31cb80(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)func_0x0c317fa0(*param_3);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)func_0x0c46a3ee(*puVar1,*(undefined1 *)(param_3 + 1)),
     puVar2 != (undefined4 *)0x0)) {
    *puVar2 = 0;
    FUN_0c31bdc0(puVar1,puVar2);
  }
  func_0x0c070790(param_3);
  return;
}


