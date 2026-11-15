// del_btn_cb @ 0xc18d1ac  (thumb)

void del_btn_cb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = FUN_0c1879d0(*(undefined4 *)(param_1 + 0x18),0x2c673054,0,3);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = FUN_0c1879d0(*(undefined4 *)(param_1 + 0x18),0x2c673044,0,6);
  uVar5 = 0;
  uVar6 = 1;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar3 = 60000;
  uVar4 = 0;
  uVar1 = FUN_0c187a54(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  list_scroll_pixels(param_1 + 0x18);
  uVar1 = FUN_0c1879d0(param_1,0x2c67305c,0,3,uVar3,uVar4,uVar5,uVar6);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  FUN_0c18795c(param_1,0x2c64afbc,0,0,0);
  FUN_0c18795c(param_1,0x2c64a5c0,0,0,0);
  uVar1 = func_0x0c441070(0x2c673004);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  iVar2 = func_0x0c41d874(0x2c648662,0);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uRam200be3c2 = (char)iVar2;
  return;
}


