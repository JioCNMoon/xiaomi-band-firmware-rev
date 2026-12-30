// FUN_0c62dde0 @ 0xc62dde0  (thumb)

void FUN_0c62dde0(byte *param_1,undefined4 param_2,undefined1 param_3,ushort *param_4)

{
  int iVar1;
  undefined1 auStack_41 [5];
  ushort auStack_3c [2];
  undefined4 uStack_38;
  ushort uStack_34;
  undefined2 uStack_32;
  ushort *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined2 uStack_22;
  ushort *puStack_20;
  undefined4 uStack_1c;
  
  uStack_38 = *(undefined4 *)(param_1 + 8);
  uStack_34 = (ushort)*param_1;
  auStack_41[0] = param_3;
  if (param_1[7] == 0) {
    if (param_1[3] == 8) {
      uStack_2c = 1;
    }
    else {
      uStack_2c = 2;
    }
    puStack_30 = auStack_3c;
    uStack_32 = 1;
    iVar1 = FUN_0c62e3f4(param_2,&uStack_38);
  }
  else {
    puStack_20 = auStack_3c;
    if (param_1[3] == 8) {
      uStack_1c = 1;
    }
    else {
      uStack_1c = 2;
    }
    uStack_32 = 0x40;
    puStack_30 = (ushort *)auStack_41;
    uStack_2c = 1;
    uStack_22 = 1;
    uStack_28 = uStack_38;
    uStack_24 = uStack_34;
    if (param_1[4] == 0) {
      iVar1 = FUN_0c62e3f4(param_2,&uStack_38,2);
    }
    else {
      iVar1 = FUN_0c62e3f4(param_2,&uStack_38,1);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_0c62e3f4(param_2,&uStack_28,1);
    }
  }
  if (iVar1 == 0) {
    if (param_1[3] == 8) {
      auStack_3c[0] = auStack_3c[0] & 0xff;
    }
    *param_4 = auStack_3c[0];
  }
  return;
}


