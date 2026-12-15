// FUN_0cb25808 @ 0xcb25808  (thumb)

void FUN_0cb25808(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 auStack_900 [224];
  undefined1 auStack_820 [2052];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  func_0x0cbbb510(auStack_820,0,0x800);
  FUN_0ca46ac0(auStack_820,0x800,param_1,&uStack_c);
  uVar1 = func_0x0cbbb1f8(auStack_820);
  if (uVar1 < 200) {
    puVar2 = auStack_820;
  }
  else {
    puVar2 = auStack_820;
    while (uVar1 = func_0x0cbbb1f8(puVar2), 200 < uVar1) {
      func_0x0cbbb510(auStack_900,0,0xdd);
      FUN_0ca4ee20(auStack_900,puVar2,200);
      FUN_0cb2a138(0x2ce141a0,auStack_900);
      puVar2 = puVar2 + 200;
    }
  }
  FUN_0cb2a138(0x2ce141a0,puVar2);
  return;
}


