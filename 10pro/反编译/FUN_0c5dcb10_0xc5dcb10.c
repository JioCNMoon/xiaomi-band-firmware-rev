// FUN_0c5dcb10 @ 0xc5dcb10  (thumb)

void FUN_0c5dcb10(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  func_0x0c4c8db0(0x20123e18,param_3,0x220,param_4,param_4);
  *(undefined4 *)(param_2 + 0x18) = 0x20123df4;
  *(undefined4 *)(param_1 + 0x3c) = 0x20123df4;
  uRam20123e04 = 5;
  uRam20123e00 = 0;
  iRam20123df4 = param_1;
  iRam20123df8 = param_2;
  uRam20123e08 = param_3;
  iVar2 = FUN_0c5d6c14();
  if (iVar2 == 0) {
    uRam20123e14 = FUN_0c9f6878(0x2cba5a88);
    uRam20123e10 = FUN_0c5d7208(&UNK_0c69cbb9,0);
    uRam20123e0c = FUN_0c9f6aa8(0x2cba5a88,0x20123e18,&UNK_0c69c5b9,0);
    iVar2 = *(int *)(param_2 + 0x18);
    cVar1 = *(char *)(iVar2 + 0xc);
  }
  else {
    iVar2 = *(int *)(param_2 + 0x18);
    cVar1 = *(char *)(iVar2 + 0xc);
  }
  if (cVar1 != '\x03') {
    FUN_0c5d62f8(param_2,0x200ddbfc,4,3);
    *(undefined1 *)(iVar2 + 0xc) = 3;
  }
  return;
}


