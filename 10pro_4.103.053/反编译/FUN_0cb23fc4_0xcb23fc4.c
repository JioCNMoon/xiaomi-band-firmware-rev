// FUN_0cb23fc4 @ 0xcb23fc4  (thumb)

void FUN_0cb23fc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)func_0x0cbbb510(param_2,0,0x58,param_2,param_4);
  puVar4 = (undefined4 *)0x2ce933c4;
  do {
    uVar2 = *puVar4;
    uVar3 = puVar4[1];
    puVar4 = puVar4 + 2;
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
    puVar1 = puVar1 + 2;
  } while (puVar4 != (undefined4 *)0x2ce933d4);
  return;
}


