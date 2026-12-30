// FUN_0c134964 @ 0xc134964  (thumb)

undefined4 FUN_0c134964(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar4;
  bool in_CY;
  bool bVar5;
  undefined8 uVar6;
  
  if ((int)((param_3 + 0x20c49c) - (uint)!in_CY) < 0 ==
      (SBORROW4(param_3,-0x20c49c) != SBORROW4(param_3 + 0x20c49c,(uint)!in_CY))) {
    uVar4 = (unaff_r6 - param_1) / 1000;
    uVar3 = (uint)((ulonglong)param_4 * 1000);
    iVar1 = uVar4 + uVar3;
    iVar2 = param_3 * 1000 + (int)((ulonglong)param_4 * 1000 >> 0x20) +
            ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
  }
  else {
    iVar1 = 0;
    iVar2 = -0x80000000;
  }
  uVar3 = *(uint *)(unaff_r5 + 0x1e8);
  if (uVar3 != 0) {
    uVar6 = FUN_0c486984(iVar1,iVar2,1000,0);
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    bVar5 = uVar3 < (uint)uVar6;
    iVar2 = (int)uVar3 >> 0x1f;
    if ((int)((iVar2 - iVar1) - (uint)bVar5) < 0 !=
        (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar5))) {
      FUN_0c12d600();
      goto LAB_0c134918;
    }
  }
  if (*(int *)(*(int *)(unaff_r4 + 0x230) + 0x38) == 0) {
    iVar2 = FUN_0c451e08(*(undefined4 *)(unaff_r4 + 0x130),0xffffffff,0,0);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    logo_label1();
    iVar2 = (**(code **)(*(int *)(unaff_r4 + 0x230) + 0x38))();
    FUN_0c124d4c();
    if (-1 < iVar2 << 0x1f) {
      return 0;
    }
  }
LAB_0c134918:
  FUN_0c12d600();
  alarm_list_data_refresh();
  return 1;
}


