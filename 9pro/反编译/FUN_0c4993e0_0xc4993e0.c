// FUN_0c4993e0 @ 0xc4993e0  (thumb)

void FUN_0c4993e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  
  uVar2 = uRam200e3170;
  uVar1 = uRam200e315c;
  FUN_0c06b0e8(1,0x2c7a1aca,0x2c7a117d,0x184,in_r3);
  do {
    while ((FUN_0c03c074(0x200e314c), iRam200e3148 != 0 &&
           (iVar3 = FUN_0c499118(iRam200e3148,uVar2,uVar1), iVar3 != 0))) {
      if ((0 < iVar3) && (iVar3 = FUN_0c49a20c(uVar2,uVar1), iVar3 != 0)) {
        FUN_0c06b0e8(1,0x2c7a1b58,0x2c7a117d,0x192);
      }
    }
  } while (-1 < (int)((uint)bRam200e3160 << 0x1d));
  FUN_0c06b0e8(1,0x2c7a1b02,0x2c7a117d,0x18b,in_r3);
  FUN_0c03caf8(0x200e3174);
  FUN_0c06b0e8(1,0x2c7a1b32,0x2c7a117d,0x19b);
  do {
    FUN_0c06e82c(100);
  } while( true );
}


