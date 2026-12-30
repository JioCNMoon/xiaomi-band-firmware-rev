// FUN_0c5db970 @ 0xc5db970  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5db970(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  func_0x0c4c8db0(0x201233b0,param_3,0x220,param_4,param_4);
  *(undefined4 *)(param_2 + 0x18) = 0x20123398;
  *(undefined4 *)(param_1 + 0x3c) = 0x20123398;
  uRam201233a8 = 6;
  uRam201233a4 = 0;
  iRam20123398 = param_1;
  iRam2012339c = param_2;
  uRam201233ac = param_3;
  iVar2 = FUN_0c5d6c14();
  if (iVar2 == 0) {
    uRam201235d8 = FUN_0c9f6878(_FUN_0c5dba00);
    uRam201235d4 = FUN_0c5d7208(&UNK_0c69b8fd,0);
    uRam201235d0 = FUN_0c9f6aa8(_FUN_0c5dba00,0x201233b0,&UNK_0c69ba1d,0);
    iVar2 = *(int *)(param_2 + 0x18);
    cVar1 = *(char *)(iVar2 + 0xc);
  }
  else {
    iVar2 = *(int *)(param_2 + 0x18);
    cVar1 = *(char *)(iVar2 + 0xc);
  }
  if (cVar1 != '\x03') {
    FUN_0c5d62f8(param_2,0x200dda58,4,3);
    *(undefined1 *)(iVar2 + 0xc) = 3;
    return;
  }
  FUN_0c5db184();
  return;
}


