// FUN_0c9cd144 @ 0xc9cd144  (thumb)

void FUN_0c9cd144(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 int param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  func_0x0cbbaed0();
  func_0x0cbbb220(param_1,param_3,1);
  func_0x0cbbb390(param_1,param_2,1,param_5);
  puVar2 = param_4;
  do {
    func_0x0cbbada8(param_1);
    uVar1 = func_0x0cbbaeb0(param_1);
    puVar3 = puVar2 + 1;
    *puVar2 = uVar1;
    puVar2 = puVar3;
  } while (puVar3 != param_4 + param_5);
  (*(code *)0x2785fd)(param_1);
  return;
}


