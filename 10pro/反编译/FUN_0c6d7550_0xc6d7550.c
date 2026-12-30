// FUN_0c6d7550 @ 0xc6d7550  (thumb)

void FUN_0c6d7550(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char in_stack_00000000;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = (int)cRam2cd5489a;
    FUN_0c36f218(2,0x2cc2016c,0x2cc201dc,iVar2,0x2cc2016c);
    iVar1 = 0x20135668;
    if (in_stack_00000000 == '\0') {
      iVar1 = 0x201355e8;
    }
    start_btmsg_client(param_1,iVar1,0x40);
    start_btmsg_client(param_1 + 0x10,iVar1 + 0x40);
    FUN_0c67ddfc(param_1[0x1f]);
    FUN_0c67ddfc(param_1[0xf]);
    FUN_0c67ddfc(param_1[0x10]);
    FUN_0c67ddfc(*param_1);
    FUN_0c36f218(2,0x2cc2016c,0x2cc201fc,iVar2,0x2cc2016c);
    return;
  }
  FUN_0c12aa44(0x2010a1f4,0x100,0x2cc201c8);
  FUN_0c130d20(4,0x2cb7198c,0x2cb71984,0x2cc2016c,0x2010a1f4);
  return;
}


