// FUN_0c17210a @ 0xc17210a  (thumb)

void FUN_0c17210a(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_ZR;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (in_ZR != '\0') {
    func_0x0c4c83c0(0x11,0x2cccfc98,0x2ccdacea,param_4,param_4);
    param_3 = 0x2cccfcab;
    uVar4 = FUN_0c124180(0x2ccdacd4,0x456);
  }
  uVar2 = uRam40200194;
  if ((int)uVar4 == 0) {
    uVar3 = (uint)*(byte *)((int)((ulonglong)uVar4 >> 0x20) + 0x2ccdad44);
    uVar1 = uVar3 << 0x10;
    uVar2 = uRam40200194 & 0xfffcffff | uVar1;
    if (uVar3 == 2) {
      uVar2 = uRam40200194 & 0xfffc00ff | uVar1 | (param_3 & 0xff) << 8;
    }
  }
  uRam40200194 = uVar2;
  return;
}


