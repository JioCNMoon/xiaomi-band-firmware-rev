// textDecoration @ 0xc34f460  (thumb)

void textDecoration(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if (*(short *)(param_2 + 0xe) != 4) {
    uVar1 = func_0x0c064b8a(0x2c7071bf,0x665,0);
  }
  *(undefined4 *)uVar1 = (int)((ulonglong)uVar1 >> 0x20);
  return;
}


