// FUN_0c0feb38 @ 0xc0feb38  (thumb)

void FUN_0c0feb38(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,
                 undefined1 param_6)

{
  int *piVar1;
  undefined8 uVar2;
  int iStack_28;
  int iStack_24;
  undefined1 uStack_20;
  
  piVar1 = &iStack_28;
  if (param_5 == 0) {
    iStack_24 = param_3 >> 0x1f;
    uStack_20 = 3;
    iStack_28 = param_3;
  }
  else {
    uVar2 = FUN_0c486004(param_3);
    iStack_24 = (int)((ulonglong)uVar2 >> 0x20);
    iStack_28 = (int)uVar2;
    uStack_20 = 0x13;
  }
  if (param_4 == 0) {
    piVar1 = param_2;
    param_2 = &iStack_28;
  }
  FUN_0c0feacc(param_1,piVar1,param_2,param_6);
  return;
}


