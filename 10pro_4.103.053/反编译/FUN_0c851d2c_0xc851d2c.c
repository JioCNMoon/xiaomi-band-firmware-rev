// FUN_0c851d2c @ 0xc851d2c  (thumb)

void FUN_0c851d2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 char param_13)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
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
  
  uStack_88 = param_5;
  uStack_84 = param_6;
  uStack_80 = param_7;
  uStack_7c = param_8;
  uStack_78 = param_9;
  uStack_74 = param_10;
  uStack_70 = param_11;
  uStack_6c = param_12;
  uStack_98 = param_1;
  uStack_94 = param_2;
  uStack_90 = param_3;
  uStack_8c = param_4;
  if (param_13 != '\0') {
    iVar2 = (int)puRam201165b4;
    if (puRam201165b4 != (undefined4 *)0x0) {
      do {
        iVar3 = func_0x0c597140(&uStack_98,iVar2);
        if (iVar3 == 0) {
          FUN_0ca4ef40(6,0,0x2ccbcd44,0x2ccbcb64,0x2cdf02b0);
          return;
        }
        iVar2 = *(int *)(iVar2 + 0x30);
      } while (iVar2 != 0);
    }
    FUN_0c85161c(&uStack_98,&uStack_98);
  }
  uStack_68 = uStack_98;
  uStack_64 = uStack_94;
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
  puVar1 = (undefined4 *)func_0x0c596910(0x34);
  *puVar1 = uStack_68;
  puVar1[1] = uStack_64;
  puVar1[2] = uStack_60;
  puVar1[3] = uStack_5c;
  puVar1[4] = uStack_58;
  puVar1[5] = uStack_54;
  puVar1[6] = uStack_50;
  puVar1[7] = uStack_4c;
  puVar1[8] = uStack_48;
  puVar1[9] = uStack_44;
  puVar1[10] = uStack_40;
  puVar1[0xb] = uStack_3c;
  iVar3 = 0x201165b8;
  puVar1[0xc] = puRam201165b4;
  uStack_68 = uStack_98;
  uStack_64 = uStack_94;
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
  iVar2 = iRam201165e8;
  puRam201165b4 = puVar1;
  if (iRam201165e8 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbcd64,0x2ccbcb64,0x2cdf02bc);
  }
  else {
    do {
      iVar2 = func_0x0c597140(iVar2,&uStack_68);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(*(int *)(iVar3 + 0x30) + 0x30);
        FUN_0ca57f88();
        goto LAB_0c851e2c;
      }
      iVar3 = *(int *)(iVar3 + 0x30);
      iVar2 = *(int *)(iVar3 + 0x30);
    } while (iVar2 != 0);
    FUN_0ca4ef40(6,0,0x2ccbcd8c,0x2ccbcb64,0x2cdf02bc);
  }
LAB_0c851e2c:
  FUN_0c851978();
  return;
}


