// FUN_0c1379a0 @ 0xc1379a0  (thumb)

int FUN_0c1379a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 **param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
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
  
  if (param_4 == (undefined4 **)0x0) {
    uStack_70 = 0x100;
    uStack_6c = 0x20000;
    uStack_68 = 0x20000;
    uStack_64 = 0x1000;
    uStack_60 = 0x1000;
    uStack_58 = 0x10;
    uStack_74 = 0x10;
    uStack_4c = 0x40;
    uStack_48 = 0x50;
    uStack_44 = 0x60;
    uStack_40 = 0x70;
    uStack_3c = 0x80;
    uStack_38 = 0x90;
    uStack_34 = 0xa0;
    uStack_30 = 0xb0;
    uStack_2c = 0xc0;
    uStack_28 = 0xd0;
    uStack_24 = 0xe0;
    puStack_78 = &uStack_58;
    uStack_1c = 0x100;
    uStack_50 = 0x30;
    uStack_54 = 0x20;
    uStack_20 = 0xf0;
    param_4 = &puStack_78;
  }
  iVar1 = FUN_0c137924(param_1);
  if ((*param_4 != (undefined4 *)0x0) && (param_4[1] != (undefined4 *)0x0)) {
    *(undefined4 **)(iVar1 + 0x158) = param_4[2];
    uVar2 = FUN_0c136fe4(param_1,*param_4,param_4[1],&UNK_0c1f8501,&UNK_0c1f7ac9,&UNK_0c1f7f05,iVar1
                         ,param_4[3],param_4[4],param_4[5],param_4[6]);
    *(undefined4 *)(iVar1 + 0x15c) = uVar2;
    return iVar1;
  }
  return iVar1;
}


