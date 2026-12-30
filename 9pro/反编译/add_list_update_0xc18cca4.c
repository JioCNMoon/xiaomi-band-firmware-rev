// add_list_update @ 0xc18cca4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void add_list_update(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  iVar1 = *_FUN_0c18cd1c;
  if (iVar1 < 0) {
    uVar2 = 0x6e;
    iVar1 = -iVar1;
  }
  else {
    uVar2 = 0x70;
  }
  FUN_0c068350(0x200be3b2,0x10,0x2c6724a3,uVar2,iVar1);
  uStack_50 = 0;
  func_0x0c4349c0(auStack_4c,0,0x3c);
  FUN_0c068350(&uStack_50,0x40,0x2c6724bc,0x2c6724a8,0x200be3b2);
  detail_get_time(&uStack_50);
  FUN_0c068350(&uStack_50,0x40,0x2c6724bc,0x2c6724c3,0x200be3b2);
  detail_get_time(&uStack_50);
  FUN_0c068350(&uStack_50,0x40,0x2c7099f7,0x2c67160f,0x200be3b2,0x2c77108d);
  detail_get_time(&uStack_50);
  return;
}


