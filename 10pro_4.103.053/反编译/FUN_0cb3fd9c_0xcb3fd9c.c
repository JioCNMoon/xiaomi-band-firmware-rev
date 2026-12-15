// FUN_0cb3fd9c @ 0xcb3fd9c  (thumb)

undefined1 * FUN_0cb3fd9c(undefined1 *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iStack_30;
  uint uStack_2c;
  
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    iVar6 = 0x2ce1cceb;
  }
  else {
    iVar6 = 0x2ce1cd10;
  }
  if ((int)param_2 < 2) {
    param_2 = 10;
  }
  else if (0x24 < (int)param_2) {
    return (undefined1 *)0x0;
  }
  iVar1 = FUN_0cb3fce8(param_3,param_2);
  if (param_1 == (undefined1 *)0x0) {
    param_1 = (undefined1 *)(*pcRam200f1244)(iVar1 + 2);
  }
  iVar1 = *(int *)(param_3 + 4);
  bVar8 = iVar1 < 0;
  if (iVar1 == 0) {
    param_1[1] = 0;
    *param_1 = 0x30;
  }
  else {
    if (bVar8) {
      *param_1 = 0x2d;
      iVar1 = -iVar1;
    }
    uVar7 = (uint)bVar8;
    iVar2 = FUN_0cb3dfb4(param_2);
    pbVar5 = param_1 + uVar7;
    if (iVar2 == 0) {
      iStack_30 = 1;
      uStack_2c = param_2;
      do {
        uStack_2c = param_2 * uStack_2c;
        iStack_30 = iStack_30 + 1;
      } while ((int)((ulonglong)param_2 * (ulonglong)uStack_2c >> 0x20) == 0);
      uVar3 = FUN_0cb3df50(iVar1);
      uVar4 = FUN_0cb3e258(uVar3,*(undefined4 *)(param_3 + 8),iVar1);
      iVar1 = FUN_0cb3ea5e(pbVar5,param_2,&iStack_30,uVar4,iVar1);
      (*pcRam200f1248)(uVar3,0);
    }
    else {
      iVar1 = FUN_0cb3e01e(pbVar5,iVar2,*(undefined4 *)(param_3 + 8),iVar1);
    }
    uVar7 = uVar7 + iVar1;
    for (; (uint)((int)pbVar5 - (int)param_1) < uVar7; pbVar5 = pbVar5 + 1) {
      *pbVar5 = *(byte *)(iVar6 + (uint)*pbVar5);
    }
    param_1[uVar7] = 0;
  }
  return param_1;
}


