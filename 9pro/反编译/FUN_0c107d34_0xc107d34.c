// FUN_0c107d34 @ 0xc107d34  (thumb)

int FUN_0c107d34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  uVar1 = FUN_0c0ffd04();
  iVar2 = FUN_0c0ffea4(param_1,1);
  if (iVar2 == 4) {
    uVar5 = FUN_0c0fff38(param_1,1,0);
    if (*(char *)uVar5 == '#') {
      FUN_0c107540(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar1 - 1,(int)(uVar1 - 1) >> 0x1f);
      return 1;
    }
  }
  lVar6 = calculate_whether_have_fes(param_1,1);
  iVar3 = (int)((ulonglong)lVar6 >> 0x20);
  iVar2 = (int)uVar1 >> 0x1f;
  if (lVar6 < 0) {
    lVar6 = lVar6 + (int)uVar1;
  }
  else {
    bVar4 = uVar1 < (uint)lVar6;
    if ((int)((iVar2 - iVar3) - (uint)bVar4) < 0 !=
        (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar4))) {
      lVar6 = (longlong)(int)uVar1;
    }
  }
  if ((int)((ulonglong)lVar6 >> 0x20) < (int)(uint)((int)lVar6 == 0)) {
    FUN_0c105334(param_1,1,0x2c64bd46,iVar2,param_4);
  }
  return uVar1 - (int)lVar6;
}


