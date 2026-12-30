// FUN_0c3caaac @ 0xc3caaac  (thumb)

void FUN_0c3caaac(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar2 = (uint)*(byte *)(param_1 + 0xa7);
  uVar3 = (uint)*(byte *)(param_1 + 0xa6);
  uVar4 = (uint)*(byte *)(param_1 + 0xa8);
  FUN_0c130d20(6,0x2cb7d08c,0x2cb7ce68,param_2,uVar4,uVar3,uVar2);
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0xa7) != '\x01') {
      return;
    }
    cVar1 = *(char *)(param_1 + 0xa8);
    if (cVar1 == '\x03') {
      FUN_0c360e74(param_1,0x2ccf2fc4,0x19,0);
    }
    else if (cVar1 == '\x04') {
      FUN_0c360e74(param_1,0x2ccf2fc4,0x19,2);
    }
    else {
      FUN_0c130d20(3,0x2cb7d0cc,0x2cb7ce68,cVar1,uVar4,uVar3,uVar2);
    }
    *(undefined1 *)(param_1 + 0xa7) = 2;
    return;
  }
  if (*(short *)(param_1 + 0xa6) != 0x201) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0xa8);
  if (cVar1 == '\x03') {
    uVar5 = 0;
  }
  else {
    if (cVar1 != '\x04') {
      FUN_0c130d20(3,0x2cb7d0ac,0x2cb7ce68,cVar1,uVar4,uVar3,uVar2);
      goto LAB_0c3cab24;
    }
    uVar5 = 2;
  }
  store_demo(param_1,0x2ccf2fc4,0x19,400000,uVar5);
LAB_0c3cab24:
  *(undefined1 *)(param_1 + 0xa7) = 1;
  return;
}


