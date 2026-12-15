// FUN_0c8a7b18 @ 0xc8a7b18  (thumb)

void FUN_0c8a7b18(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  FUN_0ca4ef40(6,0,0x2ccc47cc,0x2cc8ce00,0x2cdfb7d0,uVar3);
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1b)) {
    FUN_0ca4ef40(4,0,0x2ccc47f0,0x2cc8ce00,0x2cdfb7d0,uVar3);
    return;
  }
  func_0x0c5960c8(0x200eb280,0x200eb268,param_1,0);
  if ((param_1[1] != 0) && (iRam20116f10 != 0)) {
    func_0x0c5963f0();
  }
  uVar3 = *param_1;
  *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) | 4;
  FUN_0ca4ef40(6,0,0x2ccc4810,0x2cc8ce00,0x2cdfb7b8,uVar3);
  if ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1b) < 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x6a) << 0x1d) < 0) {
      FUN_0c8a741c(param_1);
    }
  }
  if ((code *)param_1[0x61] == (code *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccc4834,0x2cc8ce00,0x2cdfb780,uVar3);
  }
  else {
    (*(code *)param_1[0x61])(param_1,param_1[0x60],param_1[2]);
    FUN_0ca4ef40(6,0,0x2ccc4850,0x2cc8ce00,0x2cdfb780,*param_1);
  }
  uVar3 = *param_1;
  FUN_0ca4ef40(6,0,0x2ccc4878,0x2cc8ce00,0x2cdfb76c,uVar3);
  FUN_0c8a75f0();
  iVar1 = func_0x0c597308(0x200eb280);
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0x3a) << 0x1e)) {
        iVar2 = iVar2 + 1;
      }
      iVar1 = func_0x0c597628(0x200eb280);
    } while (iVar1 != 0);
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_0ca4ef40(6,0,0x2ccc4740,0x2cc8ce00,0x2cdfb76c,uVar3);
  FUN_0c8abb6c();
  if (cRam20116f0a != '\0') {
    FUN_0c86fe98(0x2cc8ce00);
    FUN_0c870080(0x2cc8ce00);
    cRam20116f0a = '\0';
  }
  uRam20116f14 = 0;
  return;
}


