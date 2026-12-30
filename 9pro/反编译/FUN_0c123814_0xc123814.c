// FUN_0c123814 @ 0xc123814  (thumb)

uint FUN_0c123814(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_3 + *(int *)(param_1 + 4);
  if ((uVar1 < *(uint *)(param_1 + 8)) || (param_2 == 0)) {
    if (*(uint *)(param_1 + 8) < uVar1 + 2) {
      param_2 = param_2 - 1;
    }
    else if (*(char *)(*(byte *)(param_1 + uVar1 + 0xc) + 0x2c655448) == '\x03') {
      param_2 = (uint)(*(char *)(*(byte *)(param_1 + uVar1 + 0xd) + 0x2c655448) == '\x04');
    }
    else {
      param_2 = 0;
    }
  }
  return param_2;
}


