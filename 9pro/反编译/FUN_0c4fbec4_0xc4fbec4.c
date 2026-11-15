//  @ 0xc4fbec4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5013e4) */
/* WARNING: Removing unreachable block (ram,0x0c5013e6) */
/* WARNING: Removing unreachable block (ram,0x0c5013fc) */
/* WARNING: Removing unreachable block (ram,0x0c501400) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0c4fbec4(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  bool bVar9;
  int iStack_30;
  uint uStack_2c;
  
  FUN_0c4fbaf8(param_1,param_3);
  iVar1 = _DAT_0c5014c8;
  uVar6 = 0x10;
  iVar2 = func_0x0c501328(param_3 + 0x10,0x10);
  if (param_2 == (undefined1 *)0x0) {
    param_2 = (undefined1 *)(*(code *)*_DAT_0c5014bc)(iVar2 + 2);
  }
  iVar2 = *(int *)(param_3 + 0x14);
  bVar9 = iVar2 < 0;
  if (iVar2 == 0) {
    param_2[1] = 0;
    *param_2 = 0x30;
  }
  else {
    if (bVar9) {
      *param_2 = 0x2d;
      iVar2 = -iVar2;
    }
    uVar8 = (uint)bVar9;
    iVar3 = func_0x0c4ff5f4(0x10);
    pbVar7 = param_2 + uVar8;
    if (iVar3 == 0) {
      iStack_30 = 1;
      do {
        uVar6 = uVar6 * 0x10;
        iStack_30 = iStack_30 + 1;
      } while ((int)((ulonglong)uVar6 * 0x10 >> 0x20) == 0);
      uStack_2c = uVar6;
      uVar4 = func_0x0c4ff590(iVar2);
      uVar5 = func_0x0c4ff898(uVar4,*(undefined4 *)(param_3 + 0x18),iVar2);
      iVar2 = func_0x0c50009e(pbVar7,0x10,&iStack_30,uVar5,iVar2);
      (*(code *)*_DAT_0c5014c0)(uVar4,0);
    }
    else {
      iVar2 = func_0x0c4ff65e(pbVar7,iVar3,*(undefined4 *)(param_3 + 0x18),iVar2);
    }
    uVar8 = uVar8 + iVar2;
    for (; (uint)((int)pbVar7 - (int)param_2) < uVar8; pbVar7 = pbVar7 + 1) {
      *pbVar7 = *(byte *)(iVar1 + (uint)*pbVar7);
    }
    param_2[uVar8] = 0;
  }
  return param_2;
}


