// FUN_0c27fc0a @ 0xc27fc0a  (thumb)

void FUN_0c27fc0a(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = param_4 + *(short *)(param_1 + 2) * 8;
  if (param_4 < uVar6) {
    uVar7 = param_4 + 8;
    do {
      lVar2 = (longlong)*param_2 * (longlong)*(int *)(uVar7 - 8);
      lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
      lVar3 = (longlong)param_2[1] * (longlong)*(int *)(uVar7 - 4);
      lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
      lVar4 = (longlong)param_2[2] * (longlong)*(int *)(uVar7 - 8);
      lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
      lVar5 = (longlong)param_2[3] * (longlong)*(int *)(uVar7 - 4);
      lVar5 = lVar5 + (ulonglong)((int)(lVar5 >> 0x3f) + 0x8000);
      *(uint *)(uVar7 - 8) =
           ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000) +
           ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
      *(uint *)(uVar7 - 4) =
           ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) +
           ((uint)lVar5 >> 0x10 | (int)((ulonglong)lVar5 >> 0x20) * 0x10000);
      bVar1 = uVar7 < uVar6;
      uVar7 = uVar7 + 8;
    } while (bVar1);
  }
  return;
}


