// FUN_0c3c2848 @ 0xc3c2848  (thumb)

void FUN_0c3c2848(void)

{
  uint uVar1;
  int unaff_r4;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = 0;
  *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r4 + 0x44);
  while( true ) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x38);
    uVar1 = interconnect_state_clear(uVar3);
    if (uVar1 <= uVar2) break;
    FUN_0c1c073c(uVar3,uVar2);
    FUN_0c1baf98();
    uVar2 = uVar2 + 1;
  }
  FUN_0c1bb0da();
  FUN_0c1bb38a();
  return;
}


