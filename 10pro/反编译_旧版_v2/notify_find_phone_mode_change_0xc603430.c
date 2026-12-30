// notify_find_phone_mode_change @ 0xc603430  (FUN_0c3a2658)

void notify_find_phone_mode_change(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_2 != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x118) = 0;
  }
  iVar1 = func_0x0c603830();
  uVar2 = *(undefined4 *)(iVar1 + 0x30);
  func_0x0c130d20(6,0x2cc037f8,0x2cc0356c,0x2cd4660c);
  iVar1 = *(int *)(param_1 + 0xa4);
  if (*(code **)(iVar1 + 0x24) != (code *)0x0) {
    iVar1 = (**(code **)(iVar1 + 0x24))(uVar2,iVar1 + 0x50,iVar1 + 0x110);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c130d20(4,0x2cc035f0,0x2cc0356c,0x2cd4660c);
    return;
  }
  func_0x0c130d20(4,0x2cc035d4,0x2cc0356c,0x2cd4660c);
  return;
}


