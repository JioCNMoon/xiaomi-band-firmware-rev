// FUN_0c9d7e50 @ 0xc9d7e50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d79e6) */

undefined4 FUN_0c9d7e50(undefined4 param_1)

{
  undefined4 uVar1;
  uint extraout_r1;
  byte bVar2;
  undefined4 uStack_c;
  
  bVar2 = bRam201273bc;
  if (bRam201273bc != 0) {
    bVar2 = bRam201273bb ^ 1;
  }
  if (bRam201273ba == bVar2) {
    return param_1;
  }
  bRam201273ba = bVar2;
  if (bVar2 == 0) {
    FUN_0c9da0e8();
    uStack_c = extraout_r1;
    func_0x0cbbb058(0x1115,(int)&uStack_c + 2);
    uStack_c = uStack_c & 0xfdffffff;
    uVar1 = func_0x0cbbb098(0x1115);
    return uVar1;
  }
  FUN_0c9d79d0(3);
  if (cRam201273e7 != '\0') {
    FUN_0c9caee0(1);
    uRam403000bc = uRam403000bc & 0xfffffff7;
    FUN_0c9d8cf8();
  }
  return 0;
}


