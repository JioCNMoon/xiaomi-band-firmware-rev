// FUN_0c4a9808 @ 0xc4a9808  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a938e) */

undefined4 FUN_0c4a9808(undefined4 param_1)

{
  undefined4 uVar1;
  uint extraout_r1;
  byte bVar2;
  undefined4 uStack_c;
  
  bVar2 = bRam200e9e2a;
  if (bRam200e9e2a != 0) {
    bVar2 = bRam200e9e29 ^ 1;
  }
  if (bRam200e9e28 == bVar2) {
    return param_1;
  }
  bRam200e9e28 = bVar2;
  if (bVar2 == 0) {
    FUN_0c4ab484();
    uStack_c = extraout_r1;
    func_0x0c434750(0x1115,(int)&uStack_c + 2);
    uStack_c = uStack_c & 0xfdffffff;
    uVar1 = func_0x0c434ca0(0x1115);
    return uVar1;
  }
  FUN_0c4a9378(3);
  if (cRam200e9e4e != '\0') {
    FUN_0c4980c4(1);
    uRam403000bc = uRam403000bc & 0xfffffff7;
    FUN_0c4aa0d8();
  }
  return 0;
}


