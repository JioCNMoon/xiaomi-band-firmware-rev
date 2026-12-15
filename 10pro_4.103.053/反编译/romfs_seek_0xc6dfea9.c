// romfs_seek @ 0xc6dfea9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int romfs_seek(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r7;
  int extraout_r12;
  undefined4 unaff_lr;
  
  piVar4 = _DAT_0c6dff30;
  if (param_3 == (undefined1 *)0x0) {
    return param_1;
  }
  iVar7 = *_DAT_0c6dff30;
  *(undefined1 *)(iVar7 + 8) = *param_3;
  func_0x0c595e30(iVar7 + 9,param_3 + 1);
  iVar7 = *piVar4;
  uVar1 = param_3[0xb];
  *(undefined1 *)(iVar7 + 0x14) = uVar1;
  uVar3 = *(ushort *)(param_3 + 0xc);
  *(char *)(iVar7 + 0x15) = (char)(uVar3 >> 8);
  uVar2 = param_3[0xc];
  *(undefined1 *)(iVar7 + 0x16) = uVar2;
  if (param_2 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined1 *)(param_2 + 1);
  }
  *(undefined1 *)(iVar7 + 0x13) = uVar8;
  *(undefined1 *)(iVar7 + 0x17) = 1;
  func_0x0ca4ef40(6,0,_DAT_0c6dff3c,_DAT_0c6dff38,_DAT_0c6dff34,*(undefined1 *)(iVar7 + 9),
                  *(undefined1 *)(iVar7 + 10),*(undefined1 *)(iVar7 + 0xb),
                  *(undefined1 *)(iVar7 + 0xc),uVar1,uVar8,uVar3 >> 8,uVar2);
  iVar7 = *piVar4;
  if (*(char *)(iVar7 + 0x28) == '\0') {
    return iVar7;
  }
  piVar4 = (int *)(iVar7 + 0x18);
  if (piVar4 == (int *)0x0) {
LAB_0ca46370:
    puVar5 = (undefined4 *)func_0x0ca40254();
    *puVar5 = 0x16;
    return -1;
  }
  iVar6 = *piVar4;
  if ((*(uint *)(iVar7 + 0x1c) & 4) != 0) {
    func_0x0ca3dfe4(_DAT_0ca46380,0x2a5,0,piVar4,*(char *)(iVar7 + 0x28),unaff_r4,unaff_r7,unaff_lr)
    ;
    goto LAB_0ca46370;
  }
  if (-1 < iVar6) {
    if (iVar6 == 0x7fffffff) {
      iVar7 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piVar4);
    iVar9 = *piVar4;
    iVar7 = extraout_r12;
    if (iVar9 == iVar6) {
      *piVar4 = iVar6 + 1;
      iVar7 = 0;
    }
    if (iVar9 == iVar6 && iVar7 == 0) {
      return 0;
    }
  }
  iVar7 = func_0x0ca67ffc(piVar4);
  if (-1 < iVar7) {
    return iVar7;
  }
  iVar7 = -iVar7;
LAB_0ca46358:
  piVar4 = (int *)func_0x0ca40254();
  *piVar4 = iVar7;
  return -1;
}


