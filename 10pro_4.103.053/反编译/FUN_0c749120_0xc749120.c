// FUN_0c749120 @ 0xc749120  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c749120(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  int iStack_88;
  undefined *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iRam2010d06c = param_2;
  iRam2010d0a8 = FUN_0c735dec(0xc748d21,0);
  uRam2010d0a4 = (**(code **)(iRam2010d0a8 + 0x4c))(iRam2010d0a8,0,param_2);
  uRam2010d0a0 = (**(code **)(iRam2010d0a8 + 0x30))(iRam2010d0a8,0,param_2);
  uRam2010d09c = (**(code **)(iRam2010d0a8 + 0x24))(iRam2010d0a8,0,param_2);
  uRam2010d098 = (**(code **)(iRam2010d0a8 + 0x20))(iRam2010d0a8,0,param_2);
  puRam2010d08c = (undefined4 *)func_0x0c596660(0x58);
  func_0x0c595e00(puRam2010d08c,0,0x58);
  iRam2010d184 = FUN_0c89e6c8(param_2);
  uRam2010d180 = FUN_0c89e6c8(param_2);
  uRam2010d17c = FUN_0c89e6c8(param_2);
  uRam2010d178 = FUN_0c89e6c8(param_2);
  if (iRam2010d0a8 != 0) {
    func_0x0c596e18(&uStack_80,0,0x58);
    FUN_0c7484f0(&uStack_80);
    uRam2010d100 = uStack_80;
    uRam2010d104 = uStack_7c;
    iRam2010d108 = (int)puStack_78;
    uRam2010d10c = uStack_74;
    uRam2010d110 = uStack_70;
    uRam2010d114 = uStack_6c;
    uRam2010d118 = uStack_68;
    uRam2010d11c = uStack_64;
    uRam2010d120 = uStack_60;
    uRam2010d124 = uStack_5c;
    uRam2010d128 = uStack_58;
    uRam2010d0d4 = uStack_54;
    uRam2010d0d8 = uStack_50;
    iRam2010d0dc = iStack_4c;
    uRam2010d0e0 = uStack_48;
    uRam2010d0e4 = uStack_44;
    uRam2010d0e8 = uStack_40;
    uRam2010d0ec = uStack_3c;
    uRam2010d0f0 = uStack_38;
    uRam2010d0f4 = uStack_34;
    uRam2010d0f8 = uStack_30;
    uRam2010d0fc = uStack_2c;
  }
  FUN_0c748090();
  if (iRam2010d184 != 0) {
    func_0x0c597748();
    iRam2010d184 = FUN_0c89e6c8(iRam2010d06c);
  }
  func_0x0c596cf0(uRam2010d180,1);
  func_0x0c596cf0(uRam2010d17c,1);
  func_0x0c596cf0(uRam2010d178,1);
  func_0x0c5964b8(iRam2010d184,1);
  func_0x0c595d88(iRam2010d184,0x88,0);
  puVar1 = puRam2010d08c;
  uVar3 = FUN_0c89e6e4(iRam2010d184,uRam2010d074,1,0,0);
  puVar2 = puRam2010d08c;
  *puVar1 = uVar3;
  uVar3 = *puVar2;
  uStack_80 = CONCAT13(uStack_80._3_1_,0xffffff);
  FUN_0c5f9860(uVar3,uStack_80);
  func_0x0c596670(uVar3,0x58);
  uRam2010d090 = FUN_0c88e4f4();
  uRam2010d174 = func_0x0c595bb0(iRam2010d184);
  func_0x0c596248(uRam2010d174,0x1a2,0x168);
  func_0x0c597238(uRam2010d174,0x28,0);
  iVar6 = 0;
  iStack_88 = CONCAT13(iStack_88._3_1_,0x222222);
  func_0x0c5964d0(uRam2010d174,iStack_88,0);
  func_0x0c597288(uRam2010d174,0,0);
  func_0x0c5964b8(uRam2010d174,0x10);
  uStack_a4 = 0;
  puStack_98 = (undefined4 *)0x2010d080;
  uStack_9c = 0;
  while( true ) {
    puVar1 = puRam2010d08c;
    uVar3 = FUN_0c5f6ed4(iRam2010d184);
    iVar4 = iVar6 + 2;
    puVar1[iVar4] = uVar3;
    FUN_0c5f6f20(puRam2010d08c[iVar4],0,*puStack_98,0,0,0,5);
    uVar3 = FUN_0c5f7a38(puRam2010d08c[iVar4]);
    FUN_0c88e544(uRam2010d090,uVar3);
    func_0x0c595e50(uVar3,0xc748731,7,uStack_9c);
    func_0x0c5964b8(uVar3,4);
    if (iVar6 != 0) break;
    iVar6 = 1;
    puStack_98 = puStack_98 + 1;
    func_0x0c596ac8(puRam2010d08c[2],*puRam2010d08c,0xe,0,0x14);
    uStack_9c = 1;
    uStack_a4 = puRam2010d08c[2];
  }
  func_0x0c596ac8(puRam2010d08c[3],uStack_a4,0xe,0,8);
  puVar1 = puRam2010d08c;
  uVar3 = func_0x0c597170(iRam2010d184);
  puVar2 = puRam2010d08c;
  puVar1[1] = uVar3;
  func_0x0c5964c0(puVar2[1],0x172);
  FUN_0c909364(puRam2010d08c[1],0x20119f5c,0xff,0);
  puStack_84 = (undefined *)CONCAT13(puStack_84._3_1_,0x660000);
  puStack_84 = (undefined *)CONCAT22(puStack_84._2_2_,0x6666);
  func_0x0c5966a0(puRam2010d08c[1],puStack_84,0);
  func_0x0c595c20(puRam2010d08c[1],uRam2010d070);
  func_0x0c596ac8(puRam2010d08c[1],puRam2010d08c[3],0xe,0,0x10);
  uVar5 = puRam2010d08c[1];
  func_0x0c596ac8(uRam2010d174,uVar5,0xe,0,0x20);
  puVar1 = puRam2010d08c;
  uVar3 = FUN_0c5f6ed4(uRam2010d174);
  puVar2 = puRam2010d08c;
  puVar1[4] = uVar3;
  FUN_0c5f6f20(puVar2[4],0,uRam2010d088,0,0,0,5);
  uVar3 = FUN_0c5f7a38(puRam2010d08c[4]);
  FUN_0c88e544(uRam2010d090,uVar3);
  func_0x0c595e50(uVar3,0xc748731,7,2);
  func_0x0c5964b8(uVar3,4);
  func_0x0c596ac8(puRam2010d08c[4],uVar5,0xe,0,0x20);
  iVar6 = iRam2010d0dc;
  if (cRam2010d0d0 == '\x01') {
    iVar4 = iRam2010d108;
    if (iRam2010d108 < 0xc) {
      if (iRam2010d108 == 0) {
        iVar4 = 0xc;
      }
      uVar3 = 0x2cc870c0;
    }
    else {
      uVar3 = 0x2cc870d8;
      if (iRam2010d108 != 0xc) {
        iVar4 = iRam2010d108 + -0xc;
      }
    }
    uVar3 = FUN_0ca41974(uVar3);
    FUN_0ca468b8(0x2010d140,uVar3,iVar4,uRam2010d104);
    if (iVar6 < 0xc) {
      if (iVar6 == 0) {
        iVar6 = 0xc;
      }
      uVar3 = 0x2cc870c0;
    }
    else {
      uVar3 = 0x2cc870d8;
      if (iVar6 != 0xc) {
        iVar6 = iVar6 + -0xc;
      }
    }
    uVar3 = FUN_0ca41974(uVar3);
    FUN_0ca468b8(0x2010d12c,uVar3,iVar6,uRam2010d0d8);
  }
  else {
    FUN_0ca468b8(0x2010d140,0x2cc651a8,iRam2010d108,uRam2010d104);
    FUN_0ca468b8(0x2010d12c,0x2cc651a8,iRam2010d0dc,uRam2010d0d8);
  }
  puVar1 = puRam2010d08c;
  uVar3 = FUN_0c5f6ed4(uRam2010d174);
  puVar2 = puRam2010d08c;
  puVar1[5] = uVar3;
  FUN_0c5f6f20(puVar2[5],0,uRam2010d078,0x2010d140,0,0,0);
  iVar6 = 3;
  while( true ) {
    iVar4 = iVar6 + 2;
    func_0x0c595b38(*(undefined4 *)(puRam2010d08c[iVar4] + 0x3c),8,0);
    func_0x0c595e50(puRam2010d08c[iVar4],0xc748ec1,7,iVar6);
    func_0x0c5964b8(puRam2010d08c[iVar4],4);
    func_0x0c596ac8(puRam2010d08c[iVar4],puRam2010d08c[iVar6 + 1],0xe,0,0);
    puVar1 = puRam2010d08c;
    if (iVar6 == 4) break;
    uVar3 = FUN_0c5f6ed4(uRam2010d174);
    puVar2 = puRam2010d08c;
    puVar1[6] = uVar3;
    FUN_0c5f6f20(puVar2[6],0,uRam2010d07c,0x2010d12c,0,0,0);
    iVar6 = 4;
  }
  FUN_0c5f9860(*puRam2010d08c,0xffffff);
  func_0x0c596670(*puRam2010d08c,0x58);
  FUN_0c748cb8();
  FUN_0c7486b0(uRam2010d094);
  *(undefined1 *)(param_2 + 0x3c) = 1;
  if (*(int *)(param_2 + 0x44) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 1;
  func_0x0c595d30(&iStack_88);
  uStack_60 = 0x437f0000;
  uStack_5c = 0xcf000000;
  puStack_84 = &UNK_0c89d7ad;
  uStack_54 = 100;
  uStack_58 = 0;
  puStack_78 = &UNK_0c89d7cd;
  uStack_50 = 0xfffffc18;
  uStack_68 = 0x1c05e5c1;
  iStack_88 = param_2;
  func_0x0c597680(&iStack_88);
  (*(code *)0x1c02b969)(param_2);
  return;
}


