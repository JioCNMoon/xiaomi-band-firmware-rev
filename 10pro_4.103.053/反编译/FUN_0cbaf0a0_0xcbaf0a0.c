// FUN_0cbaf0a0 @ 0xcbaf0a0  (thumb)

void FUN_0cbaf0a0(undefined4 param_1)

{
  undefined1 auStack_24 [2];
  byte bStack_22;
  undefined1 auStack_20 [20];
  
  FUN_0cb6b6b8(*piRam2014fb2c + 0x1c);
  FUN_0cb9c190(auStack_20);
  FUN_0cb9abd0(auStack_24,0x18);
  bStack_22 = bStack_22 & 0x7f | 0x40;
  FUN_0cb9ac20(auStack_20,auStack_24,param_1);
  return;
}


