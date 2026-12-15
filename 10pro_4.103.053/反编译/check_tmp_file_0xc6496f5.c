// check_tmp_file @ 0xc6496f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_tmp_file(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  
  iVar6 = func_0x0c8fff18();
  if ((iVar6 == 0) || (iVar6 = func_0x0c54c764(_DAT_0c649750,0), iVar6 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 5;
  }
  uVar3 = _DAT_0c649740;
  uVar2 = _DAT_0c64973c;
  uVar1 = _DAT_0c649738;
  *(undefined1 *)(param_1 + 0x34) = uVar5;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar4 = _DAT_0c649748;
  uVar1 = _DAT_0c649744;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  uVar1 = _DAT_0c64974c;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  return;
}


