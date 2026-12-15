// FUN_0c8eee04 @ 0xc8eee04  (thumb)

undefined4 FUN_0c8eee04(char *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 4);
    switch(param_1[8]) {
    case '\0':
      if (param_1[0xc] == '\0') {
        FUN_0c8ef580();
        uVar1 = *(undefined4 *)(param_1 + 4);
      }
      else {
        FUN_0c8ef6bc();
        uVar1 = *(undefined4 *)(param_1 + 4);
      }
      break;
    case '\x01':
      if (param_1[0xc] == '\0') {
        FUN_0c8ef628();
        uVar1 = *(undefined4 *)(param_1 + 4);
      }
      else {
        FUN_0c8ef73c();
        uVar1 = *(undefined4 *)(param_1 + 4);
      }
      break;
    case '\x02':
      FUN_0c8ef8c0();
      uVar1 = *(undefined4 *)(param_1 + 4);
      break;
    case '\x03':
      FUN_0c8ef348();
      uVar1 = *(undefined4 *)(param_1 + 4);
      break;
    case '\x04':
      FUN_0c8ef01c();
      uVar1 = *(undefined4 *)(param_1 + 4);
      break;
    case '\x05':
      FUN_0c8eefc0();
      uVar1 = *(undefined4 *)(param_1 + 4);
      break;
    case '\x06':
      FUN_0c8ef9a8(uVar1);
      uVar1 = *(undefined4 *)(param_1 + 4);
    }
    FUN_0ca57f88(uVar1);
  }
  else {
    switch(param_1[8]) {
    case '\0':
      if (param_1[0xc] == '\0') {
        FUN_0c8ef4fc(*(undefined4 *)(param_1 + 4));
      }
      else if (param_1[0xc] == '\x01') {
        FUN_0c8ef64c(*(undefined4 *)(param_1 + 4));
      }
      break;
    case '\x01':
      if (param_1[0xc] == '\0') {
        FUN_0c8ef5a4(*(undefined4 *)(param_1 + 4));
      }
      else if (param_1[0xc] == '\x01') {
        FUN_0c8ef6d0(*(undefined4 *)(param_1 + 4));
      }
      break;
    case '\x02':
      FUN_0c8ef7e8(*(undefined4 *)(param_1 + 4));
      break;
    case '\x03':
      FUN_0c8ef314(*(undefined4 *)(param_1 + 4));
      break;
    case '\x04':
      FUN_0c8ef004(*(undefined4 *)(param_1 + 4));
      break;
    case '\x05':
      FUN_0c8eef44(*(undefined4 *)(param_1 + 4));
      break;
    case '\x06':
      FUN_0c8ef95c(*(undefined4 *)(param_1 + 4));
    }
  }
  return 0;
}


