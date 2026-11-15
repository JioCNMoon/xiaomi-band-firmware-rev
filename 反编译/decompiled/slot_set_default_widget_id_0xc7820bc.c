/* slot_set_default_widget_id @ 0xc7820bc */

int slot_set_default_widget_id(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = func_0x0c139090(0xb4);
  if (iVar6 != 0) {
    create_image_array();
    uVar5 = uRam0c78210c;
    uVar4 = uRam0c782108;
    uVar3 = uRam0c782104;
    uVar2 = uRam0c782100;
    uVar1 = uRam0c7820fc;
    *(undefined4 *)(iVar6 + 0x84) = uRam0c7820f8;
    *(undefined4 *)(iVar6 + 0x88) = uVar1;
    *(undefined4 *)(iVar6 + 0x8c) = uVar2;
    *(undefined4 *)(iVar6 + 0x90) = uVar3;
    *(undefined4 *)(iVar6 + 0xa4) = uVar5;
    *(undefined4 *)(iVar6 + 0xac) = uVar4;
  }
  return iVar6;
}

