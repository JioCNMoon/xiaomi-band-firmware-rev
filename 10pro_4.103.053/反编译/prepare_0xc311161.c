// prepare @ 0xc311161  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void prepare(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  (**(code **)(*param_1 + 8))();
  func_0x0c303958(param_1);
  puVar6 = (undefined4 *)func_0x0ca48078(1);
  uVar5 = _DAT_0c3111c8;
  uVar4 = _DAT_0c3111c0;
  uVar3 = _DAT_0c3111bc;
  uVar2 = _DAT_0c3111b8;
  uVar1 = _DAT_0c3111b4;
  puVar6[2] = _DAT_0c3111c4;
  puVar6[3] = uVar5;
  *puVar6 = uVar1;
  puVar6[1] = uVar2;
  puVar6[0x1a] = 0;
  puVar6[0x1b] = 0;
  puVar6[0x1d] = 0x80;
  puVar6[0x1e] = 0;
  puVar6[0x1f] = 0;
  puVar6[0x20] = 0;
  puVar6[4] = uVar4;
  puVar6[0x1c] = uVar3;
  puVar6[5] = 0;
  return;
}


