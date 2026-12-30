// FUN_0c4382ac @ 0xc4382ac  (thumb)

int FUN_0c4382ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  city_list_create(2,0x2c76a369,0x2c76ef45,0x49,0x2c76a369,param_2,0x2c76ef69,param_4);
  iVar1 = FUN_0c18b3a0(1,0x28);
  city_list_create(2,0x2c76a369,0x2c76ef8a,0x49,0x2c76a369);
  uVar2 = FUN_0c18b3a0(1,0xc0);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  city_list_create(2,0x2c76a369,0x2c76ef9a,0x49,0x2c76a369);
  uVar2 = FUN_0c18b3a0(1,0xc0);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  *(undefined4 *)(iVar1 + 0x1c) = param_1;
  *(undefined **)(iVar1 + 0x20) = &UNK_0c237721;
  return iVar1;
}


