// FUN_0c60cf70 @ 0xc60cf70  (thumb)

void FUN_0c60cf70(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c609060();
  if (param_4 != 0x88) {
    FUN_0c60b864(param_3,0x2cc04ba8);
    return;
  }
  iVar1 = FUN_0c67e37c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_1,param_2);
  if (iVar1 != 0) {
    return;
  }
  FUN_0c60b864(param_3,0x2cc04bdc,param_1,param_2,uVar2);
  return;
}


