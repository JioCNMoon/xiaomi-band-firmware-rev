// FUN_0c560160 @ 0xc560160  (thumb)

undefined4 FUN_0c560160(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c54c764(0x2cc2fb8c,0);
  if (iVar1 != 0) {
    return 0;
  }
  (**(code **)*param_1)(param_1);
  puVar4 = (undefined4 *)param_1[2];
  if (puVar4[0x2a] != 0) {
LAB_0c56022a:
    FUN_0c54c618(0x2cc2fb8c,1);
    return 0;
  }
  lVar6 = FUN_0c54ca70(0x2cc2fba8,extraout_r1,0,0);
  iVar1 = (int)((ulonglong)lVar6 >> 0x20);
  uVar2 = (uint)lVar6;
  FUN_0c56197c();
  lVar7 = FUN_0c561990();
  iVar3 = (int)((ulonglong)lVar7 >> 0x20);
  if (lVar6 != 0) {
    bVar5 = uVar2 < (uint)lVar7;
    if ((int)((iVar1 - iVar3) - (uint)bVar5) < 0 !=
        (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar5))) {
      return 0;
    }
    iVar3 = (int)((ulonglong)(lVar7 + 0x1517f) >> 0x20);
    bVar5 = (uint)(lVar7 + 0x1517f) < uVar2;
    if ((int)((iVar3 - iVar1) - (uint)bVar5) < 0 !=
        (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar5))) {
      return 0;
    }
  }
  iVar1 = FUN_0c54c948(0x2cc2fbbc,0);
  iVar3 = FUN_0c54c948(0x2cc2fbd8,0);
  if (((0 < iVar1) && (0 < iVar3)) && ((lVar6 != 0 || (iVar1 / iVar3 - 1U < 0xfa)))) {
    puVar4[0x29] = iVar1;
    puVar4[0x2a] = iVar3;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    *puVar4 = uStack_30;
    (**(code **)(*param_1 + 4))(param_1);
    (**(code **)*param_1)(param_1);
    if (iVar3 == puVar4[0x2a]) goto LAB_0c56022a;
  }
  return 0;
}


