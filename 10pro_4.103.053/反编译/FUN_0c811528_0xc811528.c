// FUN_0c811528 @ 0xc811528  (thumb)

void FUN_0c811528(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x5c) == '\x02') {
    func_0x0c5964b8(*(int *)(param_1 + 0x24),1);
    func_0x0c596868(*(undefined4 *)(param_1 + 0x24),0xff,0);
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    if (*(char *)(param_1 + 0x5d) == '\x01') {
      uVar1 = 0x2ccaced4;
    }
    else {
      uVar1 = 0x2ccacef4;
    }
    uVar1 = FUN_0ca41974(uVar1);
    (*(code *)0x1c075625)(uVar2,uVar1);
    return;
  }
  (*(code *)0x1c029299)();
  return;
}


