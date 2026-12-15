// FUN_0c9d8408 @ 0xc9d8408  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d79e6) */

uint FUN_0c9d8408(uint param_1)

{
  uint extraout_r1;
  uint uVar1;
  undefined4 uStack_c;
  
  uRam201273bc = (undefined1)param_1;
  uVar1 = param_1 & 0xff;
  if (uVar1 != 0) {
    uVar1 = bRam201273bb ^ 1;
  }
  if (bRam201273ba == uVar1) {
    return param_1;
  }
  bRam201273ba = (byte)uVar1;
  if (uVar1 == 0) {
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


