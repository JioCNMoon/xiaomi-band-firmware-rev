// check_tmp_file @ 0xc654a1d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_tmp_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = _DAT_0c654a4c;
  uVar2 = _DAT_0c654a48;
  *(undefined4 *)(param_1 + 0x1c) = _DAT_0c654a44;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  uVar2 = _DAT_0c654a50;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar2 = func_0x0c8f7330(10,uVar2,0,0,param_4);
  *_DAT_0c654a54 = uVar2;
  return;
}


