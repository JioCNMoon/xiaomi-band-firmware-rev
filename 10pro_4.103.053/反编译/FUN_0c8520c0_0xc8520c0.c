// FUN_0c8520c0 @ 0xc8520c0  (thumb)

void FUN_0c8520c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 char param_13)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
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
  undefined4 uStack_60;
  undefined4 uStack_5c;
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
  
  uStack_80 = param_5;
  uStack_7c = param_6;
  uStack_78 = param_7;
  uStack_74 = param_8;
  uStack_70 = param_9;
  uStack_6c = param_10;
  uStack_68 = param_11;
  uStack_64 = param_12;
  uStack_90 = param_1;
  uStack_8c = param_2;
  uStack_88 = param_3;
  uStack_84 = param_4;
  if (param_13 == '\0') {
    iVar3 = 0x2cdf5568;
    do {
      iVar1 = func_0x0c597140(&uStack_90,iVar3);
      if (iVar1 == 0) {
        uStack_60 = uStack_90;
        uStack_5c = uStack_8c;
        uStack_58 = uStack_88;
        uStack_54 = uStack_84;
        uStack_50 = uStack_80;
        uStack_4c = uStack_7c;
        uStack_48 = uStack_78;
        uStack_44 = uStack_74;
        uStack_40 = uStack_70;
        uStack_3c = uStack_6c;
        uStack_38 = uStack_68;
        uStack_34 = uStack_64;
        puVar2 = (undefined4 *)func_0x0c596910(0x34);
        *puVar2 = uStack_60;
        puVar2[1] = uStack_5c;
        puVar2[2] = uStack_58;
        puVar2[3] = uStack_54;
        puVar2[4] = uStack_50;
        puVar2[5] = uStack_4c;
        puVar2[6] = uStack_48;
        puVar2[7] = uStack_44;
        puVar2[8] = uStack_40;
        puVar2[9] = uStack_3c;
        puVar2[10] = uStack_38;
        puVar2[0xb] = uStack_34;
        puVar2[0xc] = puRam201165e8;
        puRam201165e8 = puVar2;
      }
      iVar3 = iVar3 + 0x30;
    } while (iVar3 != 0x2cdf59e8);
  }
  else {
    iVar3 = 0x2cdf5568;
    do {
      iVar1 = func_0x0c597140(&uStack_90,iVar3);
      if (iVar1 == 0) {
        FUN_0c85161c(&uStack_90,&uStack_90);
        uStack_60 = uStack_90;
        uStack_5c = uStack_8c;
        uStack_58 = uStack_88;
        uStack_54 = uStack_84;
        uStack_50 = uStack_80;
        uStack_4c = uStack_7c;
        uStack_48 = uStack_78;
        uStack_44 = uStack_74;
        uStack_40 = uStack_70;
        uStack_3c = uStack_6c;
        uStack_38 = uStack_68;
        uStack_34 = uStack_64;
        puVar2 = (undefined4 *)func_0x0c596910(0x34);
        *puVar2 = uStack_60;
        puVar2[1] = uStack_5c;
        puVar2[2] = uStack_58;
        puVar2[3] = uStack_54;
        puVar2[4] = uStack_50;
        puVar2[5] = uStack_4c;
        puVar2[6] = uStack_48;
        puVar2[7] = uStack_44;
        puVar2[8] = uStack_40;
        puVar2[9] = uStack_3c;
        puVar2[10] = uStack_38;
        puVar2[0xb] = uStack_34;
        puVar2[0xc] = puRam201165e8;
        puRam201165e8 = puVar2;
      }
      iVar3 = iVar3 + 0x30;
    } while (iVar3 != 0x2cdf59e8);
  }
  uStack_60 = uStack_90;
  uStack_5c = uStack_8c;
  uStack_58 = uStack_88;
  uStack_54 = uStack_84;
  uStack_50 = uStack_80;
  uStack_4c = uStack_7c;
  uStack_48 = uStack_78;
  uStack_44 = uStack_74;
  iVar1 = 0x20116584;
  uStack_40 = uStack_70;
  uStack_3c = uStack_6c;
  uStack_38 = uStack_68;
  uStack_34 = uStack_64;
  iVar3 = iRam201165b4;
  if (iRam201165b4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbcd64,0x2ccbcb64,0x2cdf02bc);
  }
  else {
    do {
      iVar3 = func_0x0c597140(iVar3,&uStack_60);
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x30);
        FUN_0ca57f88();
        goto LAB_0c85219a;
      }
      iVar1 = *(int *)(iVar1 + 0x30);
      iVar3 = *(int *)(iVar1 + 0x30);
    } while (iVar3 != 0);
    FUN_0ca4ef40(6,0,0x2ccbcd8c,0x2ccbcb64,0x2cdf02bc);
  }
LAB_0c85219a:
  FUN_0c851978();
  return;
}


