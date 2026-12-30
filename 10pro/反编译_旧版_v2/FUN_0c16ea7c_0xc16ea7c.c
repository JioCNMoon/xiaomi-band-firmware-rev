// FUN_0c16ea7c @ 0xc16ea7c  (FUN_0c3a2658)

void FUN_0c16ea7c(uint param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar3 = 1 << (param_1 & 0xff);
  uVar2 = (ushort)uVar3;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if (param_2 == 0) {
    uVar3 = (uint)uRam200fe4f6 & ~uVar3;
    uRam200fe4f6 = (ushort)uVar3;
    if (uVar3 == 0) {
      func_0x0c4c81c8(0);
    }
  }
  else {
    if (uRam200fe4f6 == 0) {
      func_0x0c4c7e58();
    }
    uRam200fe4f6 = uRam200fe4f6 | uVar2;
  }
  if (param_1 != 7) {
    func_0x0c4c9010(0x301d,(int)&uStack_1c + 2);
    uVar2 = uVar2 & 0xff;
    uVar1 = (ushort)((uint)uStack_1c >> 0x10);
    if (param_2 == 0) {
      uVar2 = uVar1 & ~uVar2;
    }
    else {
      uVar2 = uVar2 | uVar1;
    }
    uStack_1c = CONCAT22(uVar2,(undefined2)uStack_1c);
    func_0x0c4c8878(0x301d);
  }
  return;
}


