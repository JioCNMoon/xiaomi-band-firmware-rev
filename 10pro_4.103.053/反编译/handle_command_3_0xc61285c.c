// handle_command_3 @ 0xc61285c  (thumb)

void handle_command_3(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int iVar2;
  
  if (2 < param_3 - 3) {
    if (param_3 < 4) {
      iVar2 = param_4 + param_3 * 0x1c;
      FUN_0c5f7534(param_2,0,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),0,
                   *(undefined1 *)(iVar2 + 0x14));
      if (*(int *)(iVar2 + 0x24) != 0) {
        func_0x0c5964a8(param_2);
        func_0x0c595e50(param_2,*(undefined4 *)(iVar2 + 0x24),7,param_3);
      }
      iVar2 = FUN_0c5f7a38(param_2);
      if (iVar2 != 0) {
        if ((*(int *)(param_4 + param_3 * 0x1c + 0x1c) == 1) && (param_3 == 2)) {
          if (*(char *)(*(int *)(iRam201055bc + 0x7c) + 0x14) == '\x01') {
            func_0x0c596678(iVar2,1);
          }
          else {
            func_0x0c595f40();
          }
        }
        func_0x0c5964b8(iVar2,4);
      }
      iVar2 = FUN_0c5f77ac();
      if (iVar2 != 0) {
        if (*(char *)(param_2 + 0x60) == '\0') {
          func_0x0c595b38(iVar2,1);
        }
        FUN_0c909364(iVar2,0x20119f80,0xff,0);
        func_0x0c596ca0(iVar2,3);
        func_0x0c5964c0(iVar2,*(undefined4 *)(param_4 + param_3 * 0x1c + 0x20));
      }
      iVar2 = FUN_0c5f78a4(param_2);
      if (iVar2 != 0) {
        FUN_0c909364(iVar2,0x20119f5c,0xff,0);
        func_0x0c5966a0(iVar2,CONCAT22((short)(CONCAT13((char)((uint)unaff_r4 >> 0x18),0x990000) >>
                                              0x10),0x9999),0);
        func_0x0c596ca0(iVar2,3);
        func_0x0c5964c0(iVar2,*(undefined4 *)(param_4 + param_3 * 0x1c + 0x20));
      }
      if (param_3 == 2) {
        if (*(char *)(*(int *)(iRam201055bc + 0x7c) + 0x14) == '\x01') {
          uVar1 = 0x2cc49b44;
        }
        else {
          uVar1 = 0x2cc49adc;
        }
        uVar1 = FUN_0ca41974(uVar1);
        (*(code *)0x1c075625)(iVar2,uVar1);
        return;
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc49b58,0x2cc49d08,0x2cdc6508);
  }
  return;
}


