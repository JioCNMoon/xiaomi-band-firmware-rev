// FUN_0cb917d8 @ 0xcb917d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0cb917d8(void)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined1 auStack_68 [80];
  
  iRam2014f9d0 = FUN_0cbb5f5c(0x2cc03cbc);
  uVar1 = CONCAT44(uRam2014f9d8._4_4_,(undefined4)uRam2014f9d8);
  if ((iRam2014f9d0 != 0) &&
     (uVar1 = CONCAT44(uRam2014f9d8._4_4_,(undefined4)uRam2014f9d8), iRam2014f9e0 == 0)) {
    uRam2014f9d8 = FUN_0ca4fa14(0);
    uRam2014f9d4 = FUN_0cbb61a0();
    iVar2 = FUN_0ca53f70(0x2cd74838,0);
    uVar1 = uRam2014f9d8;
    if (iVar2 == 0) {
      FUN_0ca4fa14(auStack_80);
      puVar3 = (undefined4 *)FUN_0ca52f6c(auStack_80);
      FUN_0ca468b8(auStack_68,0x2cc00fac,puVar3[5] + 0x76c,puVar3[4] + 1,puVar3[3],puVar3[2],
                   puVar3[1],*puVar3);
      FUN_0ca46938(0x2014f9e4,0x80,0x2cd74850,auStack_68,uRam2014f9d8);
      iRam2014f9e0 = FUN_0ca46f2c(0x2014f9e4,0x2cc21468);
      if (iRam2014f9e0 == 0) {
        FUN_0ca3dfe4(0x2cd74874,0x8c,0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uStack_78 = uRam2cc01018;
      uStack_74 = uRam2cc0101c;
      uStack_70 = 0xea03000001000000;
      FUN_0ca47704(&uStack_78,0x10,1);
      uVar1 = uRam2014f9d8;
    }
  }
  uRam2014f9d8._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam2014f9d8._0_4_ = (undefined4)uVar1;
  return;
}


