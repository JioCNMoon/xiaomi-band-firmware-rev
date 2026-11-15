// styleList @ 0xc34f3f4  (thumb)

void styleList(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if (*(short *)(param_2 + 0xe) != 3) {
    uVar1 = func_0x0c064b8a(0x2c7071bf,0x439,0);
  }
  *(undefined4 *)uVar1 = *(undefined4 *)((int)((ulonglong)uVar1 >> 0x20) + 8);
  return;
}


