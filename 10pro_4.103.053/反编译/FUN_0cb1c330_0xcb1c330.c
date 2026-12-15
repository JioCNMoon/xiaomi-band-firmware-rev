// FUN_0cb1c330 @ 0xcb1c330  (thumb)

undefined4 FUN_0cb1c330(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_48;
  undefined1 auStack_44 [35];
  undefined1 auStack_21 [5];
  
  FUN_0cb2a138(0x2cd1215c,0x2cbbff2c,0x2cd120dc,0x2ce92930,0x101);
  auStack_21[0] = 3;
  iVar2 = FUN_0cb298da();
  if (iVar2 == 0xa5) {
    FUN_0cb2a138(0x2cd12194,0x2cbbff2c,0x2cd120dc,0x2ce92930,0x108);
    FUN_0cb2a004(0x2cd121c0,0x24,auStack_21,1);
    return 0;
  }
  if (iRam200ef604 != 2) {
    FUN_0cb2a138(0x2cd121e8,0x2cd11cc8,0x2cd120dc,0x2ce92930,0x110,iRam200ef604);
  }
  FUN_0cb1c324();
  iRam200ef604 = 3;
  uVar3 = FUN_0cb1a458();
  func_0x0cbbb510(auStack_44,0,0x21);
  uStack_48 = 0x21;
  FUN_0cb2a240(auStack_44,&uStack_48);
  uVar4 = FUN_0cb1a410(auStack_44);
  FUN_0cb1a390(uVar3,0x2cc8a538,uVar4);
  iVar2 = FUN_0cb1a350(param_1);
  if (iVar2 == 0) {
    FUN_0cb2a138(0x2cd11d90,0x2cd11cc8,0x2cd120dc,0x2ce92930,0x131);
    uVar4 = 99;
    goto LAB_0cb1c43c;
  }
  iVar5 = FUN_0cb36778(iVar2,uVar3,0);
  if (iVar5 != 0) {
    FUN_0cb2a138(0x2cd12228,0x2cd11cc8,0x2cd120dc,0x2ce92930,0x137);
    FUN_0cb19f08(iVar2);
    uVar4 = 99;
    goto LAB_0cb1c43c;
  }
  iVar5 = FUN_0cb1a37c(iVar2,0x2cd12268);
  if (iVar5 == 0) {
LAB_0cb1c3c8:
    FUN_0cb2a138(0x2cd12270,0x2cbbff2c,0x2cd120dc,0x2ce92930,0x140);
    uVar1 = 0x14;
  }
  else {
    uVar4 = *(undefined4 *)(iVar5 + 0x10);
    uVar6 = func_0x0cbbb1f8(uVar4);
    if (4 < uVar6) goto LAB_0cb1c3c8;
    uVar1 = FUN_0ca4803c(uVar4);
  }
  FUN_0cb29af8(uVar1);
  FUN_0cb19f08(iVar2);
  iVar2 = FUN_0cb1a35c(uVar3);
  if (iVar2 == 0) {
    FUN_0cb2a138(0x2cd11cd0,0x2cd11cc8,0x2cd120dc,0x2ce92930,0x14c);
    uVar4 = 99;
  }
  else {
    FUN_0cb2a138(0x2cd122a4,0x2cbbff2c,0x2cd120dc,0x2ce92930,0x151,iVar2);
    uVar4 = func_0x0cbbb1f8(iVar2);
    FUN_0cb2a004(iVar2,uVar4,auStack_21,1);
    FUN_0cb1a490(iVar2);
    FUN_0cb2a138(0x2cd122cc,0x2cbbff2c,0x2cd120dc,0x2ce92930,0x155);
    uVar4 = 0;
  }
LAB_0cb1c43c:
  FUN_0cb19f08(uVar3);
  return uVar4;
}


