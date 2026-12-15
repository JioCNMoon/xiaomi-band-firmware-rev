// transit_card_hefei @ 0xc6f1a30  (thumb)

void transit_card_hefei(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2cc76b4c,0x2cc0608c,0x2cdd4b64);
  if (piRam20109ae8 != (int *)0x0) {
    uVar2 = func_0x0c5971f8(param_1);
    FUN_0ca4ef40(6,0,0x2cc76b68,0x2cc0608c,0x2cdd4b64,uVar2,piRam20109ae8,piRam20109ae8[3]);
    if (piRam20109ae8[6] != 0) {
      func_0x0c596768(piRam20109ae8[6],0xc6f19a5,piRam20109ae8 + 6);
    }
    if (piRam20109ae8[7] != 0) {
      func_0x0c596768(piRam20109ae8[7],0xc6f19a5,piRam20109ae8 + 6);
    }
    piVar1 = piRam20109ae8;
    if (piRam20109ae8[3] != 0) {
      func_0x0c5964a8(piRam20109ae8[3],&UNK_0c6f3f0d);
      piVar1 = piRam20109ae8;
      piRam20109ae8[3] = 0;
    }
    if (piVar1[5] != 0) {
      func_0x0c596ec8();
      piVar1 = piRam20109ae8;
      piRam20109ae8[5] = 0;
    }
    if (piVar1[10] != 0) {
      func_0x0c596ec8();
      piRam20109ae8[10] = 0;
    }
    FUN_0c390d98(&UNK_0c6f2049,0);
    piVar1 = piRam20109ae8;
    if (*piRam20109ae8 != 0) {
      FUN_0c6f78fc();
      FUN_0c6efae0(*piRam20109ae8);
      piVar1 = piRam20109ae8;
      *piRam20109ae8 = 0;
    }
    piVar1[2] = 0;
    func_0x0c596b38();
    piRam20109ae8 = (int *)0x0;
    return;
  }
  return;
}


