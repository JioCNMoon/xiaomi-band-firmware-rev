// TempEnv @ 0xc6b0611  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b05be: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b05c2) */
/* WARNING: Removing unreachable block (ram,0x0c8ac7e4) */
/* WARNING: Removing unreachable block (ram,0x0c8ac7f4) */
/* WARNING: Removing unreachable block (ram,0x0c8ac238) */
/* WARNING: Removing unreachable block (ram,0x0c8ac2b0) */
/* WARNING: Removing unreachable block (ram,0x0c8ac244) */
/* WARNING: Removing unreachable block (ram,0x0c8ac252) */
/* WARNING: Removing unreachable block (ram,0x0c8ac262) */
/* WARNING: Removing unreachable block (ram,0x0c8ac268) */
/* WARNING: Removing unreachable block (ram,0x0c8ac26e) */
/* WARNING: Removing unreachable block (ram,0x0c8ac278) */
/* WARNING: Removing unreachable block (ram,0x0c8ac27e) */
/* WARNING: Removing unreachable block (ram,0x0c8ac256) */
/* WARNING: Removing unreachable block (ram,0x0c8ac298) */
/* WARNING: Removing unreachable block (ram,0x0c8ac284) */
/* WARNING: Removing unreachable block (ram,0x0c8ac7f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TempEnv(int param_1,byte param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  int *piVar7;
  int *piVar6;
  undefined4 auStack_20 [2];
  
  if (param_1 == 0) {
    return;
  }
  if (((((param_1 == 0) || (iVar1 = func_0x0c596478(), iVar1 == 0)) ||
       (iVar1 = func_0x0c597210(param_1,0), iVar1 == 0)) ||
      ((iVar2 = func_0x0c596478(), iVar2 == 0 || (iVar1 = func_0x0c597210(iVar1,0), iVar1 == 0))))
     || (iVar2 = func_0x0c596168(iVar1,_DAT_0c6b05f8), iVar2 == 0)) {
    auStack_20[0] = _DAT_0c6b0604;
    func_0x0ca4ef40(6,0,_DAT_0c6b060c,_DAT_0c6b0608);
    return;
  }
  if (param_3 != 0) {
    iVar2 = (**(code **)(*(int *)(_DAT_0c6b05fc + 0x1c) + 0x58))(_DAT_0c6b0600);
    if (iVar2 == 0) {
      return;
    }
    if (*(int **)(iVar2 + 0x44) == (int *)0x0) {
      return;
    }
    iVar2 = **(int **)(iVar2 + 0x44);
    if (iVar2 == 0) {
      return;
    }
    pbVar3 = (byte *)(**(code **)(iVar2 + 0x90))();
    if (pbVar3 == (byte *)0x0) {
      return;
    }
    if (*(int *)(pbVar3 + 4) == 0) {
      return;
    }
    if (*pbVar3 <= param_2) {
      return;
    }
    uVar4 = func_0x0c597210(param_1,0);
    if ((param_2 != 0) || (iVar2 = func_0x0c596490(uVar4,1), iVar2 == 0)) {
      iVar2 = 1;
      unaff_lr = 0xc6b05c3;
      unaff_r4 = param_1;
      unaff_r5 = param_3;
      unaff_r7 = auStack_20 + 2;
      register0x00000054 = (BADSPACEBASE *)auStack_20;
      goto SUB_0c8ac7a8;
    }
  }
  iVar2 = 0;
SUB_0c8ac7a8:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  piVar6 = (int *)((int)register0x00000054 + -0xc);
  *piVar6 = unaff_r5;
  piVar7 = (int *)((int)register0x00000054 + -0x10);
  *piVar7 = unaff_r4;
  iVar5 = func_0x0c8ac378();
  if (iVar5 != iVar2) {
    func_0x0c8ac068(iVar1,iVar2);
    iVar5 = (uint)*(byte *)(iVar1 + 0x48) << 0x1f;
    if (iVar5 < 0) {
      if (iVar2 == 0) {
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *piVar6 = *piVar7;
        *(int *)((int)register0x00000054 + -0x10) = iVar5;
        func_0x0c596708(iVar1,0);
        *(byte *)(iVar1 + 0x3d) = *(byte *)(iVar1 + 0x3d) & 0xfc | 3;
        return;
      }
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
      *piVar6 = *piVar7;
      *(int *)((int)register0x00000054 + -0x10) = iVar5;
      func_0x0c596708(iVar1,0xff,0);
      *(byte *)(iVar1 + 0x3d) = *(byte *)(iVar1 + 0x3d) & 0xfe;
      return;
    }
  }
  return;
}


