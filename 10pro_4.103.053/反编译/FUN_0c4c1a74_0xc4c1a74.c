// FUN_0c4c1a74 @ 0xc4c1a74  (thumb)

uint FUN_0c4c1a74(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_1c [16];
  
  if (-1 < (int)param_2) {
    return param_2 | 0x80000000;
  }
  FUN_0ca46938(auStack_1c,0xb,0x2cca9584);
  uVar1 = func_0x0c5975d8(auStack_1c);
  uVar3 = FUN_0c2310e4(param_1,auStack_1c,uVar1);
  if ((int)((ulonglong)uVar3 >> 0x20) == 6) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar3,1);
  }
  return uVar2;
}


