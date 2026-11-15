// on_ui_destroy @ 0xc37cce8  (thumb)

void on_ui_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  
  if (*(char *)(param_1 + 0x240) == '\0') {
    iVar1 = func_0x0c434c78(param_2,0x2c70b8f3,param_3,0,param_4);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 0x240) = uVar2;
  }
  else {
    func_0x0c398e48(1,0x2c742798,0x2c742775);
  }
  return;
}


