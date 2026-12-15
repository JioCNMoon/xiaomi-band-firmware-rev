// FUN_0c9e73f0 @ 0xc9e73f0  (thumb)

undefined4 * FUN_0c9e73f0(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  puVar2 = (undefined4 *)FUN_0ca58054(0x48);
  if (puVar2 == (undefined4 *)0x0) {
LAB_0c9e74f4:
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0ca46938(puVar2 + 0xe,0x10,0x2ccf6874,param_1);
    *puVar2 = 0xc9e6c11;
    puVar2[1] = 0xc9e7179;
    puVar2[5] = 0xc9e6ad1;
    puVar2[7] = puVar2 + 0xe;
    puVar2[2] = 0xc9e6f69;
    *(undefined1 *)((int)puVar2 + 0x25) = 0;
    puVar2[6] = 0xc9e69ad;
    puVar2[4] = 0xc9e6da1;
    FUN_0ca42574(puVar2 + 10);
    if (cRam2012d684 == '\0') {
      iVar4 = FUN_0c9ce110(1);
      cRam2012d684 = '\x01';
      if (iVar4 != 0) {
        FUN_0ca67c64(puVar2 + 10);
        FUN_0ca57f88(puVar2);
        FUN_0ca4ef40(0xa03,0,0x2ccf6880,0x2ce24f1c,iVar4);
        goto LAB_0c9e74f4;
      }
    }
    FUN_0c9cd780(1,&uStack_2c,&uStack_28,&uStack_24,auStack_20,auStack_1c);
    *(short *)(puVar2 + 8) = (short)(uStack_2c / uStack_28);
    uVar3 = FUN_0ca9d318();
    uVar5 = FUN_0caa6698(uVar3);
    norflash_calib_magic_word_valid_4
              ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xfefa39ef,0x3fe62e42);
    uVar1 = FUN_0ca9d9bc();
    *(undefined1 *)((int)puVar2 + 0x22) = uVar1;
    uVar3 = FUN_0ca9d318(uStack_24);
    uVar5 = FUN_0caa6698(uVar3);
    norflash_calib_magic_word_valid_4
              ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xfefa39ef,0x3fe62e42);
    uVar1 = FUN_0ca9d9bc();
    *(undefined1 *)((int)puVar2 + 0x23) = uVar1;
    *(undefined1 *)(puVar2 + 9) = auStack_20[0];
  }
  return puVar2;
}


