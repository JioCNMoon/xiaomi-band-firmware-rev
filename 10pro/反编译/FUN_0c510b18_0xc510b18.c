// FUN_0c510b18 @ 0xc510b18  (thumb)

void FUN_0c510b18(void)

{
  undefined1 auStack_c8 [188];
  
  if (bRam201177f8 < (byte)(*(char *)(iRam201178f4 + 8) - 1U)) {
    bRam201177f8 = bRam201177f8 + 1;
    if (iRam20117820 != 0) {
      func_0x0c4c8c08();
      iRam20117820 = 0;
    }
    iRam20117820 = func_0x0c4c7ed0(&UNK_0c5d07f5,0x32,0);
    return;
  }
  FUN_0c9908dc(uRam201178f0);
  func_0x0c4c8980(auStack_c8,0,0xb8);
  FUN_0c9d989c(auStack_c8,0x3e0000);
  FUN_0c9d987c(auStack_c8,4);
  FUN_0c9d8dec(auStack_c8,1);
  FUN_0c9d8e34(auStack_c8,1);
  FUN_0c9d8d44(auStack_c8,&UNK_0c5cf715);
  FUN_0c9d8dcc(auStack_c8,3);
  FUN_0c9d8ddc(auStack_c8,3);
  FUN_0c9d8d54(auStack_c8,&UNK_0c5d0575);
  FUN_0c9d8e7c(auStack_c8);
  return;
}


