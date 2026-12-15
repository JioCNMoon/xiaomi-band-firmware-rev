// FUN_0c653f3c @ 0xc653f3c  (thumb)

undefined4 FUN_0c653f3c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_b4 [96];
  undefined1 auStack_54 [68];
  
  if (puRam20106c2c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc55ec0,0x2cc55998,0x2cdcae00);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc56108,0x2cc55998,0x2cdcade8);
    iVar1 = FUN_0c37a36c(0x2cc56070);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc5612c,0x2cc55998,0x2cdcade8,iVar1);
    }
    FUN_0ca4ef40(6,0,0x2cc5614c,0x2cc55998,0x2cdcadc8);
    func_0x0c596e18(auStack_b4,0,0xa4);
    FUN_0ca4ecfc(auStack_b4,0x2cc55f64,0x20);
    FUN_0ca4ecfc(auStack_54,0x2cc560a0,0x40);
    FUN_0c37a980(auStack_b4);
    if (puRam20106c2c == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc55ec0,0x2cc55998,0x2cdcada4);
      puVar3 = puRam20106c2c;
    }
    else {
      FUN_0c37a890(0x2cc55f64,0x2cc560b0);
      puVar3 = puRam20106c2c;
      FUN_0ca57f88(*puRam20106c2c);
      *puVar3 = 0;
    }
    FUN_0ca57f88(puVar3);
    uVar2 = 0;
    puRam20106c2c = (undefined4 *)0x0;
  }
  return uVar2;
}


