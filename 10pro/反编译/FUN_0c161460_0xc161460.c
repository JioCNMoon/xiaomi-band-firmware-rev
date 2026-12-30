// FUN_0c161460 @ 0xc161460  (thumb)

void FUN_0c161460(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 int param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  func_0x0c4c8a38();
  func_0x0c4c93e8(param_1,param_3,1);
  func_0x0c4c8eb8(param_1,param_2,1,param_5);
  puVar2 = param_4;
  do {
    func_0x0c4c92e8(param_1);
    uVar1 = func_0x0c4c8280(param_1);
    puVar3 = puVar2 + 1;
    *puVar2 = uVar1;
    puVar2 = puVar3;
  } while (puVar3 != param_4 + param_5);
  (*(code *)0x278555)(param_1);
  return;
}


