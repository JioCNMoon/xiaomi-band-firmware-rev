// FUN_0c62e0a8 @ 0xc62e0a8  (thumb)

void FUN_0c62e0a8(byte *param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 auStack_39 [5];
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined2 uStack_2a;
  undefined2 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined2 uStack_1a;
  undefined2 *puStack_18;
  undefined4 uStack_14;
  
  uStack_30 = *(undefined4 *)(param_1 + 8);
  bVar1 = param_1[3];
  uStack_2c = (ushort)*param_1;
  auStack_39[0] = param_3;
  if (param_1[7] == 0) {
    if (bVar1 == 8) {
      uStack_24 = 1;
    }
    else {
      uStack_24 = 2;
    }
    uStack_2a = 0;
    uVar2 = param_4;
    if (bVar1 == 8) {
      auStack_34[0] = CONCAT11(auStack_34[0]._1_1_,(char)param_4);
      uVar2 = auStack_34[0];
    }
    auStack_34[0] = uVar2;
    puStack_28 = auStack_34;
    FUN_0c62e3f4(param_2,&uStack_30,1);
  }
  else {
    uStack_14 = 1;
    uStack_2a = 0x40;
    puStack_28 = (undefined2 *)auStack_39;
    uStack_24 = 1;
    if (bVar1 == 8) {
      auStack_34[0] = CONCAT11(auStack_34[0]._1_1_,(char)param_4);
    }
    else {
      uStack_14 = 2;
      auStack_34[0] = param_4;
    }
    puStack_18 = auStack_34;
    uStack_1a = 0;
    uStack_20 = uStack_30;
    uStack_1c = uStack_2c;
    if (param_1[4] == 0) {
      uStack_1a = 0x80;
      FUN_0c62e3f4(param_2,&uStack_30,2);
      return;
    }
    iVar3 = FUN_0c62e3f4(param_2,&uStack_30,1);
    if (iVar3 == 0) {
      FUN_0c62e3f4(param_2,&uStack_20,1);
    }
  }
  return;
}


