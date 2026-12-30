// FUN_0c49a5f0 @ 0xc49a5f0  (thumb)

void FUN_0c49a5f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 int param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = param_1;
  uVar4 = param_3;
  func_0x0c4348f8();
  func_0x0c434c08(param_1,param_3,1);
  func_0x0c434958(param_1,param_2,1,param_5,uVar3,param_3,uVar4);
  puVar2 = param_4 + param_5;
  for (; param_4 != puVar2; param_4 = param_4 + 1) {
    func_0x0c434730(param_1);
    uVar1 = func_0x0c434a68(param_1);
    *param_4 = uVar1;
  }
  (*(code *)0x276d11)();
  return;
}


