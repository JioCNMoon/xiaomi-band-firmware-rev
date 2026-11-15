// FUN_0c1681d4 @ 0xc1681d4  (FUN_0c3a2658)

void FUN_0c1681d4(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint extraout_r1;
  undefined4 *puVar4;
  undefined4 uStack_c;
  undefined4 *puVar3;
  
  func_0x0c4c8980(0x200fe2a0,0,0x18);
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = param_1;
    puVar4 = (undefined4 *)0x200fe2a0;
    do {
      puVar3 = puVar2 + 1;
      *puVar4 = *puVar2;
      puVar2 = puVar3;
      puVar4 = puVar4 + 1;
    } while (puVar3 != param_1 + 6);
    return;
  }
  uStack_c = extraout_r1 & 0xffff;
  iVar1 = func_0x0c5f76c0((int)&uStack_c + 2);
  if (iVar1 == 0) {
    if (uStack_c._2_2_ != 0) {
      sRam200fe2a2 = uStack_c._2_2_;
      uRam200fe2a0 = 1;
    }
  }
  else {
    uRam200fe2a0 = 0;
    sRam200fe2a2 = 0;
  }
  uRam200fe2a1 = 1;
  uRam200fe2a6 = 7;
  uRam200fe2b0 = 0xd0d;
  uRam200fe2b2 = 0x909;
  uRam200fe2b4 = 0x404;
  uRam200fe2b6 = 0;
  uRam200c9660 = 0;
  uRam200c9661 = 4;
  uRam200c9662 = 9;
  uRam200c9663 = 0xd;
  uRam200c9664 = uRam200fe2ab;
  uRam200c9665 = uRam200fe2ab;
  uRam200c9666 = uRam200fe2ab;
  uRam200c9667 = uRam200fe2ab;
  return;
}


