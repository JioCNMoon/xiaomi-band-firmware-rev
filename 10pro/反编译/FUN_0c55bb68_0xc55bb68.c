// FUN_0c55bb68 @ 0xc55bb68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55bb68(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cbd631c,0x2cbd4ddc,0x2cd36ca8);
  puRam2011cc7c = (undefined4 *)func_0x0c4c7a40(0x18);
  if (puRam2011cc7c != (undefined4 *)0x0) {
    circlularInOut(0x2cbd6360,0x10);
    func_0x0c4c9520(puRam2011cc7c,0,0x18);
    uVar3 = func_0x0c4c81e0(param_2,0);
    uStack_48 = uStack_48 & 0xff000000;
    func_0x0c4c8cb8(uVar3,uStack_48,0);
    func_0x0c4c8900(uVar3,0,0);
    func_0x0c4c8770(uVar3,0,0);
    func_0x0c4c84c8(uVar3,0xc);
    func_0x0c4c8628(uVar3,0x150,0x1e0);
    func_0x0c4c91b0(uVar3,0x10);
    iVar5 = iRam2011cc78;
    puRam2011cc7c[4] = uVar3;
    if (iVar5 == 0) {
      iRam2011cc78 = FUN_0c9ae7d4(0xe0000006,_FUN_0c55c10c);
    }
    FUN_0c9ae9dc();
    uVar3 = func_0x0c4c8138(puRam2011cc7c[4]);
    func_0x0c4c9428(0,0x43b40000);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x270000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x7af7);
    func_0x0c4c82e0(uVar3,uStack_24,0x20000);
    func_0x0c4c7ef8(uVar3,0,0x30000);
    func_0x0c4c91b0(uVar3,2);
    func_0x0c4c8628(uVar3,200);
    func_0x0c4c8a98(uVar3,8,0);
    func_0x0c4c92f8(uVar3,0x7f,0);
    func_0x0c4c92f8(uVar3,0xff,0x20000);
    func_0x0c4c8d08(0x43870000,uVar3);
    func_0x0c4c9188(uVar3,2,0,0x46);
    func_0x0c4c8618(uVar3,0x10e);
    puVar1 = puRam2011cc7c;
    *puRam2011cc7c = uVar3;
    uVar3 = func_0x0c4c8f30(puVar1[4]);
    puVar2 = puRam2011cc7c;
    puVar1[1] = uVar3;
    func_0x0c4c8830(puVar2[1],2,0);
    FUN_0c3ff898(puRam2011cc7c[1],0x2010d0d8,0xff,0);
    func_0x0c4c8d60(puRam2011cc7c[1],0x2cbbd668,0);
    func_0x0c4c9188(puRam2011cc7c[1],2,0xfffffff1,0x7f);
    uVar3 = func_0x0c4c8f30(puRam2011cc7c[4]);
    func_0x0c4c8830(uVar3,1,0);
    FUN_0c3ff898(uVar3,0x2010d054,0xff,0);
    func_0x0c4c9490(uVar3,0x2cbdfc00);
    func_0x0c4c8ef0(uVar3,puRam2011cc7c[1],0xc,0x23,0x4b);
    puVar1 = puRam2011cc7c;
    puRam2011cc7c[5] = uVar3;
    uVar3 = func_0x0c4c8f30(puVar1[4]);
    calculate_calendar_event_cb(uVar3,0);
    func_0x0c4c8bf8(uVar3,0);
    func_0x0c4c8420(uVar3,0x144);
    uVar4 = FUN_0c125c38(0x2cbd6388);
    func_0x0c4c8d60(uVar3,0x2cb417c4,uVar4);
    uVar4 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar3,uVar4,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x990000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x9999);
    func_0x0c4c8a70(uVar3,uStack_28,0);
    func_0x0c4c8da0(uVar3,0xff,0);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c9188(uVar3,2,0,300);
    FUN_0c9d9d20(0x2cbd6310,&UNK_0c61bb5d,2);
    uVar3 = func_0x0c4c81e0(param_2,0);
    uStack_44 = uStack_44 & 0xff000000;
    func_0x0c4c8cb8(uVar3,uStack_44,0);
    func_0x0c4c8900(uVar3,0,0);
    func_0x0c4c8770(uVar3,0,0);
    func_0x0c4c84c8(uVar3,0xc);
    func_0x0c4c8628(uVar3,0x150,0x1e0);
    func_0x0c4c9188(uVar3,9,0,0);
    func_0x0c4c91b0(uVar3,0x10);
    puRam2011cc7c[2] = uVar3;
    iVar5 = FUN_0c5580e8();
    if (iVar5 == 0) {
      uVar3 = func_0x0c4c8d58(puRam2011cc7c[2],0);
      func_0x0c4c7fa0(uVar3,0x2cb974dc);
      func_0x0c4c9188(uVar3,2,0,10);
    }
    uVar3 = FUN_0c988474(puRam2011cc7c[2]);
    func_0x0c4c8628(uVar3,0xa0,0x58);
    func_0x0c4c9188(uVar3,4,0xfffffff8,0xfffffffc);
    func_0x0c4c8cb8(uVar3,0xffffff,0);
    func_0x0c4c8cb8(uVar3,0xffffff,0x20);
    func_0x0c4c83f8(uVar3,0x24,0);
    func_0x0c4c83f8(uVar3,0x19,0x20);
    FUN_0c9884ec(uVar3,0x2cb8bac8);
    func_0x0c4c8960(uVar3,2);
    func_0x0c4c83f0(uVar3,&UNK_0c61c13d,7,0);
    uVar4 = FUN_0c988474(puRam2011cc7c[2]);
    func_0x0c4c8628(uVar4,0xa0,0x58);
    func_0x0c4c8ef0(uVar4,uVar3,0x14,4,0);
    uStack_34 = CONCAT13(uStack_34._3_1_,0x470000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0x88ff);
    func_0x0c4c8cb8(uVar4,uStack_34,0);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x470000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x88ff);
    func_0x0c4c8cb8(uVar4,uStack_38,0x20);
    func_0x0c4c83f8(uVar4,0xff,0);
    func_0x0c4c83f8(uVar4,0xff,0x20);
    FUN_0c9884ec(uVar4,0x2cb8baf0);
    func_0x0c4c8960(uVar4,2);
    func_0x0c4c83f0(uVar4,&UNK_0c61c1c1,7,0);
    uVar3 = func_0x0c4c8f30(puRam2011cc7c[2]);
    calculate_calendar_event_cb(uVar3,0);
    func_0x0c4c8bf8(uVar3,0);
    func_0x0c4c8420(uVar3,0x144);
    iVar5 = FUN_0c5580e8();
    if (iVar5 == 0) {
      uVar4 = FUN_0c125c38(0x2cbd63b0);
      func_0x0c4c9490(uVar3,uVar4);
      func_0x0c4c9188(uVar3,2,0,0x86);
    }
    else {
      uVar4 = FUN_0c125c38(0x2cbd639c);
      func_0x0c4c9490(uVar3,uVar4);
      func_0x0c4c9188(uVar3,2,0,0x72);
    }
    uVar4 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    func_0x0c4c8da0(uVar3,0xff,0);
    func_0x0c4c8830(uVar3,2,0);
    uVar4 = func_0x0c4c8f30(puRam2011cc7c[2]);
    calculate_calendar_event_cb(uVar4,0);
    func_0x0c4c8bf8(uVar4,0);
    func_0x0c4c8420(uVar4,0x144);
    iVar5 = FUN_0c5580e8();
    if (iVar5 == 0) {
      uVar6 = FUN_0c125c38(0x2cbd63d0);
      func_0x0c4c9490(uVar4,uVar6);
    }
    else {
      uVar6 = FUN_0c125c38(0x2cbd63c4);
      func_0x0c4c9490(uVar4,uVar6);
    }
    uVar6 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar4,uVar6,0);
    uStack_40 = CONCAT13(uStack_40._3_1_,0xe50000);
    uStack_40 = CONCAT22(uStack_40._2_2_,0xe5e5);
    func_0x0c4c8a70(uVar4,uStack_40,0);
    func_0x0c4c8da0(uVar4,0xff,0);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,8);
    func_0x0c4c8960(puRam2011cc7c[2],1);
    uRam2011cc80 = FUN_0c981450(0xa401,&UNK_0c61c169,0);
    return;
  }
  FUN_0c130d20(3,0x2cbd633c,0x2cbd4ddc,0x2cd36ca8);
  return;
}


