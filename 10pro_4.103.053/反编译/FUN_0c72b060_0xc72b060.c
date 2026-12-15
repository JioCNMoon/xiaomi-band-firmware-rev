// FUN_0c72b060 @ 0xc72b060  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a659a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c72b060(int param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  (**(code **)(*(int *)(param_1 + 0x84) + 0x1c))(*(int *)(param_1 + 0x84),1);
  iVar2 = (**(code **)(*(int *)(param_1 + 0x84) + 0x44))();
  if (iVar2 != 0) {
    uStack_18 = 0x2cdd80a8;
    FUN_0ca4ef40(6,0,0x2cc8294c,0x2cc805e4);
  }
  (**(code **)(*(int *)(param_1 + 0x84) + 0x3c))();
  (**(code **)(*(int *)(param_1 + 0x84) + 0x24))();
  (**(code **)(*(int *)(param_1 + 0x84) + 0x2c))();
  (**(code **)(*(int *)(param_1 + 0x84) + 0x34))();
  FUN_0c72a518(param_1);
  if (iRam2010c8c0 != 0 || iRam2010c8c4 != 0) {
    FUN_0c8edbd8();
    iRam2010c8c0 = 0;
    iRam2010c8c4 = 0;
  }
  if (iRam2010c8b8 != 0 || iRam2010c8bc != 0) {
    FUN_0c8edbd8();
    iRam2010c8b8 = 0;
    iRam2010c8bc = 0;
  }
  uStack_18 = 0x2cdd80a8;
  FUN_0ca4ef40(6,0,0x2cc82980,0x2cc805e4);
  iVar2 = FUN_0c8fcb78();
  cVar1 = cRam20116d0c;
  if (iVar2 != 0) {
    FUN_0ca4ef40(4,0,0x2ccc3f0c,0x2ccc3704,_FUN_0c8a65b8,0x2cc812cc);
    return;
  }
  if (cRam20116d0c == '\0') {
    FUN_0ca4ef40(6,0,0x2ccc3f38,0x2ccc3704,_FUN_0c8a65b8,0x2cc812cc);
    uRam20116d10 = 0x2cc812cc;
    uRam20116d14 = 0x2ccc3f60;
    cRam20116d0e = cVar1;
    FUN_0c8a5820(1);
    uStack_1c = 2;
    uVar3 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xf,&uStack_1c,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_1c,1);
    return;
  }
  return;
}


