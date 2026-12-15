// FUN_0c7303ec @ 0xc7303ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c73029c) */
/* WARNING: Removing unreachable block (ram,0x0c730296) */
/* WARNING: Removing unreachable block (ram,0x0c73029a) */
/* WARNING: Removing unreachable block (ram,0x0c7302dc) */
/* WARNING: Removing unreachable block (ram,0x0c73029e) */

void FUN_0c7303ec(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined4 uStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined4 uStack_18;
  
  iVar1 = FUN_0c8a9f40();
  if (iVar1 == 1) {
    uStack_18 = 0x2cdd87dc;
    FUN_0ca4ef40(6,0,0x2cc8407c,0x2cc87ddc);
    FUN_0c8a9f20(0);
    uVar2 = 2;
  }
  else {
    uStack_18 = 0x2cdd87dc;
    FUN_0ca4ef40(6,0,0x2cc8405c,0x2cc87ddc);
    FUN_0c8a9f20(1);
    uVar2 = 1;
  }
  func_0x0c596e18(auStack_170,0,0x160);
  uStack_160 = 0x1000001;
  auStack_170[0] = 0x42a02;
  uStack_168 = 0x23;
  uStack_15b = 1;
  uStack_15c = uVar2;
  iVar1 = FUN_0c8ee6ac(auStack_170,0);
  if (-1 < iVar1) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc83f94,0x2cc87ddc,0x2cdd87bc);
  return;
}


