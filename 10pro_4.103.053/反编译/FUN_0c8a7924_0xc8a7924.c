// FUN_0c8a7924 @ 0xc8a7924  (thumb)

void FUN_0c8a7924(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  uRam20116ec1 = 1;
  piVar1 = (int *)func_0x0c597308(0x200eb274);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4720,0x2cc8ce00,0x2cdfb960);
      uRam20116ec1 = 0;
      return;
    }
    if (iVar3 == *piVar1) break;
    piVar1 = (int *)func_0x0c597628(0x200eb274);
  }
  if (*param_1 == iRam20116ed8) {
    func_0x0c595e00(0x20116ed8,0,0x30);
    if (iRam20116ed4 != 0) {
      FUN_0c8f7404();
    }
    iRam20116ed4 = 0;
  }
  if (param_1[0x67] != 0 || (uint)param_1[0x67] < (uint)(5 < (uint)param_1[0x66])) {
    FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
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
  iVar3 = func_0x0c597308(0x200eb280);
  if (iVar3 != 0) {
    iVar2 = 0;
    do {
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0x3a) << 0x1e)) {
        iVar2 = iVar2 + 1;
      }
      iVar3 = func_0x0c597628(0x200eb280);
    } while (iVar3 != 0);
    if (iVar2 != 0) {
      uRam20116ec1 = 0;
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
  uRam20116ec1 = 0;
  return;
}


