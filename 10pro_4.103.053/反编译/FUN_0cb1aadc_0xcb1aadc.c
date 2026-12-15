// FUN_0cb1aadc @ 0xcb1aadc  (thumb)

void FUN_0cb1aadc(uint param_1,uint param_2,uint *param_3,uint *param_4,int *param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  lVar1 = (ulonglong)param_1 * (ulonglong)param_2;
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + CONCAT44(*param_4,*param_3);
  uVar4 = (uint)lVar2;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  *param_5 = (uint)(uVar5 <= uVar3 && (uint)((uint)lVar1 <= uVar4) <= uVar5 - uVar3) + *param_5;
  *param_4 = uVar5;
  *param_3 = uVar4;
  return;
}


