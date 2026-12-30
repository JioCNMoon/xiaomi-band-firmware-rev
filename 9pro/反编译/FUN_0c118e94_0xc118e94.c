// FUN_0c118e94 @ 0xc118e94  (thumb)

void FUN_0c118e94(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  switch(param_1) {
  case 2:
    if (param_2[0x25] == '\x01') {
      FUN_0c476214(0);
    }
    else {
      uRam200bbe98 = 2;
    }
    FUN_0c115494(param_2);
    break;
  case 5:
    if ((int)((uint)uRam200bbe96 << 0x1a) < 0) {
      uRam200bbe96 = uRam200bbe96 | 0x40;
      return;
    }
    if ((param_2[0x27] != '\0') && (-1 < (char)param_2[2])) {
      param_1 = 4;
    }
    uRam200bbe98 = (undefined1)param_1;
    iVar2 = launcher_reset_order_list(param_2);
    if (iVar2 != 3) {
      return;
    }
    uVar1 = 0;
    uRam200bbe96 = uRam200bbe96 | 0x60;
    goto code_r0x0c118ebe;
  case 6:
    if ((int)((uint)uRam200bbe96 << 0x1a) < 0) {
      return;
    }
    uRam200bbe96 = uRam200bbe96 | 0x20;
    uVar1 = *param_2;
code_r0x0c118ebe:
    FUN_0c476214(uVar1);
    break;
  case 7:
    uRam200bbe96 = uRam200bbe96 & 0xffdf;
    FUN_0c44e380();
    FUN_0c118b20();
  }
  return;
}


