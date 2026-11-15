//  @ 0xc2d755c  (thumb)

void FUN_0c2d755c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    func_0x0c06b0e8(4,0x2c6e2879,0x2c68b4ac,0x2c6e4a7d);
  }
  else {
    uVar2 = FUN_0c2d5208(iVar1,0,iVar1,param_4,param_4);
    if ((((int)uVar2 != 0) && ((int)((ulonglong)uVar2 >> 0x20) <= (int)*(char *)(iVar1 + 0x30))) &&
       (iVar1 = func_0x0c2606c8(), iVar1 == 0)) {
      func_0x0c06b0e8(6,0x2c6e288b,0x2c68b4ac,0x2c6e4a7d);
      func_0x0c2de7d8(0,0);
    }
  }
  return;
}


