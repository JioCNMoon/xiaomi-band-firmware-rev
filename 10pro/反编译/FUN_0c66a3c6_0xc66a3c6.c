// FUN_0c66a3c6 @ 0xc66a3c6  (thumb)

undefined4 FUN_0c66a3c6(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_4 + 0x24);
  if (cVar1 == '\x02') {
    if (*(char *)(param_4 + 0x26) == '\0') {
      uVar2 = end_btn_click_handler(param_1 & 0xffff,*(undefined4 *)(param_4 + 0x44));
      return uVar2;
    }
    return 3;
  }
  if (cVar1 != '\x03') {
    if (cVar1 != '\x04') {
      return 0xea;
    }
    uVar2 = FUN_0c673a60(param_1 & 0xffff,*(undefined4 *)(param_4 + 0x44));
    return uVar2;
  }
  uVar2 = FUN_0c672e90(param_1,*(undefined4 *)(param_4 + 0x44));
  return uVar2;
}


