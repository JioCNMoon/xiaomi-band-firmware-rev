//  @ 0xc345218  (thumb)

void FUN_0c345218(undefined4 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_11 [5];
  
  auStack_11[0] = param_2;
  uVar3 = FUN_0c3413d0(7);
  if ((int)uVar3 != 0) {
    uVar1 = FUN_0c3451e0(param_1);
    func_0x0c06b0e8(7,0x2c7007e0,(uint)((ulonglong)uVar3 >> 0x20) & 0xff,uVar1);
  }
  iVar2 = FUN_0c34191c(0,param_1,auStack_11,1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c700838);
    }
  }
  else {
    FUN_0c341220();
  }
  return;
}


