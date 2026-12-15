// FUN_0c232e9e @ 0xc232e9e  (thumb)

undefined4 FUN_0c232e9e(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_1c [16];
  
  FUN_0ca46938(auStack_1c,0xb,0x2cca9584);
  uVar1 = func_0x0c5975d8(auStack_1c);
  uVar2 = FUN_0c2310e4(param_1,auStack_1c,uVar1);
  if ((int)((ulonglong)uVar2 >> 0x20) == 6) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar2,1);
  }
  return uVar1;
}


