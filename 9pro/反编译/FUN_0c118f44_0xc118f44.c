// FUN_0c118f44 @ 0xc118f44  (thumb)

void FUN_0c118f44(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  switch(param_1) {
  case 2:
    if (*(char *)(param_2 + 2) != '\0') {
      if ((int)((uint)uRam200bbe96 << 0x1a) < 0) {
        return;
      }
      if (*(char *)(param_2 + 0x25) != '\x02') {
        uRam200bbe98 = 3;
      }
      FUN_0c115494(param_2);
      return;
    }
    break;
  default:
    goto LAB_0c118f8e;
  case 5:
    uRam200bbe98 = 4;
    iVar2 = launcher_reset_order_list(param_2);
    if (iVar2 != 3) {
      return;
    }
    break;
  case 6:
    uVar1 = uRam200bbe96 & 0x20;
    if ((uRam200bbe96 & 0x20) != 0) {
      return;
    }
    uRam200bbe96 = uRam200bbe96 | 0x20;
    goto code_r0x0c118f6c;
  case 7:
    uRam200bbe96 = uRam200bbe96 & 0xffdf;
    media_data_update_process(7);
    FUN_0c44e380();
    FUN_0c118b20();
    goto LAB_0c118f8e;
  }
  uVar1 = 0;
code_r0x0c118f6c:
  FUN_0c476214(uVar1);
LAB_0c118f8e:
  return;
}


