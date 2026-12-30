// FUN_0c14a18c @ 0xc14a18c  (thumb)

undefined4
FUN_0c14a18c(int *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  byte bVar8;
  longlong lVar10;
  undefined4 uVar9;
  
  if (-1 < param_4) {
    lVar10 = FUN_0c142174();
    piVar2 = piRam200c89f0;
    if ((param_1 != (int *)0x0) && (param_5 != 0)) {
      lVar10 = lVar10 + CONCAT44(param_4 + (uint)(0xfffffffe < param_3),param_3 + 1);
      uVar7 = (uint)lVar10;
      iVar3 = (int)((ulonglong)lVar10 >> 0x20);
      bVar8 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar9 = getBasePriority();
        bVar8 = (byte)uVar9;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar5 = param_1[3];
      if (iVar5 != 0) {
        iVar4 = *param_1;
        *(int *)param_1[1] = iVar4;
        *(int *)(iVar4 + 4) = param_1[1];
        *param_1 = 0;
        param_1[1] = 0;
        param_1[3] = 0;
      }
      piVar6 = piRam200c89f0;
      while ((piVar6 != (int *)0x200c89ec &&
             (-1 < (int)((iVar3 - piVar6[5]) - (uint)(uVar7 < (uint)piVar6[4]))))) {
        piVar6 = (int *)piVar6[1];
      }
      *param_1 = *piVar6;
      param_1[1] = (int)piVar6;
      iVar4 = iRam200f6af8;
      *(int **)(*piVar6 + 4) = param_1;
      *piVar6 = (int)param_1;
      param_1[3] = param_5;
      param_1[4] = uVar7;
      param_1[2] = param_6;
      param_1[5] = iVar3;
      if ((iVar4 == 0) && ((iVar5 != 0 && piVar2 == param_1 || (param_1 == piRam200c89f0)))) {
        FUN_0c14659c();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar8);
      }
      return 0;
    }
  }
  return 0xffffffea;
}


