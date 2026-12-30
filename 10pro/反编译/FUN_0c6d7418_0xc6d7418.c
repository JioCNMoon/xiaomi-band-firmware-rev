// FUN_0c6d7418 @ 0xc6d7418  (thumb)

void FUN_0c6d7418(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = 0x201355e8;
    if (param_5 != '\0') {
      iVar1 = 0x20135668;
    }
    uRam201355e0 = param_3;
    uRam201355e4 = param_4;
    start_btmsg_client(iVar1,param_1,0x40);
    start_btmsg_client(iVar1 + 0x40,param_1 + 0x10);
    iVar1 = (int)cRam2cd5489a;
    FUN_0c67ddfc(param_1[0x1f]);
    FUN_0c67ddfc(param_1[0xf]);
    FUN_0c67ddfc(param_1[0x10]);
    FUN_0c67ddfc(*param_1);
    FUN_0c36f218(2,0x2cc2016c,0x2cc20188,iVar1,0x2cc2016c);
    return;
  }
  FUN_0c12aa44(0x2010a1f4,0x100,0x2cc20174);
  FUN_0c130d20(4,0x2cb7198c,0x2cb71984,0x2cc2016c,0x2010a1f4);
  return;
}


