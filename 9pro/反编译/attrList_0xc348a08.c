// attrList @ 0xc348a08  (thumb)

undefined4 attrList(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  char cStack_53;
  undefined1 auStack_50 [4];
  undefined1 uStack_4c;
  undefined1 uStack_3e;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 uStack_36;
  undefined2 uStack_34;
  undefined4 *puStack_30;
  undefined2 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  if (param_2 < 5) {
    return 0xffffffff;
  }
  uVar2 = func_0x0c065b16(*param_3);
  if (uVar2 < 0xf) {
    uVar7 = func_0x0c065b16(param_3[1]);
    uVar5 = func_0x0c065b16(param_3[2]);
    uVar6 = func_0x0c065b16(param_3[3]);
    cVar1 = func_0x0c065b16(param_3[4]);
    iVar3 = FUN_0c3413d0(7);
    if (iVar3 != 0) {
      func_0x0c06b0e8(7,0x2c70307e,uVar2,uVar7,uVar5,uVar6,cVar1);
    }
    uStack_64 = uRam2c70497c;
    uStack_5e = uRam2c704982;
    uStack_60 = uRam2c704980;
    uStack_5c = uRam2c70310c;
    uStack_58 = uRam2c703110;
    _uStack_54 = CONCAT11(cVar1 + '0',(char)uRam2c703114);
    func_0x0c4349c0(auStack_50,0,0x30);
    uStack_38 = 0xf6;
    uStack_3e = 0xff;
    puStack_28 = &uStack_5c;
    uVar4 = 7;
    uStack_2c = 10;
    puStack_30 = &uStack_64;
    uStack_4c = (undefined1)uVar2;
    uStack_34 = 7;
    uStack_36 = (undefined1)uVar6;
    uStack_3c = uVar7;
    uStack_24 = uVar5;
    uVar8 = (**(code **)(iRam200d55ec + 0x70))(uRam200d55e4,auStack_50);
    if ((int)uVar8 == 0) {
      return 0;
    }
    iVar3 = FUN_0c3413d0(7,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
    if (iVar3 == 0) {
      return 0;
    }
    uVar7 = 0x2c7030da;
  }
  else {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 == 0) {
      return 0;
    }
    uVar4 = 3;
    uVar7 = 0x2c703059;
  }
  func_0x0c06b0e8(uVar4,uVar7);
  return 0;
}


