// FUN_0c820340 @ 0xc820340  (thumb)

undefined4 FUN_0c820340(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_160 [48];
  int iStack_130;
  
  iVar2 = FUN_0c2807d8(uRam200fdf10,auStack_160,0x2cbbc578,0);
  if (iVar2 < 0) {
    FUN_0c27f214(auStack_160);
    FUN_0ca4ef40(3,0,0x2ccb03d8,0x2ccb1358,0x2cdecb00);
    uVar3 = 0xffffffff;
  }
  else {
    uVar5 = *(uint *)(iStack_130 + 8);
    iVar2 = *(int *)(iStack_130 + 0x1c);
    uVar4 = *(uint *)(iStack_130 + 0x18);
    iVar6 = *(int *)(iStack_130 + 0xc);
    lVar1 = (ulonglong)uVar5 * (ulonglong)uVar4;
    *param_1 = (int)lVar1;
    param_1[1] = uVar4 * iVar6 + uVar5 * iVar2 + (int)((ulonglong)lVar1 >> 0x20);
    FUN_0c27f214(auStack_160);
    FUN_0ca4ef40(6,0,0x2ccb03f8,0x2ccb1358,0x2cdecb00);
    uVar3 = 0;
  }
  return uVar3;
}


