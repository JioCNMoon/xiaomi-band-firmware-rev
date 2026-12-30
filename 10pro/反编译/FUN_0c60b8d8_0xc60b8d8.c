// FUN_0c60b8d8 @ 0xc60b8d8  (thumb)

void FUN_0c60b8d8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  
  iVar1 = FUN_0c6118a4(param_1,0,auStack_84);
  if (iVar1 == 0) {
    FUN_0c60b864(param_1,0x2cc0497c,param_2,param_3);
    return;
  }
  FUN_0c611b10(param_1,0x2cca20d8,auStack_84);
  iVar1 = func_0x0c4c9518(uStack_7c,0x2cb4fdfc);
  if ((iVar1 == 0) && (param_2 = param_2 + -1, param_2 == 0)) {
    FUN_0c60b864(param_1,0x2cc04994,iStack_80,param_3);
  }
  else {
    if (iStack_80 == 0) {
      iVar1 = FUN_0c60b6bc(param_1,auStack_84);
      if (iVar1 == 0) {
        iStack_80 = 0x2cc80cbc;
      }
      else {
        iStack_80 = FUN_0c609a48(param_1,0xffffffff,0);
      }
    }
    FUN_0c60b864(param_1,0x2cc049b4,param_2,iStack_80,param_3);
  }
  return;
}


