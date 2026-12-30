// FUN_0c458b7c @ 0xc458b7c  (thumb)

void FUN_0c458b7c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puStack_d8;
  undefined *puStack_d4;
  undefined *puStack_d0;
  undefined1 auStack_cc [36];
  undefined *puStack_a8;
  undefined *puStack_a4;
  undefined *puStack_a0;
  undefined1 auStack_9c [36];
  undefined *puStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined1 auStack_6c [36];
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 auStack_3c [40];
  
  iVar1 = func_0x0c4c8210();
  if ((iVar1 == 7) && (iRam20110304 != 0)) {
    func_0x0c4c8a30();
    uRam20110300 = FUN_0c9a5590(iRam20110304,0);
    FUN_0c9a55ac(uRam20110300,0x2cb8bb7c);
    func_0x0c4c8830(uRam20110300,1,0);
    uVar3 = uRam20110300;
    uVar2 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar3,uVar2,0);
    func_0x0c4c8a70(uRam20110300,0xffffff,0);
    func_0x0c4c9188(uRam20110300,2,0);
    uVar3 = FUN_0c9a0594(iRam20110304);
    func_0x0c4c80e8(uVar3,0x1ae);
    func_0x0c4c9188(uVar3,5,0);
    FUN_0c9a141c(uVar3,1);
    FUN_0c9a13dc(uVar3,0);
    FUN_0c9a3894(uVar3,1);
    func_0x0c4c8980(auStack_cc,0,0x24);
    puStack_d8 = &UNK_0c518a05;
    puStack_d4 = &UNK_0c51838d;
    puStack_d0 = &UNK_0c51836d;
    func_0x0c4c8980(auStack_9c,0,0x24);
    puStack_a8 = &UNK_0c518935;
    puStack_a4 = &UNK_0c518d35;
    puStack_a0 = &UNK_0c518399;
    func_0x0c4c8980(auStack_6c,0,0x24);
    puStack_78 = &UNK_0c518865;
    puStack_74 = &UNK_0c518d1d;
    puStack_70 = &UNK_0c518459;
    func_0x0c4c8980(auStack_3c,0,0x24);
    puStack_48 = &UNK_0c518761;
    puStack_44 = &UNK_0c518d29;
    puStack_40 = &UNK_0c5184c1;
    FUN_0c9a05b0(uVar3,&puStack_d8);
    FUN_0c9a05b0(uVar3,&puStack_a8);
    FUN_0c9a05b0(uVar3,&puStack_78);
    FUN_0c9a05b0(uVar3,&puStack_48);
    FUN_0c9a0878(uVar3);
    uRam201102f8 = FUN_0c9a0d28(uVar3);
    func_0x0c4c9188(uRam201102f8,5,0,0xfffffffd);
    uv_topic_activity_manager_cb(uRam201102f8,0xe);
    FUN_0c998768(uRam201102f8,0);
  }
  return;
}


