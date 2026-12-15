// FUN_0c9ffea0 @ 0xc9ffea0  (thumb)

code * FUN_0c9ffea0(int param_1)

{
  code *pcVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    pcVar1 = (code *)0xffffffea;
  }
  else if ((*(ushort *)(param_1 + 0x10) & 0xf) == 2) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x14) + 4);
    if (pcVar1 != (code *)0x0) {
      pcVar1 = (code *)(*pcVar1)();
    }
    FUN_0ca10174(param_1);
  }
  else {
    FUN_0ca4ef40(0xa03,0,0x2ccf810c,0x2ce26040);
    pcVar1 = (code *)0xfffffff1;
  }
  return pcVar1;
}


