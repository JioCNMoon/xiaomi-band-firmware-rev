/* GBF @ 0xc0a4e00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GBF(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  undefined8 uVar3;
  
  func_0x0c0a9ff4(param_1,_DAT_0c0a4e28);
  uVar3 = func_0x0c0a84d4();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  sVar1 = *(short *)(param_4 + unaff_r5);
  *(char *)(unaff_r10 + 10) = (char)unaff_r5;
  *(char *)(iVar2 + 10) = (char)((ulonglong)uVar3 >> 0x20);
  *(short *)(unaff_r6 + 0x2e) = (short)uVar3;
  *(short *)(iVar2 + 0x30) = (short)uVar3;
  *(short *)((int)sVar1 + (int)uVar3) = (short)unaff_r10;
  *(short *)(unaff_r6 + 0x3a) = (short)unaff_r10;
  iVar2 = func_0x0c0a416c();
  *(int *)(iVar2 + 0x10) = (int)uVar3;
  return;
}

