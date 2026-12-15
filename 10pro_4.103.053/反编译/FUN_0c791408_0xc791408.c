// FUN_0c791408 @ 0xc791408  (thumb)

void FUN_0c791408(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc95454,0x2cc946f0,0x2cde1044);
  }
  else {
    uStack_1c = param_2;
    uStack_18 = param_3;
    uStack_14 = param_4;
    (**(code **)(iVar1 + 0x20))(auStack_28,iVar1,0x26,&uStack_1c);
  }
  return;
}


