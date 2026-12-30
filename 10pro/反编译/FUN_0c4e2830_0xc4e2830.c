// FUN_0c4e2830 @ 0xc4e2830  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4e2830(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  iVar1 = func_0x0c4c8928(param_1);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x58);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < 10) {
      iVar1 = *(int *)(iVar1 + 0x5c);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < 10) {
        func_0x0c4c8980(&uStack_a0,0,0x40);
        func_0x0c4c8980(auStack_60,0,0x50);
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        iVar1 = FUN_0c4e1d60(uVar3,&uStack_a0,1);
        if (-1 < iVar1) {
          uStack_54 = uStack_a0;
          uStack_50 = uStack_9c;
          uStack_4c = uStack_98;
          uStack_48 = uStack_94;
          uStack_44 = uStack_90;
          uStack_40 = uStack_8c;
          uStack_3c = uStack_88;
          uStack_38 = uStack_84;
          uStack_34 = uStack_80;
          uStack_30 = uStack_7c;
          uStack_2c = uStack_78;
          uStack_28 = uStack_74;
          uStack_24 = uStack_70;
          uStack_20 = uStack_6c;
          uStack_1c = uStack_68;
          uStack_18 = uStack_64;
          uStack_14 = uVar3;
          FUN_0c4ecc88(auStack_60,1);
          return;
        }
        FUN_0c130d20(3,_FUN_0c4e28e8,0x2cbb0238,0x2cd2ac20);
        return;
      }
    }
  }
  FUN_0c130d20(6,0x2cbbaf00,0x2cbb0238,0x2cd2ac20);
  return;
}


