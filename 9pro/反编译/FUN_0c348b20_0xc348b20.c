//  @ 0xc348b20  (thumb)

undefined4 FUN_0c348b20(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined4 auStack_6c [2];
  undefined1 auStack_64 [4];
  char cStack_60;
  undefined1 auStack_58 [4];
  undefined1 uStack_54;
  undefined1 uStack_46;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined2 uStack_3c;
  undefined4 *puStack_38;
  undefined2 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  if (param_2 < 5) {
    return 0xffffffff;
  }
  uVar2 = func_0x0c065b16(*param_3);
  if (uVar2 < 0xf) {
    uVar4 = func_0x0c065b16(param_3[1]);
    uVar7 = func_0x0c065b16(param_3[2]);
    uVar5 = func_0x0c065b16(param_3[3]);
    cVar1 = func_0x0c065b16(param_3[4]);
    iVar3 = FUN_0c3413d0(7);
    if (iVar3 != 0) {
      func_0x0c06b0e8(7,0x2c70313c,uVar2,uVar4,uVar7,uVar5,cVar1);
    }
    puVar10 = (undefined4 *)0x2c704983;
    puVar9 = auStack_6c;
    do {
      uVar6 = *puVar10;
      uVar8 = puVar10[1];
      puVar10 = puVar10 + 2;
      *puVar9 = uVar6;
      puVar9[1] = uVar8;
      puVar9 = puVar9 + 2;
    } while (puVar10 != (undefined4 *)0x2c704993);
    *(undefined1 *)puVar9 = uRam2c704993;
    cStack_60 = cVar1 + '0';
    func_0x0c4349c0(auStack_58,0,0x30);
    uStack_40 = 0xf6;
    uStack_46 = 0xff;
    uStack_3c = 0x11;
    uStack_34 = 0x11;
    uStack_54 = (undefined1)uVar2;
    uStack_3e = (undefined1)uVar5;
    uStack_44 = uVar4;
    puStack_38 = auStack_6c;
    puStack_30 = auStack_6c;
    uStack_2c = uVar7;
    uVar11 = (**(code **)(iRam200d55ec + 0x70))(uRam200d55e4,auStack_58);
    if ((int)uVar11 == 0) {
      return 0;
    }
    iVar3 = FUN_0c3413d0(7,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
    if (iVar3 == 0) {
      return 0;
    }
    uVar4 = 7;
    uVar7 = 0x2c703198;
  }
  else {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 == 0) {
      return 0;
    }
    uVar4 = 3;
    uVar7 = 0x2c703117;
  }
  func_0x0c06b0e8(uVar4,uVar7);
  return 0;
}


