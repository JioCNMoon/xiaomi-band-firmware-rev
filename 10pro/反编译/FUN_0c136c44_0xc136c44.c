// FUN_0c136c44 @ 0xc136c44  (thumb)

void FUN_0c136c44(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  
  iVar5 = *param_2;
  if (*param_3 == -4) {
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar6 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    piVar3 = (int *)param_2[10];
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      do {
        piVar3 = (int *)*piVar3;
        iVar4 = iVar4 + 1;
      } while (piVar3 != (int *)0x0);
    }
    piVar3 = (int *)param_2[0xc];
    if (piVar3 != (int *)0x0) {
      iVar2 = 0;
      do {
        piVar3 = (int *)*piVar3;
        iVar2 = iVar2 + 1;
      } while (piVar3 != (int *)0x0);
      iVar4 = iVar4 + iVar2;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    *param_1 = iVar4;
    param_1[1] = iVar4 * iVar5;
    return;
  }
  if (*param_3 == -3) {
    iVar4 = param_2[0x10];
    iVar5 = iVar4 * iVar5;
  }
  else {
    iVar5 = 0;
    iVar4 = iVar5;
  }
  *param_1 = iVar4;
  param_1[1] = iVar5;
  return;
}


