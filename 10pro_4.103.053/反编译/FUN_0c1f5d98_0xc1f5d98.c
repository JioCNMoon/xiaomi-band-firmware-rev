// FUN_0c1f5d98 @ 0xc1f5d98  (thumb)

code * FUN_0c1f5d98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  uRam200fefa0 = 0x32;
  uRam200fefa4 = 0;
  uRam200fefc0 = 0;
  uRam200fefb4 = 0x32;
  uRam200fefb8 = 120000;
  uRam200fef96 = 2;
  pcVar1 = *(code **)(iRam200fef98 + 0xc);
  if ((pcVar1 != (code *)0x0) && (pcVar1 = (code *)(*pcVar1)(), (int)pcVar1 < 0)) {
    FUN_0ca4ef40(3,0,0x2cbd5890,pcVar1);
    return pcVar1;
  }
  pcRam200fefac = (code *)FUN_0c1f59b0(param_1,0x2cd93e0c,0x32,120000,param_4);
  if (-1 < (int)pcRam200fefac) {
    pcRam200fefa8 = (code *)FUN_0c1f59b0(param_1,0x2cd93edc,0x32,120000,param_4);
    if ((int)pcRam200fefa8 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd58b4);
      FUN_0c1f5a60(param_1,pcRam200fefac);
      pcVar1 = pcRam200fefa8;
    }
    return pcVar1;
  }
  FUN_0ca4ef40(3,0,0x2cbd58b4);
  return pcRam200fefac;
}


