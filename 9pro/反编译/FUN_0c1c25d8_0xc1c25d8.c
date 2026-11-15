//  @ 0xc1c25d8  (thumb)

void FUN_0c1c25d8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_2 == 0 && param_3 == 0) {
    return;
  }
  FUN_0c1bc880();
  uVar2 = FUN_0c1bbcc8(param_1);
  iVar6 = watch_stress(param_1,0);
  uVar8 = (uint)(short)((short)param_2 - uVar2);
  if (iVar6 == 1) {
    if (0 < (int)uVar8) {
      sVar3 = interconnect_state_set(param_1);
      sVar4 = func_0x0c1c0824(param_1);
      uVar7 = (int)(short)(sVar3 + sVar4) & ~((int)(short)(sVar3 + sVar4) >> 0x1f);
      if ((int)uVar7 <= (int)uVar8) {
        uVar8 = uVar7;
      }
      goto LAB_0c1c2630;
    }
  }
  else if ((int)uVar8 < 0) {
    sVar3 = interconnect_state_set(param_1);
    sVar4 = func_0x0c1c0824(param_1);
    uVar7 = (int)(short)(sVar3 + sVar4) & ~((int)(short)(sVar3 + sVar4) >> 0x1f);
    iVar6 = -uVar7;
    if ((int)(uVar8 + uVar7) < 0 != SBORROW4(uVar8,iVar6)) {
      uVar8 = (int)(short)iVar6;
    }
    goto LAB_0c1c2630;
  }
  uVar8 = 0;
LAB_0c1c2630:
  uVar5 = FUN_0c1bbd02(param_1);
  iVar6 = (int)(short)((short)param_3 - uVar5);
  if (iVar6 < 0) {
    sVar3 = FUN_0c1bbd02(param_1);
    sVar4 = delay_btn_event_cb(param_1);
    uVar7 = (int)(short)(sVar3 + sVar4) & ~((int)(short)(sVar3 + sVar4) >> 0x1f);
    iVar1 = -uVar7;
    if ((int)(iVar6 + uVar7) < 0 != SBORROW4(iVar6,iVar1)) {
      iVar6 = (int)(short)iVar1;
    }
  }
  else {
    iVar6 = 0;
  }
  if ((uVar2 + uVar8 & 0xffff) != 0 || ((uint)uVar5 + iVar6 & 0xffff) != 0) {
    FUN_0c1c24bc(param_1,(int)(short)(uVar2 + uVar8),(int)(short)((uint)uVar5 + iVar6),param_4);
  }
  return;
}


