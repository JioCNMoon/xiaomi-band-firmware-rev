/* deal_json_write_watchface_list @ 0xc41eb3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void deal_json_write_watchface_list(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  
  func_0x0c130d74(param_1,_DAT_0c41eb78);
  iVar2 = _DAT_0c41eb84;
  uVar1 = _DAT_0c41eb80;
  uVar3 = _DAT_0c41eb7c[1];
  uVar4 = _DAT_0c41eb7c[2];
  unaff_r7[1] = *_DAT_0c41eb7c;
  unaff_r7[2] = uVar3;
  unaff_r7[3] = uVar4;
  (**(code **)(iVar2 + 0x20))(uVar1,unaff_r7 + 1,3);
  *unaff_r7 = uRam0c41eb88;
  (**(code **)(iVar2 + 0x34))(uVar1);
  return;
}

