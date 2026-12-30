// FUN_0c9da1d4 @ 0xc9da1d4  (thumb)

void FUN_0c9da1d4(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  do {
    uVar1 = func_0x0ca00448(0x200eb90c);
    if (uVar1 < 0x15) {
      return;
    }
    while( true ) {
      func_0x0ca00d88(0x200eb90c);
      puVar2 = (undefined4 *)func_0x0ca00c98();
      uVar4 = *puVar2;
      uVar5 = puVar2[1];
      FUN_0c130d20(6,0x2ccb5b1c,0x2ccb5a34,0x2cdbf98c,uVar4,uVar5);
      iVar3 = FUN_0c9da140(uVar4,uVar5);
      if (iVar3 == 0) break;
      uRam20140318 = 3;
      uRam20140320 = uVar4;
      uRam20140324 = uVar5;
      FUN_0c981584(0x20,0x20140318,1);
      uVar1 = func_0x0ca00448(0x200eb90c);
      if (uVar1 < 0x15) {
        return;
      }
    }
  } while( true );
}


