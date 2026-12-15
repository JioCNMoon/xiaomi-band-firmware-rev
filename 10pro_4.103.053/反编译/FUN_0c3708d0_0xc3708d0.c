// FUN_0c3708d0 @ 0xc3708d0  (thumb)

void FUN_0c3708d0(void)

{
  undefined1 *puVar1;
  
  puVar1 = puRam20103250;
  FUN_0ca4ef40(6,0,0x2cc06b50,0x2cda231c,0x9f,0x2cda2308);
  FUN_0c281114(*(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 8),0xc3707a5);
  *puVar1 = 1;
  FUN_0ca4ef40(6,0,0x2cc06b70,0x2cda231c,0xa4);
  FUN_0c278684(*(undefined4 *)(puVar1 + 4),0);
  *puVar1 = 0;
  FUN_0ca4ef40(6,0,0x2cc06b94,0x2cda231c,0xa8,0x2cda2308);
  FUN_0c27b90c(*(undefined4 *)(puRam20103250 + 4));
  puVar1 = puRam20103250;
  FUN_0ca57f88(*(undefined4 *)(puRam20103250 + 8));
  if (*(int *)(puVar1 + 0x194) != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88(puVar1);
  puRam20103250 = (undefined1 *)0x0;
  return;
}


