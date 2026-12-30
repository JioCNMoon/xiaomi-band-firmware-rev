// FUN_0c138028 @ 0xc138028  (thumb)

uint * FUN_0c138028(uint *param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 in_stack_0000015c;
  uint uStack_88;
  uint uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 *puStack_74;
  undefined4 uStack_6c;
  uint uStack_68;
  uint *puStack_64;
  uint uStack_60;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [20];
  int iStack_20;
  
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_50 = 0;
  FUN_0c138460(param_2,&UNK_0c1f7f45,&uStack_50);
  uStack_40 = uStack_40 + 0x16c;
  uStack_50 = *(int *)(param_2 + 0x10) + 0x16c;
  uStack_38 = *(int *)(param_2 + 0x14) + 0x16c;
  FUN_0c137508(auStack_34,*(undefined4 *)(param_2 + 0x15c));
  uStack_60 = uStack_40 + uStack_3c;
  uStack_3c = iStack_20 + uStack_3c;
  if (uStack_60 == uStack_50) {
    *param_1 = uStack_50;
    param_1[1] = uStack_4c;
    param_1[2] = uStack_48;
    param_1[3] = uStack_44;
    param_1[4] = uStack_40 - iStack_20;
    param_1[5] = uStack_3c;
    param_1[6] = uStack_38;
    return param_1;
  }
  uVar2 = 0;
  uStack_40 = uStack_40 - iStack_20;
  puVar1 = (uint *)FUN_0c124180(0x2cb2a914,0x95);
  uStack_68 = (uint)*(byte *)((int)puVar1 + 0x1d);
  uStack_60 = uStack_60 >> 0x10;
  uStack_6c = 0;
  uStack_80 = 0;
  puStack_64 = param_1;
  FUN_0c1375e8(&uStack_88,in_stack_0000015c);
  uStack_80._0_4_ = uStack_88;
  uStack_80._4_4_ = uStack_84;
  uStack_78 = uVar2;
  puStack_74 = &uStack_80;
  FUN_0c138460(&stack0x00000000,&UNK_0c1f7fe5,&uStack_78);
  *puVar1 = (uint)uStack_80;
  puVar1[1] = uStack_80._4_4_;
  return puVar1;
}


