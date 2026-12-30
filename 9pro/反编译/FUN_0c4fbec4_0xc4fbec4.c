// FUN_0c4fbec4 @ 0xc4fbec4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5013e4) */
/* WARNING: Removing unreachable block (ram,0x0c5013e6) */
/* WARNING: Removing unreachable block (ram,0x0c5013fc) */
/* WARNING: Removing unreachable block (ram,0x0c501400) */

undefined1 * FUN_0c4fbec4(undefined4 param_1,undefined1 *param_2,int param_3)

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
  
  FUN_0c4fbaf8(param_1,param_3);
  uVar5 = 0x10;
  iVar1 = func_0x0c501328(param_3 + 0x10,0x10);
  if (param_2 == (undefined1 *)0x0) {
    param_2 = (undefined1 *)(*pcRam200af780)(iVar1 + 2);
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
    iVar2 = func_0x0c4ff5f4(0x10);
    pbVar6 = param_2 + uVar7;
    if (iVar2 == 0) {
      iStack_30 = 1;
      do {
        uVar5 = uVar5 * 0x10;
        iStack_30 = iStack_30 + 1;
      } while ((int)((ulonglong)uVar5 * 0x10 >> 0x20) == 0);
      uStack_2c = uVar5;
      uVar3 = FUN_0c4ff590(iVar1);
      uVar4 = func_0x0c4ff898(uVar3,*(undefined4 *)(param_3 + 0x18),iVar1);
      iVar1 = func_0x0c50009e(pbVar6,0x10,&iStack_30,uVar4,iVar1);
      (*pcRam200af784)(uVar3,0);
    }
    else {
      iVar1 = FUN_0c4ff65e(pbVar6,iVar2,*(undefined4 *)(param_3 + 0x18),iVar1);
    }
    uVar7 = uVar7 + iVar1;
    for (; (uint)((int)pbVar6 - (int)param_2) < uVar7; pbVar6 = pbVar6 + 1) {
      *pbVar6 = *(byte *)(*pbVar6 + 0x2c7c307d);
    }
    param_2[uVar7] = 0;
  }
  return param_2;
}


