// input_listener_publish @ 0xc58c64e  (thumb)

void input_listener_publish(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_20 [12];
  
  FUN_0c588304(1,param_3);
  if (*(int *)(iRam2011e718 + 0x3c) != 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(iRam2011e718 + 0x3c) = 0;
  }
  readjust_scroll(acStack_20,7);
  FUN_0c130d20(6,0x2cbe166c,0x2cbe1664,0x2cd3be40,acStack_20[0]);
  if (acStack_20[0] != '\x01') {
    FUN_0c588304(0,2);
    iVar1 = iRam2011e718;
    uVar2 = mapWidgetTree(uRam2011e714,uRam2011e710,&UNK_0c64bfd5,&UNK_0c64c005,0,3);
    *(undefined4 *)(iVar1 + 0x3c) = uVar2;
    LOG10E(0x11);
    return;
  }
  func_0x0c4c8a30(uRam2011e714);
  if (iRam2011e718 != 0) {
    func_0x0c4c8980(iRam2011e718,0,0x44);
  }
  FUN_0c58c0e0(uRam2011e714);
  return;
}


