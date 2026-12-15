// FUN_0cb1aba0 @ 0xcb1aba0  (thumb)

void FUN_0cb1aba0(uint param_1,uint param_2,uint *param_3,uint *param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar2 = (uint)((ulonglong)param_1 * (ulonglong)param_2);
  iVar3 = (int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20);
  uVar7 = *param_4;
  uVar4 = *param_3;
  iVar6 = *param_5 - (iVar3 >> 0x1f);
  *param_5 = iVar6;
  uVar1 = uVar2 * 2;
  uVar2 = iVar3 * 2 + (uint)CARRY4(uVar2,uVar2);
  uVar5 = uVar4 + uVar1;
  uVar7 = uVar7 + uVar2 + CARRY4(uVar4,uVar1);
  *param_5 = iVar6 + (uint)(uVar7 <= uVar2 && (uint)(uVar1 <= uVar5) <= uVar7 - uVar2);
  *param_4 = uVar7;
  *param_3 = uVar5;
  return;
}


