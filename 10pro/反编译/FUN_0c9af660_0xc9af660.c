// FUN_0c9af660 @ 0xc9af660  (thumb)

void FUN_0c9af660(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c403fd4();
  if (iVar1 == 0) {
    param_1 = get_point(param_1);
  }
  uRam2013f154 = param_1;
  if (cRam2013f358 != '\0') {
    FUN_0c130d20(6,0x2ccad224,0x2ccadd1c,0x2cdbb780,param_1);
  }
  if ((cRam2013f161 == '\x02') && (cRam2013f160 == '\0')) {
    FUN_0c9aef34(uRam2013f154);
    return;
  }
  return;
}


