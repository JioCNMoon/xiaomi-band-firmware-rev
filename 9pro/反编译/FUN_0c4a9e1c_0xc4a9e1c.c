// FUN_0c4a9e1c @ 0xc4a9e1c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a938e) */

undefined4 FUN_0c4a9e1c(undefined4 param_1)

{
  undefined4 uVar1;
  uint extraout_r1;
  char cVar2;
  undefined4 uStack_c;
  
  uRam200e9e29 = 1;
  cVar2 = cRam200e9e2a;
  if (cRam200e9e2a != '\0') {
    cVar2 = '\0';
  }
  if (cRam200e9e28 == cVar2) {
    return param_1;
  }
  cRam200e9e28 = cVar2;
  if (cVar2 == '\0') {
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


