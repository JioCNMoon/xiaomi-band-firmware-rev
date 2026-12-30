// FUN_0c2fc074 @ 0xc2fc074  (thumb)

undefined4 FUN_0c2fc074(void)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *unaff_r4;
  uint unaff_r5;
  
  if ((unaff_r4 < 0x200b0d48) || (0x200b0e57 < unaff_r4)) {
    FUN_0c0707a4();
    puVar2 = puRam200afb28;
    puVar3 = puRam200afb2c;
  }
  else {
    *unaff_r4 = unaff_r5;
    puVar1 = puRam200afb28;
    unaff_r4[1] = (uint)puRam200afb2c;
    puVar2 = unaff_r4;
    puVar3 = unaff_r4;
    if (puVar1 != (uint *)0x0) {
      *puRam200afb2c = (uint)unaff_r4;
      puVar2 = puRam200afb28;
      puVar3 = unaff_r4;
    }
  }
  puRam200afb2c = puVar3;
  puRam200afb28 = puVar2;
  FUN_0c069e8c(0x200accf0);
  return 0;
}


