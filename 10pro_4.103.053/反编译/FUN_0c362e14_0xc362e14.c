// FUN_0c362e14 @ 0xc362e14  (thumb)

byte * FUN_0c362e14(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint *puStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  byte *pbStack_18;
  uint uStack_4;
  
  if (param_1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  uVar3 = (uint)*param_1;
  if (uVar3 == 5) {
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 != 0) {
      uStack_2c = 0;
      uStack_28 = 0;
      puStack_24 = (uint *)0x0;
      uStack_20 = 0;
      uStack_1c = uStack_1c & 0xffff0000;
      FUN_0c347c04(iVar4,&uStack_2c);
      iVar1 = FUN_0c367338(6);
      if (iVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cbffb14,&uStack_2c,param_1[4]);
      }
      if (iVar4 != 0) {
        pbStack_18 = (byte *)FUN_0cb902c4(iVar4,param_1[4]);
        if (pbStack_18 != (byte *)0x0) {
          iVar4 = FUN_0c367338(3);
          if (iVar4 != 0) {
            FUN_0ca4ef40(3,0,0x2cbfefa4,0x2cda0de4);
          }
          pbStack_18 = (byte *)0x1;
        }
        return pbStack_18;
      }
      return (byte *)0x7;
    }
    param_1 = (byte *)FUN_0c367338(3);
    if (param_1 != (byte *)0x0) {
      uStack_4 = uVar3;
      pbVar2 = (byte *)FUN_0ca4efc4();
      if (pbVar2 != (byte *)0x0) {
        puStack_24 = &uStack_4;
        pbVar2 = (byte *)FUN_0c9fbb04(3,0,0x2cbffaec,&puStack_24);
      }
      return pbVar2;
    }
  }
  return param_1;
}


