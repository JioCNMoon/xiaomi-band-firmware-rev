// FUN_0c9b4dbc @ 0xc9b4dbc  (thumb)

undefined4 FUN_0c9b4dbc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 in_r3;
  
  if (((uRam2011fe20 & 1) == 0) && (iVar5 = FUN_0c9ca63c(0x2011fe20), iVar5 != 0)) {
    puVar6 = (undefined4 *)FUN_0c9c1e5c(0x20);
    *(undefined1 *)(puVar6 + 5) = 0;
    uVar3 = uRam2cbe65e0;
    uVar2 = uRam2cbe65dc;
    uVar1 = uRam2cbe65d8;
    uRam2011fe24 = 0x21;
    uRam2011fe28 = 0x14;
    puRam2011fe2c = puVar6;
    *puVar6 = uRam2cbe65d4;
    uVar4 = uRam2cbe65e4;
    puVar6[1] = uVar1;
    puVar6[2] = uVar2;
    puVar6[4] = uVar4;
    puVar6[3] = uVar3;
    FUN_0ca41f00(0x2011fe24,&UNK_0c9c21a1,0x200ee6fc,uVar3,in_r3);
    FUN_0c9ca6a0(0x2011fe20);
    return 0x2011fe24;
  }
  return 0x2011fe24;
}


