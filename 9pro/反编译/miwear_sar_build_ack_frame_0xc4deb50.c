// miwear_sar_build_ack_frame @ 0xc4deb50  (thumb)

uint miwear_sar_build_ack_frame(uint param_1,uint param_2,uint *param_3,uint *param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uStack_28;
  
  iVar6 = (int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20);
  uStack_28 = (uint)((ulonglong)param_1 * (ulonglong)param_2);
  uVar3 = *param_4;
  uVar2 = *param_3;
  *param_5 = *param_5 - (iVar6 >> 0x1f);
  uVar1 = uStack_28 * 2;
  uVar4 = iVar6 * 2 + (uint)CARRY4(uStack_28,uStack_28);
  uVar5 = uVar2 + uVar1;
  uVar3 = uVar3 + uVar4 + CARRY4(uVar2,uVar1);
  *param_5 = *param_5 + (uint)(uVar3 <= uVar4 && (uint)(uVar1 <= uVar5) <= uVar3 - uVar4);
  *param_4 = uVar3;
  *param_3 = uVar5;
  return uVar5;
}


