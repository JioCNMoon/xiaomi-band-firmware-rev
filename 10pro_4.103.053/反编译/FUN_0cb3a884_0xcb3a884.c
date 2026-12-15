// FUN_0cb3a884 @ 0xcb3a884  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb3fda4) */
/* WARNING: Removing unreachable block (ram,0x0cb3fda6) */
/* WARNING: Removing unreachable block (ram,0x0cb3fdbc) */
/* WARNING: Removing unreachable block (ram,0x0cb3fdc0) */

undefined1 * FUN_0cb3a884(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  int iStack_30;
  uint uStack_2c;
  
  FUN_0cb3a4b8(param_1,param_3);
  uVar5 = 0x10;
  iVar1 = FUN_0cb3fce8(param_3 + 0x10,0x10);
  if (param_2 == (undefined1 *)0x0) {
    param_2 = (undefined1 *)(*pcRam200f1244)(iVar1 + 2);
  }
  iVar1 = *(int *)(param_3 + 0x14);
  bVar8 = iVar1 < 0;
  if (iVar1 == 0) {
    param_2[1] = 0;
    *param_2 = 0x30;
  }
  else {
    if (bVar8) {
      *param_2 = 0x2d;
      iVar1 = -iVar1;
    }
    uVar7 = (uint)bVar8;
    iVar2 = FUN_0cb3dfb4(0x10);
    pbVar6 = param_2 + uVar7;
    if (iVar2 == 0) {
      iStack_30 = 1;
      do {
        uVar5 = uVar5 * 0x10;
        iStack_30 = iStack_30 + 1;
      } while ((int)((ulonglong)uVar5 * 0x10 >> 0x20) == 0);
      uStack_2c = uVar5;
      uVar3 = FUN_0cb3df50(iVar1);
      uVar4 = FUN_0cb3e258(uVar3,*(undefined4 *)(param_3 + 0x18),iVar1);
      iVar1 = FUN_0cb3ea5e(pbVar6,0x10,&iStack_30,uVar4,iVar1);
      (*pcRam200f1248)(uVar3,0);
    }
    else {
      iVar1 = FUN_0cb3e01e(pbVar6,iVar2,*(undefined4 *)(param_3 + 0x18),iVar1);
    }
    uVar7 = uVar7 + iVar1;
    for (; (uint)((int)pbVar6 - (int)param_2) < uVar7; pbVar6 = pbVar6 + 1) {
      *pbVar6 = *(byte *)(*pbVar6 + 0x2ce1cd10);
    }
    param_2[uVar7] = 0;
  }
  return param_2;
}


