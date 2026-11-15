/* anyauth @ 0xc21c6b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int anyauth(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_r12;
  undefined4 uVar7;
  longlong lVar8;
  code *pcVar9;
  uint uStack_14;
  
  puVar6 = (undefined4 *)((ulonglong)_DAT_0c21c700 * (ulonglong)param_1);
  uStack_14 = (uint)((ulonglong)_DAT_0c21c700 * (ulonglong)param_1 >> 0x26);
  do {
    iVar2 = func_0x0c1316e4(&uStack_14,&uStack_14);
    if (iVar2 != -1) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    piVar1 = (int *)func_0x0c124610();
  } while (*piVar1 == 4);
  uVar7 = 0xc21c701;
  lVar8 = func_0x0c1241d4(uRam0c21c708,0x69c,0);
  pcVar9 = pcRam0c21ca50;
  iVar5 = (int)((ulonglong)lVar8 >> 0x20);
  iVar2 = -(int)lVar8;
  if (lVar8 < 0x100000000) {
    iVar4 = iVar5;
    uVar3 = func_0x0c149734(iVar2,iVar5,(int)puVar6 >> 1);
    iVar4 = func_0x0c146918(uVar3,iVar2,iVar5,0,puVar6,pcVar9,iVar4,uVar7);
    if (iVar4 < iVar5) {
      *(undefined4 *)(iVar2 + iVar4 * 4) = 0;
    }
    return iVar4;
  }
  iVar2 = *(int *)(in_r12 + 0x88);
  if (((*(uint *)(in_r12 + 0x5c) & 3) == 0) && (iVar2 != -1)) {
    *(undefined4 *)(iVar5 + 4) = *puVar6;
    iVar2 = (*pcVar9)(iVar2,iVar5,iVar5 + 4);
    if (iVar2 != 0) {
      piVar1 = (int *)func_0x0c124610();
      return -*piVar1;
    }
    *puVar6 = *(undefined4 *)(iVar5 + 4);
    iVar2 = 0;
  }
  else {
    iVar2 = -9;
  }
  return iVar2;
}

