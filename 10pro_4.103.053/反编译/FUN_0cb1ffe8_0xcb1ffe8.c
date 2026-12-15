// FUN_0cb1ffe8 @ 0xcb1ffe8  (thumb)

undefined4
FUN_0cb1ffe8(undefined4 *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  iVar1 = func_0x0cbbb1f8(param_2);
  if (iVar1 == 0x12) {
    if (param_3 < 10) {
      uStack_1a = 0;
      uStack_34 = *param_2;
      uStack_30 = param_2[1];
      uStack_2c = param_2[2];
      uStack_28 = param_2[3];
      uStack_24 = *(undefined2 *)(param_2 + 4);
      uStack_22 = (undefined2)*param_1;
      uStack_20 = (undefined2)((uint)*param_1 >> 0x10);
      uStack_1e = (undefined2)param_1[1];
      uStack_1c = (undefined2)((uint)param_1[1] >> 0x10);
      FUN_0ca468b8(&uStack_1a,0x2cc8e008,param_3);
      uStack_3c = param_1[2];
      uStack_38 = (uint)*(uint3 *)(param_1 + 3);
      FUN_0cb1fcd0(&uStack_50,&uStack_34);
      FUN_0cb1fe42(&uStack_60,&uStack_3c);
      FUN_0cb1da16(&uStack_70,uStack_54,uStack_60,uStack_5c,uStack_58,uStack_54,0x5b);
      FUN_0cb1daec(&uStack_a0,uStack_64,uStack_70,uStack_6c,uStack_68,uStack_64,uStack_50,uStack_4c,
                   uStack_48,uStack_44);
      uStack_70 = uStack_a0;
      uStack_6c = uStack_9c;
      uStack_68 = uStack_98;
      uStack_64 = uStack_94;
      func_0x0cbbb510(&uStack_90,0,0x20);
      for (iVar1 = 0; iVar1 < 0x10; iVar1 = iVar1 + 1) {
        *(char *)((int)&uStack_90 + iVar1) = (char)uStack_70;
        uStack_70 = uStack_70 >> 8 | uStack_6c << 0x18;
        uStack_6c = uStack_68 << 0x18 | uStack_6c >> 8;
        uStack_68 = uStack_68 >> 8 | uStack_64 << 0x18;
        uStack_64 = uStack_64 >> 8;
      }
      *param_4 = uStack_90;
      param_4[1] = uStack_8c;
      param_4[2] = uStack_88;
      param_4[3] = uStack_84;
      *param_5 = 0x10;
      uVar2 = 0;
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bb0,0x421,0x2cd14940);
      uVar2 = 99;
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bb0,0x420,0x2cd14928);
    uVar2 = 99;
  }
  return uVar2;
}


