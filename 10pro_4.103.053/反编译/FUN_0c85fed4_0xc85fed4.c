// FUN_0c85fed4 @ 0xc85fed4  (thumb)

undefined4 FUN_0c85fed4(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_0c913794(0x2ccbf594);
  iVar1 = FUN_0c9136f0(0x2ccbf5ac);
  if (iVar1 == 0) {
    uVar5 = FUN_0ca4ef40(3,0,0x2cc56b70,0x2cc56d34,0x2cdf8a94,0x2ccbf5ac);
  }
  else {
    puVar2 = (undefined4 *)FUN_0ca3e3b0(0x2ccbf5ac);
    if (puVar2 != (undefined4 *)0x0) {
      while (iVar1 = norflash_calib_magic_word_valid_2(puVar2), iVar1 != 0) {
        while( true ) {
          iVar1 = iVar1 + 1;
          iVar3 = func_0x0c597140(iVar1,0x2cc774f8);
          if (((iVar3 == 0) || (iVar3 = func_0x0c597140(iVar1,0x2cbc9d20), iVar3 == 0)) ||
             (iVar3 = FUN_0ca4ea60(iVar1,0x2ccbf618), iVar3 == 0)) break;
          puVar4 = (undefined4 *)FUN_0ca57fd4(0x8c);
          if (puVar4 == (undefined4 *)0x0) {
            FUN_0ca4ef40(3,0,0x2ccbf5e0,0x2cc56d34,0x2cdf8a94);
            goto LAB_0c85ff80;
          }
          FUN_0ca46938(puVar4 + 2,0x80,0x2cbf3b7c,0x2ccbf5ac,iVar1);
          FUN_0ca4ef40(6,0,0x2ccbf5fc,0x2cc56d34,0x2cdf8a94,puVar4 + 2);
          *puVar4 = 0x200ead88;
          puVar4[1] = puRam200ead8c;
          *puRam200ead8c = puVar4;
          puRam200ead8c = puVar4;
          iVar1 = norflash_calib_magic_word_valid_2(puVar2);
          if (iVar1 == 0) goto LAB_0c85ff80;
        }
      }
LAB_0c85ff80:
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar5 = 0xffffffff;
        *puVar2 = 9;
      }
      else {
        uVar5 = FUN_0ca2661c(*puVar2);
        FUN_0ca57f88(puVar2);
      }
      return uVar5;
    }
    uVar5 = FUN_0ca4ef40(3,0,0x2ccbf5c4,0x2cc56d34,0x2cdf8a94,0x2ccbf5ac);
  }
  return uVar5;
}


