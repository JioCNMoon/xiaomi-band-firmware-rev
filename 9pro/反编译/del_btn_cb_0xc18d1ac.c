// del_btn_cb @ 0xc18d1ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void del_btn_cb(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = FUN_0c1879d0(*(undefined4 *)(param_1 + 0x18),0x2c673054,0,3);
  uVar2 = _FUN_0c18d240;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar2 = FUN_0c1879d0(*(undefined4 *)(param_1 + 0x18),uVar2,0,6);
  uVar5 = 0;
  uVar6 = 1;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  uVar1 = 60000;
  uVar4 = 0;
  uVar2 = FUN_0c187a54(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  list_scroll_pixels(param_1 + 0x18);
  uVar2 = FUN_0c1879d0(param_1,0x2c67305c,0,3,uVar1,uVar4,uVar5,uVar6);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  FUN_0c18795c(param_1,0x2c64afbc,0,0,0);
  FUN_0c18795c(param_1,0x2c64a5c0,0,0,0);
  uVar2 = get_audbits_by_samplebits(0x2c673004);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  iVar3 = FUN_0c41d874(0x2c648662,0);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  uRam200be3c2 = (char)iVar3;
  return;
}


