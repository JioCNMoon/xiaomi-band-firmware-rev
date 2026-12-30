// FUN_0c285560 @ 0xc285560  (thumb)

void FUN_0c285560(uint param_1,uint param_2,int param_3,int param_4)

{
  longlong lVar1;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  
  lVar1 = (longlong)param_4 * (longlong)*(int *)(param_3 + 0x4c);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  *(uint *)(unaff_r5 + 4) =
       *(int *)(unaff_r6 + 0xd8c) +
       (param_1 + param_2 >> 0x10 | (in_r12 + (uint)CARRY4(param_1,param_2)) * 0x10000) +
       ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
  return;
}


