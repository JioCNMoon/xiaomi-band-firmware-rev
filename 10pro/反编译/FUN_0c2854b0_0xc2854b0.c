// FUN_0c2854b0 @ 0xc2854b0  (thumb)

void FUN_0c2854b0(int *param_1,undefined4 param_2,int *param_3,int param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  lVar1 = (longlong)param_4 * (longlong)param_1[0xb5f] +
          (ulonglong)((int)((longlong)param_4 * (longlong)param_1[0xb5f] >> 0x3f) + 0x8000);
  lVar2 = (longlong)param_5 * (longlong)param_1[0xb60] +
          (ulonglong)((int)((longlong)param_5 * (longlong)param_1[0xb60] >> 0x3f) + 0x8000);
  iVar4 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
          ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
  iVar3 = FUN_0c285160(param_2);
  lVar1 = (longlong)iVar4 * (longlong)*(int *)(*param_1 + 0x40);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  lVar2 = (longlong)iVar3 * (longlong)*(int *)(*param_1 + 0x48);
  lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
  *param_3 = param_1[0xb62] +
             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
             ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
  lVar1 = (longlong)iVar4 * (longlong)*(int *)(*param_1 + 0x44);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  lVar2 = (longlong)iVar3 * (longlong)*(int *)(*param_1 + 0x4c);
  lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
  param_3[1] = param_1[0xb63] +
               ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
               ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
  return;
}


