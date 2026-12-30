// FUN_0c4ad84a @ 0xc4ad84a  (thumb)

void FUN_0c4ad84a(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_ZR;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (in_ZR != '\0') {
    func_0x0c434630(0x11,0x2c7ac17c,0x2c7ac249,param_4,param_4);
    param_3 = 0x2c7ac18f;
    uVar4 = FUN_0c064b8a(0x2c7ac211,0x456);
  }
  uVar2 = uRam40200194;
  if ((int)uVar4 == 0) {
    uVar3 = (uint)*(byte *)((int)((ulonglong)uVar4 >> 0x20) + 0x2c7ac314);
    uVar1 = uVar3 << 0x10;
    uVar2 = uRam40200194 & 0xfffcffff | uVar1;
    if (uVar3 == 2) {
      uVar2 = uRam40200194 & 0xfffc00ff | uVar1 | (param_3 & 0xff) << 8;
    }
  }
  uRam40200194 = uVar2;
  return;
}


