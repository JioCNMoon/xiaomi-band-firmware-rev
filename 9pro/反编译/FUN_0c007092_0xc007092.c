// FUN_0c007092 @ 0xc007092  (thumb)

int FUN_0c007092(int param_1,int param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iStack_24;
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    param_1 = 10;
  }
  iStack_24 = param_4;
  uStack_20 = param_3;
  uVar3 = FUN_0c00b4a0();
  uVar4 = FUN_0c00b4a0();
  uVar9 = ((uVar3 >> 2) * param_1) / 1000;
  uVar5 = LD2OS_writeFile();
  if (param_2 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = &iStack_24;
  }
  iVar6 = Gh3x2xDemoFunctionSampleRateSet((param_1 * (uVar4 >> 2)) / 1000,piVar8);
  BreamHelper_EnableBlindGalSearch(uVar5);
  lVar1 = (ulonglong)uVar4 * (ulonglong)uVar9;
  iVar7 = func_0x0c00b7ac((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar6,0);
  if (param_2 == 0) {
    iVar7 = ((iVar7 + 500000U) / 1000000) * 1000000;
  }
  else if (iStack_24 != 0) {
    lVar1 = (ulonglong)(uVar9 * 100) * (ulonglong)uVar4;
    lVar2 = (ulonglong)(uint)(iStack_24 * 100) * (ulonglong)(uVar3 >> 2);
    iVar7 = func_0x0c00b7ac((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),iVar7,0);
    iVar7 = func_0x0c00b7ac((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar6 * 100 - iVar7,0);
  }
  return iVar7;
}


