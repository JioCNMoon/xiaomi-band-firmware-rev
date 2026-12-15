// FUN_0c8595e4 @ 0xc8595e4  (thumb)

void FUN_0c8595e4(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint auStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (puRam20116630 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6350,0x2ccbdf18);
    return;
  }
  (**(code **)(puRam20116630[1] + 4))(auStack_38,puRam20116630[1],0);
  uVar7 = auStack_38[0] & 0xff;
  uVar8 = uVar7;
  FUN_0ca4ef40(6,0,0x2ccbe100,0x2ccbe0f8,0x2cdf6350,uVar7);
  puVar5 = puRam20116630;
  switch(uVar7) {
  case 1:
    iVar2 = puRam20116630[1];
    *(short *)(puRam20116630 + 4) = *(short *)(puRam20116630 + 4) + 1;
    *(undefined2 *)((int)puVar5 + 0x12) = 0;
    (**(code **)(iVar2 + 4))(auStack_38,iVar2,0xc,0);
    if (auStack_38[0] == 2) {
      FUN_0ca4ef40(4,0,0x2ccbe11c,0x2ccbe0f8,0x2cdf6350,uVar8);
      (**(code **)(puRam20116630[1] + 8))(auStack_38,puRam20116630[1],9,0);
    }
    break;
  case 2:
  case 3:
    uVar6 = *(ushort *)((int)puRam20116630 + 0x12);
    if (uVar6 == 0) {
      FUN_0ca4ef40(6,0,0x2ccbdf24,0x2ccbe0f8,0x2cdf6340,uVar8);
      if (puRam20116630 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6340,0x2ccbdf18);
        uVar6 = *(ushort *)((int)puRam20116630 + 0x12);
      }
      else {
        FUN_0c8da45c(0x2ccbe144,0x10);
        uStack_24 = 0x2020201;
        uStack_28 = (uint)uVar6;
        (**(code **)(puRam20116630[1] + 0xc))(puRam20116630[1],4,&uStack_28);
        func_0x0c5972e8(*puRam20116630);
        func_0x0c5964b8(*puRam20116630,0x10);
        uVar3 = func_0x0c5965a8(*puRam20116630);
        func_0x0c5963e8(uVar3,0x2ccbe154);
        func_0x0c597290(uVar3,2,0,0x92);
        uVar3 = func_0x0c597170(*puRam20116630);
        FUN_0c909364(uVar3,0x20119f74,0xff,0);
        func_0x0c597290(uVar3,2,0,0xfa);
        func_0x0c5964c0(uVar3,0x144);
        func_0x0c595b38(uVar3,2,0);
        uVar4 = FUN_0ca41974(0x2ccbe174);
        func_0x0c595c20(uVar3,uVar4);
        uVar6 = *(ushort *)((int)puRam20116630 + 0x12);
      }
    }
    puVar5 = puRam20116630;
    iVar2 = puRam20116630[1];
    *(ushort *)((int)puRam20116630 + 0x12) = uVar6 + 1;
    *(undefined2 *)(puVar5 + 4) = 0;
    (**(code **)(iVar2 + 4))(auStack_38,iVar2,0xc,0);
    if (auStack_38[0] == 2) {
      piVar1 = puRam20116630 + 3;
      *(undefined2 *)((int)puRam20116630 + 0x12) = 0;
      if (*piVar1 != 0) {
        func_0x0c596ec8();
        puRam20116630[3] = 0;
      }
      FUN_0c85946c();
      FUN_0ca4ef40(4,0,0x2ccbe184,0x2ccbe0f8,0x2cdf6350);
    }
    break;
  case 4:
    piVar1 = puRam20116630 + 3;
    puRam20116630[4] = 0;
    if (*piVar1 != 0) {
      func_0x0c596ec8();
      puRam20116630[3] = 0;
    }
    FUN_0c85946c();
    FUN_0ca4ef40(6,0,0x2ccbe1b0,0x2ccbe0f8,0x2cdf6350,uVar8);
    break;
  case 5:
    piVar1 = puRam20116630 + 3;
    puRam20116630[4] = 0;
    if (*piVar1 != 0) {
      func_0x0c596ec8();
      puVar5 = puRam20116630;
      puRam20116630[3] = 0;
    }
    (**(code **)(puVar5[1] + 8))(auStack_38,puVar5[1],0xb,0);
    FUN_0c8da45c(0x2ccbe1f0,0x10);
    uStack_28 = 0;
    uStack_24 = 0x2020302;
    (**(code **)(puRam20116630[1] + 0xc))(puRam20116630[1],4,&uStack_28);
    (**(code **)(puRam20116630[1] + 0xc))(puRam20116630[1],0xd,0x2cbc4d90);
    func_0x0c5972e8(*puRam20116630);
    func_0x0c5964b8(*puRam20116630,0x10);
    uVar3 = func_0x0c5965a8(*puRam20116630);
    func_0x0c5963e8(uVar3,0x2ccbde9c);
    func_0x0c597290(uVar3,2,0,0x79);
    uVar3 = func_0x0c597170(*puRam20116630);
    FUN_0c909364(uVar3,0x20119f8c,0xff,0);
    func_0x0c597290(uVar3,2,0,0xe1);
    uVar4 = FUN_0ca41974(0x2ccbe0f0);
    func_0x0c595c20(uVar3,uVar4);
    uVar3 = FUN_0c8753e0(*puRam20116630);
    func_0x0c596248(uVar3,0x148,0x58);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    FUN_0c87552c(uVar3,uStack_2c);
    func_0x0c596f60(uVar3,0x19,0);
    func_0x0c597290(uVar3,5,0,0xfffffffc);
    FUN_0c909364(uVar3,0x20119f74,0xff,0);
    uVar4 = FUN_0ca41974(0x2ccbe204);
    FUN_0c8755f8(uVar3,uVar4);
    uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
    FUN_0c875540(uVar3,uStack_30);
    func_0x0c596cf0(uVar3,2);
    func_0x0c595e50(uVar3,0xc858f49,7,0);
    FUN_0ca4ef40(6,0,0x2ccbe210,0x2ccbe0f8,0x2cdf6350);
    uVar6 = *(ushort *)(puRam20116630 + 4);
    goto joined_r0x0c859820;
  }
  uVar6 = *(ushort *)(puRam20116630 + 4);
joined_r0x0c859820:
  if (uVar6 < 300) {
    if (*(ushort *)((int)puRam20116630 + 0x12) < 300) {
      return;
    }
    iVar2 = puRam20116630[3];
    puRam20116630[4] = 0;
  }
  else {
    iVar2 = puRam20116630[3];
    puRam20116630[4] = 0;
  }
  if (iVar2 != 0) {
    func_0x0c596ec8();
    puRam20116630[3] = 0;
  }
  FUN_0c85946c();
  FUN_0ca4ef40(6,0,0x2ccbe1d0,0x2ccbe0f8,0x2cdf6350);
  return;
}


