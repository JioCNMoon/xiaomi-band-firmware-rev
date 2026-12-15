// FUN_0c1c2f98 @ 0xc1c2f98  (thumb)

void FUN_0c1c2f98(byte *param_1,undefined4 param_2,undefined1 param_3,ushort *param_4)

{
  int iVar1;
  undefined1 auStack_51 [5];
  ushort auStack_4c [2];
  undefined4 uStack_48;
  ushort uStack_44;
  undefined2 uStack_42;
  ushort *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined2 uStack_2a;
  ushort *puStack_28;
  undefined4 uStack_24;
  
  uStack_48 = *(undefined4 *)(param_1 + 8);
  uStack_44 = (ushort)*param_1;
  auStack_51[0] = param_3;
  if (param_1[7] == 0) {
    if (param_1[3] == 8) {
      uStack_3c = 1;
    }
    else {
      uStack_3c = 2;
    }
    puStack_40 = auStack_4c;
    uStack_42 = 1;
    iVar1 = FUN_0c1c35b0(param_2,&uStack_48);
  }
  else {
    puStack_28 = auStack_4c;
    if (param_1[3] == 8) {
      uStack_24 = 1;
    }
    else {
      uStack_24 = 2;
    }
    uStack_42 = 0x40;
    puStack_40 = (ushort *)auStack_51;
    uStack_3c = 1;
    uStack_2a = 1;
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    if (param_1[4] == 0) {
      iVar1 = FUN_0c1c35b0(param_2,&uStack_48,2);
    }
    else {
      iVar1 = FUN_0c1c35b0(param_2,&uStack_48,1);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_0c1c35b0(param_2,&uStack_30,1);
    }
  }
  if (iVar1 == 0) {
    if (param_1[3] == 8) {
      auStack_4c[0] = auStack_4c[0] & 0xff;
    }
    *param_4 = auStack_4c[0];
  }
  return;
}


