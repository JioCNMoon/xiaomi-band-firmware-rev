// FUN_0c107400 @ 0xc107400  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c107400(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_0c100670(param_1,1);
  iVar2 = FUN_0c0ffea4(param_1,2);
  if (iVar2 < 1) {
    uVar6 = FUN_0c48f1e8();
  }
  else {
    uVar6 = FUN_0c100670(param_1,2);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar5 = (undefined4)uVar6;
    iVar2 = FUN_0c4865a8(uVar5,uVar3,0,0x40000000);
    if (iVar2 == 0) {
      iVar2 = FUN_0c4865a8(uVar5,uVar3,0,0x40240000);
      if (iVar2 != 0) {
        uVar6 = hal_dma_get_base_addr(uVar1);
        goto LAB_0c10742c;
      }
      uVar6 = FUN_0c48f1e8();
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar3 = (undefined4)uVar6;
      uVar6 = FUN_0c48f1e8(uVar5);
      uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar5 = (undefined4)uVar6;
    }
    else {
      uVar6 = FUN_0c48f1e8();
      uVar5 = 0xfefa39ef;
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar3 = (undefined4)uVar6;
      uVar1 = _FUN_0c1074b8;
    }
    uVar6 = FUN_0c48632c(uVar3,uVar4,uVar5,uVar1);
  }
LAB_0c10742c:
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  FUN_0c107232(param_1,uVar1,(int)uVar6,uVar1);
  return 1;
}


