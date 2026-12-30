// FUN_0c25bf2c @ 0xc25bf2c  (thumb)

void FUN_0c25bf2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = cRam200cd6f4;
  if (cRam200cd6f4 == '\0') {
    cRam200cd6f4 = 1;
    FUN_0c06b0e8(4,0x2c6b1885,0x2c6bf31a,0x2c6b39f5,param_4);
    FUN_0c09996e(param_1);
    FUN_0c25bef4(0xff000a);
    cRam200cd6f4 = cVar1;
  }
  else {
    FUN_0c06b0e8(4,0x2c6b1c89,0x2c6bf31a,0x2c6b39f5,param_4);
  }
  return;
}


