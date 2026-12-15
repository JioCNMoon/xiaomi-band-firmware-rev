// FUN_0ca67ca8 @ 0xca67ca8  (thumb)

int FUN_0ca67ca8(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_r9;
  
  piVar2 = piRam200b8060;
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((param_1[1] & 4) == 0) {
    uVar3 = *param_1;
    *param_1 = uVar3 - 1;
    if (0 < (int)uVar3) goto LAB_0ca67d1a;
LAB_0ca67d32:
    unaff_r9 = piVar2[0x1f];
    if (unaff_r9 != 0) goto LAB_0ca67db8;
    piVar2[0x1f] = (int)param_1;
    *(undefined2 *)((int)piVar2 + 0x52) = 0;
    if (piVar2[0xd] < 1) goto LAB_0ca67dc2;
    FUN_0ca66738(piVar2);
    *(undefined1 *)(piVar2 + 0x12) = 5;
    if (piVar2[0xe] < 1) goto LAB_0ca67dcc;
    for (piVar5 = (int *)param_1[2]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if (piVar5[0xe] < piVar2[0xe]) {
        puVar6 = (undefined4 *)piVar5[1];
        if (puVar6 == (undefined4 *)0x0) {
          *piVar2 = (int)piVar5;
          piVar2[1] = 0;
          piVar5[1] = (int)piVar2;
          param_1[2] = (uint)piVar2;
        }
        else {
          *piVar2 = (int)piVar5;
          piVar2[1] = (int)puVar6;
          *puVar6 = piVar2;
          piVar5[1] = (int)piVar2;
        }
        goto LAB_0ca67d76;
      }
    }
    puVar6 = (undefined4 *)param_1[3];
    unaff_r9 = 0;
    if (puVar6 == (undefined4 *)0x0) goto LAB_0ca67dd8;
    *piVar2 = 0;
    piVar2[1] = (int)puVar6;
    *puVar6 = piVar2;
    param_1[3] = (uint)piVar2;
  }
  else {
    uVar3 = *param_1;
    *param_1 = uVar3 | 0x80000000;
    uVar3 = uVar3 & 0x7fffffff;
    if (uVar3 != piRam200b8060[0xd]) {
      if ((uVar3 == 0x7fffffff) || (iVar4 = FUN_0ca6682c(), iVar4 == 0)) {
        uVar3 = piVar2[0xd];
        if (param_1[2] != 0) {
          uVar3 = uVar3 | 0x80000000;
        }
        *param_1 = uVar3;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar7 & 0xff);
        }
        return 0;
      }
      FUN_0ca668c4();
      goto LAB_0ca67d32;
    }
    FUN_0ca3dfe4(0x2ccff348,0x66,0,piRam200b8060[0xd],param_4);
LAB_0ca67db8:
    FUN_0ca3dfe4(0x2ccff348,0xb4,0);
LAB_0ca67dc2:
    FUN_0ca3dfe4(0x2ccff348,0xdb,unaff_r9);
LAB_0ca67dcc:
    FUN_0ca3dfe4(0x2ccfef30,0x1f0);
LAB_0ca67dd8:
    *piVar2 = unaff_r9;
    piVar2[1] = 0;
    param_1[2] = (uint)piVar2;
    param_1[3] = (uint)piVar2;
  }
LAB_0ca67d76:
  FUN_0ca67360(piRam200b8060,piVar2);
  if (*(short *)((int)piVar2 + 0x52) != 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
    return -(int)*(short *)((int)piVar2 + 0x52);
  }
LAB_0ca67d1a:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar7 & 0xff);
  }
  return 0;
}


