// FUN_0c36b208 @ 0xc36b208  (thumb)

void FUN_0c36b208(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined2 uStack_14;
  
  if (param_3 != 0) {
    iStack_24 = 0;
    iStack_20 = 0;
    iStack_1c = 0;
    iStack_18 = 0;
    uStack_14 = 0;
    FUN_0c347c04(param_2,&iStack_24);
    FUN_0ca4ef40(6,0,0x2cc038d4,&iStack_24,param_4,param_3);
    return;
  }
  if (iRam20102f6c != 0) {
    iRam20102f6c = iRam20102f6c + -1;
    return;
  }
  iStack_24 = iRam20102f6c;
  iStack_20 = iRam20102f6c;
  iStack_1c = iRam20102f6c;
  iStack_18 = iRam20102f6c;
  uStack_14 = 0;
  FUN_0c347c04(param_2,&iStack_24);
  FUN_0ca4ef40(6,0,0x2cc0391c,&iStack_24,param_4,0);
  return;
}


