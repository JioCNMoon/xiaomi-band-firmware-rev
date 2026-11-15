// lcd_recover_error_pin_init @ 0xc41e274  (thumb)

void lcd_recover_error_pin_init
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c3c8748();
  if (iVar1 == 0) {
    func_0x0c06b0e8(4,0x2c76a79c,0x2c74ea2c,0x2c76b264,param_1);
  }
  else {
    iVar2 = func_0x0c3ca5ac(0xffffffff);
    if (iVar1 != iVar2) {
      if (iVar2 == 0) {
        func_0x0c3c8778(iVar1);
        func_0x0c3cda98(iVar1,param_2);
      }
      else {
        func_0x0c3c8778();
        func_0x0c3c8778(iVar1);
        if (*(int *)(iVar2 + 0x2c) != 0) {
          func_0x0c3c9fd0(iVar2,*(int *)(iVar2 + 0x2c),1);
        }
        func_0x0c3c6a74(*(undefined4 *)(iVar2 + 0x14));
        if (*(byte *)(iVar2 + 0x25) < 4) {
          iVar3 = func_0x0c3ca5ac(0xffffffff);
          func_0x0c3cda98(iVar1,param_2);
          if (iVar3 != 0) {
            func_0x0c3cd608(iVar3);
          }
        }
        else {
          func_0x0c3cda98(iVar1,param_2);
        }
        if (*(int *)(iVar2 + 0x2c) != 0) {
          func_0x0c3c9fd0(iVar2,*(int *)(iVar2 + 0x2c),0);
        }
      }
      func_0x0c3ca198(iVar1,param_3,iVar2,param_4);
      uRam200d6b04 = 0;
    }
  }
  return;
}


