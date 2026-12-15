// FUN_0c9e1f2c @ 0xc9e1f2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9e1aca) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ab6) */
/* WARNING: Removing unreachable block (ram,0x0c9e1aae) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ab2) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ad4) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ada) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ae6) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b28) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b2c) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b30) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b34) */
/* WARNING: Removing unreachable block (ram,0x0c9e1bc0) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b86) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b8a) */
/* WARNING: Removing unreachable block (ram,0x0c9e1bd0) */
/* WARNING: Removing unreachable block (ram,0x0c9e1be0) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b8e) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b92) */
/* WARNING: Removing unreachable block (ram,0x0c9e1bf0) */
/* WARNING: Removing unreachable block (ram,0x0c9e1c00) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b96) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b9a) */
/* WARNING: Removing unreachable block (ram,0x0c9e1c10) */
/* WARNING: Removing unreachable block (ram,0x0c9e1c20) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b9e) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ba2) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ba4) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ba8) */

undefined4 FUN_0c9e1f2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if (uVar3 == 0) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    iVar4 = iRam200b8060;
    if (iRam200b8060 != param_1) goto LAB_0c9e1f44;
  }
  else {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    iVar4 = iRam200b9284;
    if (iRam200b9284 != param_1) goto LAB_0c9e1f44;
  }
  if (uVar3 != 0xe) {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uRame000ed04 = uRame000ed04 | 0x10000000;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    return 0xe000ed04;
  }
LAB_0c9e1f44:
  iVar2 = *(int *)(param_1 + 0xcc);
  *(int *)(param_1 + 200) = iVar2;
  *(int *)(param_1 + 0xcc) = iVar2 + -0xe0;
  func_0x0cbbb388(iVar2 + -0xe0,iVar2,0xe0,iVar4,param_4);
  **(int **)(param_1 + 0xcc) = (int)(*(int **)(param_1 + 0xcc) + 0x38);
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x90) = 0xc9e786d;
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 4) = 0x80;
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x94) = 0x1000000;
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x8c) = 0;
  return 0x80;
}


