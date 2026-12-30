// FUN_0c06c5ea @ 0xc06c5ea  (thumb)

void FUN_0c06c5ea(uint *param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  while (param_1 != param_3) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    if (uVar1 < 0x80) {
      uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2c5e6a20);
    }
    else {
      uVar2 = 0;
    }
    *param_4 = uVar2;
    param_4 = param_4 + 1;
  }
  return;
}


