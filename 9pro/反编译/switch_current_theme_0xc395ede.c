// switch_current_theme @ 0xc395ede  (thumb)

void switch_current_theme(int param_1,uint *param_2,int param_3,uint *param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    if (*(char *)(param_1 + 0x24b) == '\x03') {
      if (*(short *)(param_1 + 0x248) != 0x7fff) {
        uVar1 = (int)*(short *)(param_1 + 0x248) << 1;
        goto LAB_0c395f06;
      }
    }
    uVar1 = func_0x0c38e5d0(param_1,100);
  }
  else {
    uVar1 = *param_2;
  }
LAB_0c395f06:
  if ((param_5 & 0xfd) == 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x24b);
    uVar3 = uVar2;
    if (uVar2 != 1) {
      uVar3 = uVar1;
    }
    if (uVar2 == 1) {
      uVar3 = (uint)*(short *)(param_1 + 600);
    }
    if ((param_5 == 2) && ((int)*param_4 <= (int)uVar3)) {
      uVar3 = *param_4;
    }
  }
  else {
    uVar3 = *param_4;
  }
  *param_2 = uVar1;
  *param_4 = uVar3;
  return;
}


