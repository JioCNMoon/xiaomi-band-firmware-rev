// __lookupGetter__ @ 0xc280f30  (thumb)

void __lookupGetter__(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  sVar1 = *(short *)(param_4 + 0xc6b);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(*(int *)(param_2 + 4) + 0x56);
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  if (param_2[0x48] == '\0') {
    *(short *)(param_2 + 0x30) = (short)*(undefined4 *)(param_2 + 0x1c);
    *(short *)(param_2 + 0x32) = (short)*(undefined4 *)(param_2 + 0x20);
    param_2[0x48] = 1;
  }
  uVar2 = FUN_0c279774(param_1,*param_2,(int)sVar1);
  if (*(int *)(param_2 + 0x30) == 0) {
    *(short *)(param_2 + 0x30) = (short)*(undefined4 *)(param_2 + 0x1c);
    *(short *)(param_2 + 0x32) = (short)*(undefined4 *)(param_2 + 0x20);
  }
  FUN_0c2807c4(uVar2,param_2);
  FUN_0c27cfd8(uVar2,param_2);
  uVar3 = func_0x0c0645e0(0x2c6bf60b);
  FUN_0c280984(uVar2,param_2,uVar3);
  return;
}


