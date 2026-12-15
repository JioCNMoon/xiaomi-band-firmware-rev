// FUN_0c8a8174 @ 0xc8a8174  (thumb)

void FUN_0c8a8174(uint *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined *puStack_268;
  uint *puStack_264;
  uint uStack_260;
  undefined *puStack_25c;
  undefined4 *puStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 uStack_230;
  uint auStack_138 [70];
  undefined4 uStack_20;
  
  uVar6 = *param_1;
  FUN_0ca4ef40(6,0,0x2ccc4a4c,0x2cc8ce00,0x2cdfb990,uVar6);
  puVar2 = (uint *)func_0x0c596278(0x200eb280,param_1);
  puVar3 = (uint *)func_0x0c5961e0(0x200eb280);
  FUN_0c8f0d54(9,(*param_1 << 8) >> 0x18,*param_1 & 0xffff);
  if ((code *)param_1[0x12] == (code *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccc4a10,0x2cc8ce00,0x2cdfb9d8,uVar6);
  }
  else {
    (*(code *)param_1[0x12])(param_1,param_1[1],param_1[2]);
    FUN_0ca4ef40(6,0,0x2ccc4a28,0x2cc8ce00,0x2cdfb9d8,*param_1);
  }
  FUN_0c8a6a64(param_1);
  func_0x0c5960c8(0x200eb280,0x200eb274,param_1,1);
  if ((puVar2 != (uint *)0x0) && (puVar4 = (uint *)func_0x0c5961e0(0x200eb280), puVar2 == puVar4)) {
    FUN_0c8f0d54(8,(*puVar2 << 8) >> 0x18,*puVar2 & 0xffff);
    if ((code *)puVar2[0x11] == (code *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4a6c,0x2cc8ce00,0x2cdfb978);
    }
    else {
      (*(code *)puVar2[0x11])(puVar2,puVar2[1],puVar2[2]);
      FUN_0ca4ef40(6,0,0x2ccc4a84,0x2cc8ce00,0x2cdfb978,*puVar2);
    }
  }
  if ((((param_1 == puVar3) && (iVar1 = norflash_calib_seq_pattern_valid_4(), iVar1 == 2)) &&
      (param_2 != 0)) && (uVar6 = (byte)param_1[100] & 2, ((byte)param_1[100] & 2) == 0)) {
    FUN_0ca4ef40(6,0,0x2ccc4aa8,0x2cc8ce00,0x2cdfb990,*param_1);
    FUN_0c870834(auStack_138);
    auStack_138[2] = 0x100;
    auStack_138[3] = 0x100;
    puStack_268 = &UNK_0c871e81;
    auStack_138[1] = 0xff;
    puStack_264 = auStack_138;
    uStack_260 = uVar6;
    auStack_138[0] = uVar6;
    FUN_0c870834(&uStack_250);
    uStack_240 = 0;
    uStack_23c = 0;
    uStack_230 = 0xc;
    puStack_25c = &UNK_0c872075;
    uStack_250 = 0xff;
    uStack_24c = 0;
    uStack_254 = 0xc8a7a95;
    puStack_258 = &uStack_250;
    FUN_0c8ab210(param_1[1],&puStack_268,&puStack_25c);
    FUN_0c8dabd4(0x2cc8ce00,200);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccc4acc,0x2cc8ce00,0x2cdfb990,*param_1);
    uVar6 = *param_1;
    FUN_0ca4ef40(6,0,0x2ccc479c,0x2cc8ce00,0x2cdfb960,uVar6);
    if (cRam20116ec1 == '\0') {
      uVar6 = *param_1;
      cRam20116ec1 = 1;
      puVar2 = (uint *)func_0x0c597308(0x200eb274);
      while( true ) {
        if (puVar2 == (uint *)0x0) {
          uStack_20 = 0x2cdfb960;
          FUN_0ca4ef40(6,0,0x2ccc4720,0x2cc8ce00);
          cRam20116ec1 = 0;
          return;
        }
        if (uVar6 == *puVar2) break;
        puVar2 = (uint *)func_0x0c597628(0x200eb274);
      }
      if (*param_1 == uRam20116ed8) {
        func_0x0c595e00(0x20116ed8,0,0x30);
        if (iRam20116ed4 != 0) {
          FUN_0c8f7404();
        }
        iRam20116ed4 = 0;
      }
      if (param_1[0x67] != 0 || param_1[0x67] < (uint)(5 < param_1[0x66])) {
        uStack_20 = 0x2cdfb9a0;
        FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00);
        FUN_0c8edbd8(param_1[0x66],param_1[0x67]);
        param_1[0x66] = 5;
        param_1[0x67] = 0;
      }
      if (param_1[1] != 0) {
        func_0x0c597748();
        param_1[1] = 0;
      }
      func_0x0c597188(0x200eb274,param_1);
      if (param_1[9] != 0) {
        func_0x0c596b38();
        param_1[9] = 0;
      }
      if (param_1[10] != 0) {
        func_0x0c596b38();
        param_1[10] = 0;
      }
      func_0x0c596b38(param_1);
      FUN_0c8a75f0();
      iVar1 = func_0x0c597308(0x200eb280);
      if (iVar1 != 0) {
        iVar5 = 0;
        do {
          if (-1 < (int)((uint)*(byte *)(iVar1 + 0x3a) << 0x1e)) {
            iVar5 = iVar5 + 1;
          }
          iVar1 = func_0x0c597628(0x200eb280);
        } while (iVar1 != 0);
        if (iVar5 != 0) {
          cRam20116ec1 = 0;
          return;
        }
      }
      uStack_20 = 0x2cdfb960;
      FUN_0ca4ef40(6,0,0x2ccc4740,0x2cc8ce00);
      FUN_0c8abb6c();
      if (cRam20116f0a != '\0') {
        FUN_0c86fe98(0x2cc8ce00);
        FUN_0c870080(0x2cc8ce00);
        cRam20116f0a = '\0';
      }
      uRam20116f14 = 0;
      cRam20116ec1 = 0;
      return;
    }
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb960,uVar6);
  }
  return;
}


