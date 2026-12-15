// FUN_0c1c3260 @ 0xc1c3260  (thumb)

void FUN_0c1c3260(byte *param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 auStack_49 [5];
  undefined2 auStack_44 [2];
  undefined4 uStack_40;
  ushort uStack_3c;
  undefined2 uStack_3a;
  undefined2 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined2 uStack_22;
  undefined2 *puStack_20;
  undefined4 uStack_1c;
  
  uStack_40 = *(undefined4 *)(param_1 + 8);
  bVar1 = param_1[3];
  uStack_3c = (ushort)*param_1;
  auStack_49[0] = param_3;
  if (param_1[7] == 0) {
    if (bVar1 == 8) {
      uStack_34 = 1;
    }
    else {
      uStack_34 = 2;
    }
    uStack_3a = 0;
    uVar2 = param_4;
    if (bVar1 == 8) {
      auStack_44[0] = CONCAT11(auStack_44[0]._1_1_,(char)param_4);
      uVar2 = auStack_44[0];
    }
    auStack_44[0] = uVar2;
    puStack_38 = auStack_44;
    FUN_0c1c35b0(param_2,&uStack_40,1);
  }
  else {
    uStack_1c = 1;
    uStack_3a = 0x40;
    puStack_38 = (undefined2 *)auStack_49;
    uStack_34 = 1;
    if (bVar1 == 8) {
      auStack_44[0] = CONCAT11(auStack_44[0]._1_1_,(char)param_4);
    }
    else {
      uStack_1c = 2;
      auStack_44[0] = param_4;
    }
    puStack_20 = auStack_44;
    uStack_22 = 0;
    uStack_28 = uStack_40;
    uStack_24 = uStack_3c;
    if (param_1[4] == 0) {
      uStack_22 = 0x80;
      FUN_0c1c35b0(param_2,&uStack_40,2);
      return;
    }
    iVar3 = FUN_0c1c35b0(param_2,&uStack_40,1);
    if (iVar3 == 0) {
      FUN_0c1c35b0(param_2,&uStack_28,1);
    }
  }
  return;
}


