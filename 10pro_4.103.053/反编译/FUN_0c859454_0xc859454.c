// FUN_0c859454 @ 0xc859454  (thumb)

void FUN_0c859454(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte abStack_148 [8];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined1 auStack_120 [256];
  
  iVar6 = func_0x0c596998();
  if (iVar6 != 7) {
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
    uVar7 = (uint)abStack_148[0];
    FUN_0ca4ef40(6,0,0x2ccbdf64,0x2ccbe0f8,0x2cdf6364,uVar7);
    (**(code **)(puRam20116630[1] + 8))(abStack_148,puRam20116630[1],8,0);
    uStack_124 = (uint)abStack_148[0];
    if (uStack_124 == 0) {
      FUN_0ca4ef40(6,0,0x2ccbdfc0,0x2ccbe0f8,0x2cdf6364,uVar7);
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
      puVar8 = puRam20116630;
      piVar1 = puRam20116630 + 3;
      puRam20116630[4] = 0;
      if (*piVar1 != 0) {
        func_0x0c596ec8();
        puVar8 = puRam20116630;
        puRam20116630[3] = 0;
      }
      uVar5 = func_0x0c596ed8(&UNK_0c8595e5,1000,0);
      puVar8[3] = uVar5;
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccbdf8c,0x2ccbe0f8,0x2cdf6364,uStack_124);
  }
  return;
}


