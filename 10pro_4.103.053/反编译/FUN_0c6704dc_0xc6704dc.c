// FUN_0c6704dc @ 0xc6704dc  (thumb)

undefined4 FUN_0c6704dc(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_0c672480();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45af8,0x2cc5eb3c,0x2cdcc974);
    uVar2 = 0;
  }
  else {
    uVar3 = (uint)bRam201077c4;
    if (uVar3 == 0) {
      func_0x0c595e30(0x201077c8,iVar1,0x78);
      bRam201077c4 = 1;
      uRam201077d4 = 0x201077d4;
      uRam201077d8 = 0x201077d4;
      uRam20107818 = 0xc670219;
      uRam201077c8 = uVar3;
      uRam201077cc = uVar3;
      uRam201077d0 = uVar3;
      uRam201077dc = uVar3;
      uRam201077e0 = uVar3;
      FUN_0ca4ef40(6,0,0x2cc45b24,0x2cc5eb3c,0x2cdcc974);
    }
    uVar2 = 0x201077c8;
  }
  return uVar2;
}


