// fill_base_info @ 0xc5c3e58  (thumb)

void fill_base_info(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  if (param_1[2] != 0) {
    FUN_0cad8400();
    param_1[2] = 0;
  }
  if (0 < param_1[3]) {
    FUN_0c2874e0();
    param_1[3] = -1;
  }
  puStack_24 = (undefined4 *)&UNK_0c5c409d;
  uStack_1c = 0;
  piStack_20 = param_1;
  FUN_0c560f8c(param_1 + 1,0x2cd80e50,&puStack_24,0,0);
  if (param_1[8] == 0) {
    uVar2 = param_1[5];
  }
  else {
    FUN_0c561020(param_1 + 1);
    param_1[8] = 0;
    uVar2 = param_1[5] | 4;
  }
  param_1[5] = uVar2 & 0xfffffffe;
  (**(code **)(*param_1 + 0x14))(param_1);
  uStack_4 = 0x2cc3a494;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(6,0,0x2cc3a49c,&puStack_24);
  }
  return;
}


