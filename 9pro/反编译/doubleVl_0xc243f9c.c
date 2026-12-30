// doubleVl @ 0xc243f9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void doubleVl(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (iRam200cc14c == 0) {
    uVar3 = 0x2c75d60e;
LAB_0c243faa:
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6abade,uVar3);
  }
  else {
    uVar4 = 1;
    do {
      iVar1 = *(int *)(iRam200cc14c + (uVar4 + 2) * 4);
      uVar2 = uRam200cbf2c;
      if (uVar4 != 7) {
        uVar2 = (int)uRam200cbf2c >> (uVar4 & 0xff);
      }
      uVar3 = _FUN_0c244000;
      if (iVar1 == 0) goto LAB_0c243faa;
      uVar4 = uVar4 + 1;
      FUN_0c1f02ec(iVar1,uVar2 & 1);
    } while (uVar4 != 8);
  }
  return;
}


