// audio_names_list_parse @ 0xc737a55  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void audio_names_list_parse(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = _DAT_0c737a94;
  func_0x0c597080(param_1 + 0x2c,0,param_3,param_4,param_4);
  uVar3 = func_0x0c8f7330(_DAT_0c737a98,uVar1,param_1,0);
  uVar2 = _DAT_0c737a9c;
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar4 = func_0x0c8f7330(uVar2,uVar1,param_1,0);
  uVar3 = _DAT_0c737aac;
  uVar2 = _DAT_0c737aa8;
  uVar1 = _DAT_0c737aa4;
  *(undefined4 *)(param_1 + 0x10) = _DAT_0c737aa0;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  return;
}


