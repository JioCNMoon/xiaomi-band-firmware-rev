// FUN_0c8fccc4 @ 0xc8fccc4  (thumb)

void FUN_0c8fccc4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 uStack_c1;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [68];
  undefined1 auStack_5c [64];
  undefined1 uStack_1c;
  
  func_0x0c596e18(auStack_c0,0,0x20);
  func_0x0c596e18(auStack_a0,0,0x42);
  func_0x0c596e18(auStack_5c,0,0x42);
  iVar1 = FUN_0c54c588(0x2ccd5e38,auStack_a0,0);
  if (0 < iVar1) {
    uVar2 = func_0x0c5975d8(auStack_a0);
    FUN_0ca8df80(auStack_a0,uVar2,auStack_c0,0);
    puVar4 = auStack_5c;
    puVar3 = &uStack_c1;
    do {
      puVar3 = puVar3 + 1;
      FUN_0ca46938(puVar4,3,0x2ccbd79c,*puVar3);
      puVar4 = puVar4 + 2;
    } while (puVar3 != auStack_c0 + 0x1f);
    uStack_1c = 0;
    iVar1 = FUN_0c54c4dc(0x2ccd5ddc,auStack_5c);
    if (iVar1 == 0) {
      FUN_0c54bedc(0x2ccd5e38);
      return;
    }
  }
  return;
}


