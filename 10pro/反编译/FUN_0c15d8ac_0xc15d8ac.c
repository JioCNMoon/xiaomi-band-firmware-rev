// FUN_0c15d8ac @ 0xc15d8ac  (thumb)

uint FUN_0c15d8ac(byte *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = func_0x0c4c85b0(param_2);
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 4);
    param_1 = *(byte **)(param_1 + 8);
    if (uVar3 == 0xffffffff) {
      uVar1 = FUN_0c130b48(param_1,param_2,uVar1);
      if (uVar1 != 0) {
        return uVar1;
      }
      return 1;
    }
  }
  else {
    uVar3 = (uint)(*param_1 >> 1);
    param_1 = param_1 + 1;
  }
  uVar2 = uVar1;
  if (uVar3 <= uVar1) {
    uVar2 = uVar3;
  }
  uVar2 = FUN_0c130b48(param_1,param_2,uVar2);
  if (uVar2 == 0) {
    if (uVar1 <= uVar3) {
      return (uint)(uVar1 < uVar3);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


