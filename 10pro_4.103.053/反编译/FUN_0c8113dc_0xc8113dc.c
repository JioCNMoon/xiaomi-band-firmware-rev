// FUN_0c8113dc @ 0xc8113dc  (thumb)

void FUN_0c8113dc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0) {
    switch(*(undefined1 *)(param_1 + 0x5c)) {
    case 1:
      func_0x0c5964c0(iVar2,0x130);
      func_0x0c596ca0(*(undefined4 *)(param_1 + 0x20),0);
      func_0x0c596ac8(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),0xe,0,8);
      iVar2 = *(int *)(param_1 + 0x20);
      if (*(char *)(param_1 + 0x5d) == '\x01') {
        uVar1 = 0x2ccace08;
      }
      else {
        uVar1 = 0x2ccace20;
      }
      uVar1 = FUN_0ca41974(uVar1);
      break;
    case 2:
      uVar1 = FUN_0ca41974(0x2ccacee0);
      break;
    case 3:
      if (*(char *)(param_1 + 0x5e) == '\x01') {
        uVar1 = 0x2ccace34;
      }
      else {
        uVar1 = 0x2ccace50;
      }
      uVar1 = FUN_0ca41974(uVar1);
      break;
    case 4:
      uVar1 = FUN_0ca41974(0x2ccace6c);
      break;
    default:
      uVar1 = 0x2ccef414;
    }
    (*(code *)0x1c075625)(iVar2,uVar1);
    return;
  }
  return;
}


