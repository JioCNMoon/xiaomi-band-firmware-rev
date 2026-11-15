// textAlign @ 0xc34f414  (thumb)

void textAlign(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (*(short *)(param_2 + 0xe) != 3) {
    uVar2 = func_0x0c064b8a(0x2c7071bf,0x43c,0,param_4,param_4);
  }
  piVar1 = (int *)((ulonglong)uVar2 >> 0x20);
  *(int *)uVar2 = piVar1[2] + *piVar1 * 0x20;
  return;
}


