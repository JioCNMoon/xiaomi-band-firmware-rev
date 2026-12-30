// screen_state_cb @ 0xc194a98  (thumb)

int screen_state_cb(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = char_bar_style_set(param_1 + 0x48,param_2,6,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar3 = func_0x0c068494(*puVar2);
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c673752,0x2c670e35,0x2c674d59,uVar3,*puVar2);
  }
  else {
    if (0xe < *(ushort *)(param_1 + 0xa0)) {
      func_0x0c064b8a(0x2c673771,200,0);
    }
    uVar4 = on_signal(param_1 + 0x48,param_1 + 0xa2);
    if (uVar4 != *(ushort *)(param_1 + 0xa0)) {
      func_0x0c06b0e8(3,0x2c673792,0x2c670e35,0x2c674d59);
    }
  }
  return iVar1;
}


