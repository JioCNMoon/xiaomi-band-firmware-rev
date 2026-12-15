// FUN_0c1b7d98 @ 0xc1b7d98  (thumb)

int FUN_0c1b7d98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  uVar1 = FUN_0c19d3ac();
  iVar2 = FUN_0c19d6c0(param_1,1);
  if ((iVar2 == 4) && (uVar5 = FUN_0c19dd60(param_1,1,0), *(char *)uVar5 == '#')) {
    FUN_0c19e0f0(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar1 - 1,(int)(uVar1 - 1) >> 0x1f,param_4)
    ;
    return 1;
  }
  lVar6 = FUN_0c1a034c(param_1,1);
  iVar3 = (int)((ulonglong)lVar6 >> 0x20);
  iVar2 = (int)uVar1 >> 0x1f;
  if (lVar6 < 0) {
    iVar2 = (int)(lVar6 + (int)uVar1);
    if ((int)(uint)(iVar2 == 0) <= (int)((ulonglong)(lVar6 + (int)uVar1) >> 0x20))
    goto LAB_0c1b7de6;
  }
  else {
    bVar4 = uVar1 < (uint)lVar6;
    if ((int)((iVar2 - iVar3) - (uint)bVar4) < 0 !=
        (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar4))) {
      lVar6 = (longlong)(int)uVar1;
    }
    iVar2 = (int)lVar6;
    if ((int)(uint)(iVar2 == 0) <= (int)((ulonglong)lVar6 >> 0x20)) goto LAB_0c1b7de6;
  }
  FUN_0c19fc20(param_1,1,0x2cbbdb6c);
LAB_0c1b7de6:
  return uVar1 - iVar2;
}


