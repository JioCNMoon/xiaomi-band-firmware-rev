// FUN_0c8547c0 @ 0xc8547c0  (thumb)

int FUN_0c8547c0(byte *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 4);
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    uVar3 = (uint)(*param_1 >> 1);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3;
  if (uVar3 <= param_3) {
    uVar2 = uVar3;
  }
  iVar1 = FUN_0c130b48(param_1,param_2,uVar2);
  if (iVar1 == 0) {
    if (uVar3 < param_3) {
      return -1;
    }
    if (param_3 < uVar3) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


