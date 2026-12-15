// alipay_union_code_standard_proxy_query_3 @ 0xc8592ac  (thumb)

void alipay_union_code_standard_proxy_query_3
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte abStack_148 [8];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined1 auStack_120 [216];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined3 uStack_28;
  undefined1 uStack_25;
  undefined3 uStack_24;
  undefined1 uStack_21;
  
  uStack_48 = 0x2cdf6388;
  FUN_0ca4ef40(6,0,0x2ccbdf04,0x2ccbe0f8);
  if (puRam20116630 == (undefined4 *)0x0) {
    puRam20116630 = (undefined4 *)func_0x0c596910(0x14);
  }
  puVar7 = puRam20116630;
  *puRam20116630 = param_1;
  puVar7[1] = param_2;
  puVar7[2] = param_4;
  (**(code **)(param_2 + 0xc))(param_2,0,0x2ccbe068);
  (**(code **)(puRam20116630[1] + 8))(auStack_38,puRam20116630[1],5,0);
  if (param_3 == 0) {
    if (puRam20116630 == (undefined4 *)0x0) {
      uStack_48 = 0x2cdf6378;
      uStack_44 = 0x2ccbdf18;
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8);
      return;
    }
    uStack_48 = 0x2cdf6378;
    FUN_0ca4ef40(6,0,0x2ccbdf24,0x2ccbe0f8);
    func_0x0c5972e8(*puRam20116630);
    uVar5 = *puRam20116630;
    uStack_48 = FUN_0ca41974(0x2ccbe074);
    _uStack_28 = CONCAT13(uStack_25,0xffffff);
    uStack_3c = 0xffff;
    uStack_3a = 0xff;
    _uStack_24 = CONCAT13(uStack_21,0xcccccc);
    uStack_44 = CONCAT13(uStack_44._3_1_,0xcccccc);
    iStack_40 = param_3;
    uVar5 = FUN_0c858ccc(uVar5,0x144,0x17c,0x2ccbe090);
    func_0x0c597290(uVar5,2,0,4);
    uVar5 = FUN_0c8753e0(*puRam20116630);
    func_0x0c596248(uVar5,0x148,0x58);
    func_0x0c597290(uVar5,5,0,0xfffffffc);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x70000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0xc160);
    FUN_0c87552c(uVar5,uStack_2c);
    FUN_0c909364(uVar5,0x20119f74,0xff,0);
    uVar2 = FUN_0ca41974(0x2ccbe0b0);
    FUN_0c8755f8(uVar5,uVar2);
    uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
    FUN_0c875540(uVar5,uStack_30);
    func_0x0c596cf0(uVar5,2);
    (*(code *)0x2c6c0d)(uVar5,&UNK_0c8599b9,7,0);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccbdf24,0x2ccbe0f8,0x2cdf6364);
  if (puRam20116630 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6364,0x2ccbdf18);
  }
  else {
    (**(code **)(puRam20116630[1] + 8))(abStack_148,puRam20116630[1],5,0);
    (**(code **)(puRam20116630[1] + 8))(abStack_148,puRam20116630[1],6,0);
    if (abStack_148[0] != 0) {
      FUN_0ca4ef40(3,0,0x2ccbdf38,0x2ccbe0f8,0x2cdf6364,abStack_148[0]);
      return;
    }
    (**(code **)(puRam20116630[1] + 4))(abStack_148,puRam20116630[1],7,0);
    uVar6 = (uint)abStack_148[0];
    FUN_0ca4ef40(6,0,0x2ccbdf64,0x2ccbe0f8,0x2cdf6364,uVar6);
    (**(code **)(puRam20116630[1] + 8))(abStack_148,puRam20116630[1],8,0);
    uStack_124 = (uint)abStack_148[0];
    if (uStack_124 == 0) {
      FUN_0ca4ef40(6,0,0x2ccbdfc0,0x2ccbe0f8,0x2cdf6364,uVar6);
      uStack_128 = 0x100;
      puStack_12c = auStack_120;
      (**(code **)(puRam20116630[1] + 4))(abStack_148,puRam20116630[1],1,&puStack_12c);
      uVar5 = uStack_128;
      if (abStack_148[0] != 0) {
        FUN_0ca4ef40(3,0,0x2ccbdfdc,0x2ccbe0f8,0x2cdf6364,abStack_148[0]);
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccbe010,0x2ccbe0f8,0x2cdf6364,uStack_128);
      FUN_0ca4ef40(6,0,0x2ccbe034,0x2ccbe0f8,0x2cdf6364,auStack_120);
      func_0x0c5972e8(*puRam20116630);
      func_0x0c596cf0(*puRam20116630,0x10);
      func_0x0c595b40(*puRam20116630,0);
      uVar2 = func_0x0c597170(*puRam20116630);
      FUN_0c909364(uVar2,0x20119f8c,0xff,0);
      func_0x0c5964c0(uVar2,0x14a);
      func_0x0c595b38(uVar2,2,0);
      uVar3 = FUN_0ca41974(0x2ccbe058);
      func_0x0c595c20(uVar2,uVar3);
      uVar3 = func_0x0c595bb0(*puRam20116630);
      func_0x0c5964b8(uVar3,0x10);
      uStack_138 = CONCAT13(uStack_138._3_1_,0xffffff);
      func_0x0c5964d0(uVar3,uStack_138,0);
      func_0x0c597288(uVar3,0,0);
      func_0x0c597238(uVar3,0xf,0);
      func_0x0c596248(uVar3,0x116);
      uStack_140 = CONCAT13(uStack_140._3_1_,0xffffff);
      uStack_13c = (uint)uStack_13c._3_1_ << 0x18;
      uVar4 = func_0x0c596538(uVar3);
      func_0x0c5971b0(uVar4,0xfa);
      func_0x0c5974c8(uVar4,uStack_13c);
      func_0x0c597570(uVar4,uStack_140);
      func_0x0c596708(uVar4,0xff,0);
      func_0x0c597290(uVar4,9,0,0);
      func_0x0c596fc8(uVar4,auStack_120,uVar5);
      func_0x0c597760(uVar4,uStack_140,0);
      func_0x0c597288(uVar4,0,0);
      func_0x0c5974f0(*puRam20116630);
      func_0x0c596fa0(uVar3);
      func_0x0c596fa0(uVar2);
      func_0x0c5976c0(*puRam20116630);
      func_0x0c597290(uVar3,2,0);
      func_0x0c596ac8(uVar2,uVar3,0xe,0,0x18);
      (**(code **)(puRam20116630[1] + 8))(abStack_148,puRam20116630[1],9,0);
      uStack_130 = 0x3030101;
      uStack_134 = 0;
      (**(code **)(puRam20116630[1] + 0xc))(puRam20116630[1],4,&uStack_134);
      puVar7 = puRam20116630;
      piVar1 = puRam20116630 + 3;
      puRam20116630[4] = 0;
      if (*piVar1 != 0) {
        func_0x0c596ec8();
        puVar7 = puRam20116630;
        puRam20116630[3] = 0;
      }
      uVar5 = func_0x0c596ed8(&UNK_0c8595e5,1000,0);
      puVar7[3] = uVar5;
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccbdf8c,0x2ccbe0f8,0x2cdf6364,uStack_124);
  }
  return;
}


