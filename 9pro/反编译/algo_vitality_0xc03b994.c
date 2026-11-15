// algo_vitality @ 0xc03b994  (thumb)

undefined4 algo_vitality(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int extraout_r1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  byte bVar9;
  undefined4 uVar10;
  
  iVar7 = iRam200b11d0;
  uVar8 = (undefined1)param_2;
  if (0xfe < param_2 - 1U) {
    return 0xffffffea;
  }
  bVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = getBasePriority();
    bVar9 = (byte)uVar10;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar6 = (uint)*(byte *)(param_1 + 7);
  if (uVar6 == 2) {
    if (param_2 <= (int)(uint)*(byte *)(iRam200b11d0 + 0x10)) {
      iVar7 = FUN_0c03b75c(param_1,0,param_3,(uint)*(byte *)(iRam200b11d0 + 0x10),param_4);
      if (iVar7 == 0) {
        *(undefined1 *)(param_1 + 4) = uVar8;
        iVar7 = FUN_0c03b590(param_1);
        if (iVar7 == 0) goto LAB_0c03b9dc;
        uVar10 = 0x104;
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        uVar10 = 0xf8;
      }
LAB_0c03b9be:
      func_0x0c064b8a(0x2c5d8e17,uVar10);
      param_2 = extraout_r1;
      goto LAB_0c03b9c4;
    }
    iVar3 = FUN_0c03b960();
joined_r0x0c03b9fe:
    if (iVar3 != 0) {
      func_0x0c06ec7c(iRam200b11d0,iVar7);
    }
  }
  else {
    if (uVar6 == 3) {
      iVar3 = *param_1;
      if (iVar3 == 0) {
        uVar10 = 0x86;
        goto LAB_0c03b9be;
      }
LAB_0c03b9c4:
      iVar7 = iRam200b11d0;
      if (param_2 <= (int)(uint)*(byte *)(iVar3 + 0x10)) {
        iVar3 = FUN_0c03b960();
        goto joined_r0x0c03b9fe;
      }
    }
    else {
      uVar4 = (uint)*(byte *)(uVar6 * 8 + 0x2c5da66c);
      piVar2 = *(int **)(uVar6 * 8 + 0x2c5da668);
      if ((int)(uVar4 << 0x1c) < 0) {
        piVar2 = (int *)((int)piVar2 + param_1[0x13]);
      }
      if ((int)(uVar4 << 0x1f) < 0) {
        iVar7 = *param_1;
        piVar5 = (int *)param_1[1];
        if (piVar5 == (int *)0x0) {
          *piVar2 = iVar7;
        }
        else {
          *piVar5 = iVar7;
        }
        if (iVar7 == 0) {
          piVar2[1] = (int)piVar5;
        }
        else {
          *(int **)(iVar7 + 4) = piVar5;
        }
        *param_1 = 0;
        param_1[1] = 0;
        *(undefined1 *)(param_1 + 4) = uVar8;
        FUN_0c03b538(param_1);
        goto LAB_0c03b9dc;
      }
    }
    *(undefined1 *)(param_1 + 4) = uVar8;
  }
LAB_0c03b9dc:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar9);
  }
  return 0;
}


