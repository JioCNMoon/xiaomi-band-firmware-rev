// FUN_0c60cf64 @ 0xc60cf64  (thumb)

void FUN_0c60cf64(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 in_d27;
  undefined8 in_d29;
  
  if (param_3 == 0) {
    VectorShiftLeftInsert(in_d27,in_d29,0x10);
    uVar2 = FUN_0c609060();
    if (param_4 == 0x88) {
      iVar1 = FUN_0c67e37c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_1,param_2);
      if (iVar1 == 0) {
        FUN_0c60b864(0,0x2cc04bdc,param_1,param_2);
        return;
      }
      return;
    }
  }
  FUN_0c60b864(param_3,0x2cc04ba8);
  return;
}


