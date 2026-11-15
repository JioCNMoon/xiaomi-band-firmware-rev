// ui_input_poll_cb @ 0xc0bdcf2  (thumb)

uint ui_input_poll_cb(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x1e4);
  iVar4 = (*(int *)(param_1 + 0x1e8) - uVar5) + *(int *)(param_1 + param_3 * 4 + 0x10c);
  iVar3 = *(int *)(param_1 + 0x1e0);
  if (param_2 < 0) {
    uVar2 = iVar3 * ((iVar4 - param_2) / iVar3) + uVar5;
    if ((int)uVar2 < 0) {
      uVar2 = uVar5;
    }
    uVar2 = -uVar2;
  }
  else {
    uVar1 = iVar3 * ((iVar4 + param_2) / iVar3) + uVar5;
    uVar2 = uVar1 & ~((int)uVar1 >> 0x20);
    if ((int)uVar1 < 0) {
      uVar2 = uVar5;
    }
  }
  return uVar2;
}


