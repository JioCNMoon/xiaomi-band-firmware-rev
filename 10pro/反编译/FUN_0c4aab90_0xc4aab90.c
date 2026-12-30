// FUN_0c4aab90 @ 0xc4aab90  (thumb)

void FUN_0c4aab90(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined2 uStack_98;
  undefined1 auStack_96 [2];
  undefined4 uStack_94;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined1 auStack_6a [2];
  undefined4 uStack_68;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 auStack_3e [2];
  undefined4 uStack_3c;
  
  func_0x0c4c8980(auStack_96,0,0x1e);
  uStack_a4 = 0x2cbadfe8;
  uStack_a0 = 0x2cbc8160;
  uStack_9c = 0x280001;
  uStack_98 = 0x28;
  uStack_94 = 0xffffffff;
  func_0x0c4c8980(auStack_6a,0,0x1e);
  uStack_78 = 0x2cbae014;
  uStack_74 = 0x2cbc8160;
  uStack_70 = 0x280001;
  uStack_6c = 0x28;
  uStack_68 = 0xffffffff;
  func_0x0c4c8980(auStack_3e,0,0x1e);
  uStack_4c = 0x2cbae040;
  uStack_48 = 0x2cbc8160;
  uStack_44 = 0x280001;
  uStack_40 = 0x28;
  uStack_3c = 0xffffffff;
  if (iRam20113254 != 0) {
    FUN_0c9908dc();
    iRam20113254 = 0;
  }
  iRam20113254 = FUN_0c9904d4(param_1);
  iVar1 = FUN_0c454360();
  if (iVar1 == 0) {
    FUN_0c99050c(iRam20113254,&uStack_a4,1);
  }
  else {
    iVar1 = FUN_0c454360();
    if (iVar1 == 1) {
      FUN_0c99050c(iRam20113254,&uStack_78,1);
    }
    else {
      FUN_0c99050c(iRam20113254,&uStack_4c,1);
    }
  }
  func_0x0c4c9188(iRam20113254,2,0,0x28);
  func_0x0c4c8628(iRam20113254,0x1d0,0x126);
  FUN_0c9907e4(iRam20113254);
  return;
}


