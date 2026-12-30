// pmu_external_crystal_calib @ 0xc27d168  (FUN_0c3a2658)

void pmu_external_crystal_calib(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 8);
  lVar1 = (longlong)iVar2 * (longlong)(int)*(short *)(param_1 + 0x46);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  *(uint *)(param_2 + 0xc) =
       ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x3f & 0xffffffc0;
  lVar1 = (longlong)iVar2 * (longlong)(int)*(short *)(param_1 + 0x48);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  *(uint *)(param_2 + 0x10) =
       (uint)lVar1 >> 0x10 & 0xffffffc0 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  lVar1 = (longlong)iVar2 * (longlong)(int)*(short *)(param_1 + 0x4a);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  *(uint *)(param_2 + 0x14) =
       ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
  lVar1 = (longlong)*(int *)(param_2 + 4) * (longlong)(int)*(short *)(param_1 + 0x4c);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  *(uint *)(param_2 + 0x18) =
       ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
  return;
}


