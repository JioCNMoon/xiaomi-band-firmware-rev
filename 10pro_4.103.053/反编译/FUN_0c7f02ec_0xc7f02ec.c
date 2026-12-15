// FUN_0c7f02ec @ 0xc7f02ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a65ee) */
/* WARNING: Removing unreachable block (ram,0x0c8a65e6) */
/* WARNING: Removing unreachable block (ram,0x0c8a65f0) */
/* WARNING: Removing unreachable block (ram,0x0c8a6618) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7f02ec(void)

{
  undefined8 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  FUN_0c8aba64();
  uStack_18 = 0x2cde9050;
  FUN_0ca4ef40(6,0,0x2cca5c20,0x2cc85440);
  FUN_0c8fcb78();
  if (cRam20116d0c == '\0') {
    FUN_0ca4ef40(6,0,0x2ccc3f9c,0x2ccc3704,_FUN_0c8a66a0,0x2cca5c50,0x2ccc3fcc);
    uRam20116d14 = 0x2ccc3fd4;
    uRam20116d0e = 0;
    uRam20116d10 = 0x2cca5c50;
    FUN_0c8a5820(3);
    uStack_20 = 1;
    uStack_1c = 2;
    uVar1 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xf,0,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,&uStack_20,2);
    return;
  }
  return;
}


