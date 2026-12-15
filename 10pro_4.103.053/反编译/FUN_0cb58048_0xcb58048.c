// FUN_0cb58048 @ 0xcb58048  (thumb)

int FUN_0cb58048(int param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar8 = FUN_0cb57fca();
  sVar7 = (short)uVar8;
  uVar9 = FUN_0cb57fca((int)((ulonglong)uVar8 >> 0x20));
  iVar3 = (int)(short)(param_1 << ((uint)uVar8 & 0xff));
  iVar4 = (int)(short)((int)((ulonglong)uVar9 >> 0x20) << ((uint)uVar9 & 0xff));
  if (iVar4 < iVar3) {
    sVar7 = sVar7 + -1;
  }
  *param_3 = sVar7 - (short)uVar9;
  if (iVar4 < iVar3) {
    iVar3 = iVar3 >> 1;
  }
  iVar2 = 0;
  sVar7 = 0xf;
  do {
    iVar5 = iVar3 * 2;
    iVar1 = iVar3 * -2;
    sVar6 = (short)(iVar2 << 1);
    sVar7 = sVar7 + -1;
    iVar3 = iVar5;
    if (iVar4 == iVar5 || iVar4 + iVar1 < 0 != SBORROW4(iVar4,iVar5)) {
      sVar6 = sVar6 + 1;
      iVar3 = iVar5 - iVar4;
    }
    iVar2 = (int)sVar6;
  } while (sVar7 != 0);
  return iVar2;
}


