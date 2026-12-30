// FUN_0c4a427c @ 0xc4a427c  (thumb)

void FUN_0c4a427c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd254f0);
  iVar2 = func_0x0c4c8210(param_1);
  if ((iVar2 == 7) && (iVar2 = func_0x0c4c8310(param_1), iVar2 != 0)) {
    cVar1 = *(char *)(iVar2 + 0x50);
    if (cVar1 == '\x02') {
      FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25514);
      FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25638);
      if (iRam20112d60 != 0) {
        uRam20112d55 = 0;
        uRam20112d56 = 0;
        FUN_0c2ef550();
      }
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x160003;
      iStack_30 = iVar2;
      (*pcRam200eb6e4)(auStack_3c);
      cVar1 = *(char *)(iVar2 + 0x50);
    }
    if (cVar1 == '\0') {
      FUN_0c4a40d0(iVar2);
    }
  }
  return;
}


