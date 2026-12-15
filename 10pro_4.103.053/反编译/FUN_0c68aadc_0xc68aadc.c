// FUN_0c68aadc @ 0xc68aadc  (thumb)

void FUN_0c68aadc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((puRam201081f4 == (undefined4 *)0x0) &&
     (puRam201081f4 = (undefined4 *)func_0x0c596910(0x34), puRam201081f4 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc616cc,0x2cc606bc,0x2cdce280);
    return;
  }
  puVar2 = puRam201081f4;
  uVar3 = FUN_0c685d2c();
  puVar1 = puRam201081f4;
  puVar2[0xb] = uVar3;
  if (puVar1[0xb] == 0) {
    FUN_0ca4ef40(3,0,0x2cc61358,0x2cc606bc,0x2cdce280);
    if (puRam201081f4 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam201081f4 = (undefined4 *)0x0;
  }
  else {
    FUN_0c68aa5c();
    puVar1 = puRam201081f4;
    uVar3 = FUN_0c88e4f4();
    *puVar1 = uVar3;
    puVar1 = puRam201081f4;
    uVar3 = FUN_0c889960(param_2);
    puVar2 = puRam201081f4;
    puVar1[0xc] = uVar3;
    if (puVar2[0xc] != 0) {
      func_0x0c596f00(puVar2[0xc],8,0);
      FUN_0c88997c(puRam201081f4[0xc],0x200dbe58);
      iVar4 = puRam201081f4[9];
      if (iVar4 == 0) {
        iVar4 = 0x2ccef414;
      }
      FUN_0c889fb8(puRam201081f4[0xc],iVar4,1,0,0);
      FUN_0c8899d8(puRam201081f4[0xc]);
                    /* WARNING: Could not recover jumptable at 0x0c68ab66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(puRam201081f4[0xb] + 0x3c))(puRam201081f4[0xb],&UNK_0c68ac21,param_2,0);
      return;
    }
  }
  return;
}


