// FUN_0c92d5d0 @ 0xc92d5d0  (thumb)

undefined4 FUN_0c92d5d0(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = iRam200ebb78;
  if (iRam200ebb78 == 0) {
    puVar3 = (undefined4 *)FUN_0c957e70(0x2cbd6858);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0ca4ef40(0x1403,0,0x2ccdfef8,0x2ce0bb88,0x2ccdff28);
    }
    else {
      iVar4 = FUN_0c954ecc(*(undefined1 *)((int)puVar3 + 5));
      if (iVar4 != 0) {
        uRam200ebb7c = *puVar3;
        uRam200ebb80 = *(undefined1 *)(puVar3 + 1);
        iRam200ebb78 = iVar4;
        iVar4 = FUN_0c9550a4(0x200ebb78);
        uVar2 = 0;
        if (iVar4 != -0x26) {
          if (iVar4 < 0) {
            FUN_0ca4ef40(0x1403,0,0x2ccdff58,0x2ce0bb88,0x2ccdfd84,iVar4);
            iRam200ebb78 = iVar1;
            return 0;
          }
          uVar2 = 1;
        }
        uRam200ebbb4 = uVar2;
        FUN_0c955028(0x200ebb78);
        FUN_0c95504c(0x200ebb78);
        return 0x200ebb84;
      }
      FUN_0ca4ef40(0x1403,0,0x2ccdff34,0x2ce0bb88,0x2ccdfd84);
    }
  }
  else {
    FUN_0ca4ef40(0x1403,0,0x2ccdfeb8,0x2ce0bb88,0x2ccdfd84);
  }
  return 0;
}


