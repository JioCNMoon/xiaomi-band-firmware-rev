// FUN_0c4131b4 @ 0xc4131b4  (thumb)

void FUN_0c4131b4(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint auStack_78 [4];
  undefined *puStack_68;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_34;
  
  if (iRam2010dd40 == 0) {
    FUN_0c130d20(3,0x2cb8dd38,0x2cb8dc08,0x2cd1be24);
    return;
  }
  func_0x0c4c8a30();
  uVar1 = FUN_0c9a7244(iRam2010dd40);
  func_0x0c4c83f8(uVar1,0);
  FUN_0c9a7288(uVar1,0);
  func_0x0c4c8628(uVar1,0x150,0x1e0);
  func_0x0c4c93c0(uVar1,0x18,0);
  func_0x0c4c8930(auStack_78);
  uStack_44 = 0xfffffc18;
  uStack_40 = 1000;
  puStack_68 = &UNK_0c4d3191;
  uStack_34 = 1;
  auStack_78[0] = uVar1;
  func_0x0c4c7ce0(auStack_78);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cb8dd58);
  func_0x0c4c8628(uVar2,0x50);
  func_0x0c4c8ef0(uVar2,uVar1,2,0,0x18);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar2,0x144);
  func_0x0c4c8830(uVar2,2,0);
  FUN_0c3ff898(uVar2,0x2010d06c,0xff,0);
  uVar3 = FUN_0c125c38(0x2cb8dd88);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,2,0,0x80);
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar3,0x144);
  FUN_0c3ff898(uVar3,0x2010ce2c,0xff,0);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  uVar4 = FUN_0c125c38(0x2cb8dd98);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
  func_0x0c4c8090(uVar3);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar2,0x144);
  func_0x0c4c8830(uVar2,2,0);
  FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
  func_0x0c4c8a70(uVar2,0x999999,0);
  if (cRam200cf0c0 == '\0') {
    FUN_0c465344(uRam2010dd14,0,auStack_78,0x40);
    func_0x0c4c9490(uVar2,auStack_78);
    iVar5 = FUN_0c3fb834();
    if (iVar5 != 0) {
      func_0x0c4c9160(uVar2,1,0);
    }
    goto LAB_0c41334a;
  }
  FUN_0c141fe0(0,&uStack_88);
  uStack_90 = uStack_88;
  uStack_8c = uStack_84;
  iVar5 = FUN_0c134990(&uStack_90);
  readjust_scroll(auStack_78,10);
  if ((auStack_78[0] & 0xff) == 1) {
    uVar8 = (uint)*(byte *)(iVar5 + 8);
    if (uVar8 - 1 < 0xc) {
      if (uVar8 != 0xc) goto LAB_0c4135c2;
LAB_0c413594:
      uVar4 = 0x2cb8ddbc;
    }
    else {
      if (uVar8 - 0xd < 0xb) {
        uVar8 = uVar8 - 0xc & 0xff;
        goto LAB_0c413594;
      }
      uVar8 = 0xc;
LAB_0c4135c2:
      uVar4 = 0x2cb8ddcc;
    }
    uVar4 = FUN_0c125c38(uVar4);
    FUN_0c12a8bc(auStack_78,0x3f,uVar4,uVar8,*(undefined4 *)(iVar5 + 4));
  }
  else {
    uVar4 = FUN_0c125c38(0x2cb8dda8);
    FUN_0c12a8bc(auStack_78,0x3f,uVar4,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 4));
  }
  func_0x0c4c9490(uVar2,auStack_78);
LAB_0c41334a:
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x10);
  func_0x0c4c8090(uVar2);
  uVar3 = FUN_0c988474(uVar1);
  func_0x0c4c8628(uVar3,0x144,0x58);
  uStack_88 = CONCAT13(uStack_88._3_1_,0x470000);
  uStack_88 = CONCAT22(uStack_88._2_2_,0x88ff);
  func_0x0c4c8cb8(uVar3,uStack_88,0);
  func_0x0c4c83f8(uVar3,0xff,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  uVar4 = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  func_0x0c4c8420(uVar4,0x130);
  func_0x0c4c8bf8(uVar4,3);
  func_0x0c4c9188(uVar4,9,0);
  func_0x0c4c8830(uVar4,2,0);
  iVar5 = FUN_0c3fb858();
  if (((iVar5 == 0) || (iVar5 = FUN_0c3fb858(), iVar5 == 0x25)) ||
     (iVar5 = FUN_0c3fb858(), iVar5 == 0x1e)) {
    puVar7 = (undefined4 *)0x2cd1a700;
  }
  else {
    puVar7 = (undefined4 *)0x2cd1a704;
  }
  uVar6 = FUN_0c125c38(*puVar7);
  func_0x0c4c9490(uVar4,uVar6);
  func_0x0c4c83f0(uVar3,&UNK_0c4d3625,7,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  uVar2 = FUN_0c988474(uVar1);
  func_0x0c4c8628(uVar2,0x144,0x58);
  auStack_78[0] = CONCAT13(auStack_78[0]._3_1_,0x220000);
  auStack_78[0] = CONCAT22(auStack_78[0]._2_2_,0x2222);
  func_0x0c4c8cb8(uVar2,auStack_78[0],0);
  func_0x0c4c83f8(uVar2,0xff,0);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,8);
  uVar3 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  func_0x0c4c8420(uVar3,0x130);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c9188(uVar3,9,0);
  func_0x0c4c8830(uVar3,2,0);
  uVar4 = FUN_0c125c38(uRam2cd1a68c);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c83f0(uVar2,&UNK_0c4d3625,7,1);
  return;
}


