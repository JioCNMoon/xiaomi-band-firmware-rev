// FUN_0c510bd0 @ 0xc510bd0  (thumb)

void FUN_0c510bd0(int param_1)

{
  undefined1 auStack_c8 [184];
  
  if (*(char *)(param_1 + 0xc) != '\x01') {
    uRam201177e8 = 1;
    func_0x0c4c8980(auStack_c8,0,0xb8);
    FUN_0c9d989c(auStack_c8,0x3e0000);
    FUN_0c9d987c(auStack_c8,4);
    FUN_0c9d8dec(auStack_c8,1);
    FUN_0c9d8e34(auStack_c8,1);
    FUN_0c9d8d44(auStack_c8,&UNK_0c5cf7d9);
    FUN_0c9d8dcc(auStack_c8,2);
    FUN_0c9d8ddc(auStack_c8,0xffffffff);
    FUN_0c9d8d54(auStack_c8,&UNK_0c5ced11);
    FUN_0c9d8e7c(auStack_c8);
    if (iRam2011781c != 0) {
      func_0x0c4c8c08();
      iRam2011781c = 0;
    }
    iRam2011781c = func_0x0c4c7ed0(&UNK_0c5d079d,1000,0);
    return;
  }
  uRam201177e8 = 0;
  if (bRam201177f8 < (byte)(*(char *)(iRam201178f4 + 8) - 1U)) {
    bRam201177f8 = bRam201177f8 + 1;
    CURLOPT_USERPWD(0x1d);
    FUN_0c5105a4(0,0);
    if ((((iRam201178ec != 0) && (iRam201178e8 != 0)) && (iRam201178e0 != 0)) && (iRam201178e4 != 0)
       ) {
      FUN_0c50f8bc(0);
    }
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


