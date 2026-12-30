// FUN_0c1d194e @ 0xc1d194e  (thumb)

void FUN_0c1d194e(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  undefined1 auStack_28 [12];
  
  FUN_0c1d18cc(auStack_28,param_1);
  FUN_0c1bb34e(param_1,auStack_28);
  sVar1 = *(short *)(param_1 + 0x18);
  sVar2 = *(short *)(param_1 + 0x14);
  iVar3 = watch_temp(param_1,0);
  iVar7 = (int)(short)((sVar1 + 1) - sVar2);
  bVar6 = *(byte *)(param_1 + 0x3c) & 3;
  iVar3 = (iVar7 - iVar3) / 2;
  if (bVar6 == 1) {
    bVar6 = *(byte *)(param_1 + 0x26);
  }
  else {
    if (bVar6 != 2) {
      sVar1 = *(short *)(param_1 + 0x24);
      goto LAB_0c1d1996;
    }
    bVar6 = *(byte *)(param_1 + 0x27);
  }
  sVar1 = (short)(((uint)bVar6 * 0x168) / 100);
LAB_0c1d1996:
  iVar4 = FUN_0c1d8000((int)sVar1);
  iVar5 = FUN_0c1d8000((int)(short)(sVar1 + 0x5a));
  sVar1 = (short)((uint)((iVar7 - (iVar7 >> 0x1f)) * 0x8000) >> 0x10);
  *(short *)(param_1 + 0x28) = sVar1 + (short)(iVar4 * iVar3 >> 0xf);
  *(short *)(param_1 + 0x2a) = sVar1 + (short)(iVar5 * iVar3 >> 0xf);
  FUN_0c1d18cc(auStack_28,param_1);
  FUN_0c1bb34e(param_1,auStack_28);
  return;
}


