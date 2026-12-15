// FUN_0c8a7f20 @ 0xc8a7f20  (thumb)

void FUN_0c8a7f20(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  uVar4 = *param_1;
  FUN_0ca4ef40(6,0,0x2ccc49e4,0x2cc8ce00,0x2cdfb918,uVar4);
  func_0x0c5960c8(0x200eb268,0x200eb274,param_1,1);
  if ((code *)param_1[0x62] == (code *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccc46c0,0x2cc8ce00,0x2cdfbb04,uVar4);
  }
  else {
    (*(code *)param_1[0x62])(param_1,param_1[0x60],param_1[2]);
    uVar4 = *param_1;
    FUN_0ca4ef40(6,0,0x2ccc46dc,0x2cc8ce00,0x2cdfbb04,uVar4);
  }
  FUN_0c8a76c8(param_1);
  FUN_0c8f0d54(9,(*param_1 << 8) >> 0x18,*param_1 & 0xffff);
  if ((code *)param_1[0x12] == (code *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccc4a10,0x2cc8ce00,0x2cdfb9d8,uVar4);
  }
  else {
    (*(code *)param_1[0x12])(param_1,param_1[1],param_1[2]);
    FUN_0ca4ef40(6,0,0x2ccc4a28,0x2cc8ce00,0x2cdfb9d8,*param_1);
  }
  FUN_0c8a6a64(param_1);
  uVar4 = *param_1;
  FUN_0ca4ef40(6,0,0x2ccc479c,0x2cc8ce00,0x2cdfb960,uVar4);
  if (cRam20116ec1 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb960,uVar4);
    return;
  }
  uVar5 = *param_1;
  cRam20116ec1 = 1;
  puVar1 = (uint *)func_0x0c597308(0x200eb274);
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4720,0x2cc8ce00,0x2cdfb960,uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
      cRam20116ec1 = 0;
      return;
    }
    if (uVar5 == *puVar1) break;
    puVar1 = (uint *)func_0x0c597628(0x200eb274);
  }
  if (*param_1 == uRam20116ed8) {
    func_0x0c595e00(0x20116ed8,0,0x30);
    if (iRam20116ed4 != 0) {
      FUN_0c8f7404();
    }
    iRam20116ed4 = 0;
  }
  if (param_1[0x67] != 0 || param_1[0x67] < (uint)(5 < param_1[0x66])) {
    FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0,uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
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
  iVar2 = func_0x0c597308(0x200eb280);
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      if (-1 < (int)((uint)*(byte *)(iVar2 + 0x3a) << 0x1e)) {
        iVar3 = iVar3 + 1;
      }
      iVar2 = func_0x0c597628(0x200eb280);
    } while (iVar2 != 0);
    if (iVar3 != 0) {
      cRam20116ec1 = 0;
      return;
    }
  }
  FUN_0ca4ef40(6,0,0x2ccc4740,0x2cc8ce00,0x2cdfb960);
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


