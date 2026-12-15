// FUN_0c8c07c0 @ 0xc8c07c0  (thumb)

undefined4 FUN_0c8c07c0(uint param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_2 != (undefined1 *)0x0) && (param_1 >> 0x18 == 0)) {
    uVar2 = (param_1 << 8) >> 0x18;
    uVar4 = (param_1 << 0x10) >> 0x18;
    uVar3 = uVar2;
    if (uVar4 <= uVar2) {
      uVar3 = uVar4;
      uVar4 = uVar2;
    }
    param_1 = param_1 & 0xff;
    if (param_1 <= uVar3) {
      uVar3 = param_1;
    }
    if (param_1 < uVar4) {
      param_1 = uVar4;
    }
    uVar3 = uVar3 + param_1;
    uVar4 = uVar3;
    if (uVar3 < 0x133) {
      uVar4 = 0;
    }
    uVar1 = (undefined1)uVar4;
    if (0x132 < uVar3) {
      uVar1 = 1;
    }
    *param_2 = uVar1;
    return 1;
  }
  return 0;
}


