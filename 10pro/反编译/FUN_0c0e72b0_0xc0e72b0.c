// FUN_0c0e72b0 @ 0xc0e72b0  (thumb)

void FUN_0c0e72b0(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int unaff_r5;
  int unaff_r6;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *in_r12;
  int iVar9;
  int iVar10;
  longlong lVar11;
  uint uStack_3c;
  
  if (param_1 < 2) {
    pcVar5 = *(code **)(*(int *)(param_1 * 0x100 + 0x200eea48) + 0x10);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)();
    }
    FUN_0c0e8180(param_1);
    return;
  }
  lVar11 = FUN_0c124180(0x2cb24c10,0x7c,0);
  iVar9 = (int)((ulonglong)lVar11 >> 0x20);
  uVar3 = *(uint *)((int)lVar11 + -0x34);
  if (lVar11 < 0x400000000) {
    if (uVar3 < 2) {
      unaff_r5 = 0x200eeb50;
      param_4 = uVar3 * 0x1e0 + iVar9 * 0x78;
      iVar4 = param_4 + 0x200eeb50;
      unaff_r6 = *(int *)(param_4 + 0x200eeb70);
      in_r12 = (int *)(uVar3 * 0x10);
      uStack_3c = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uStack_3c = getBasePriority();
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      iVar7 = *(int *)(param_4 + 0x200eeb78);
      if (iVar7 != -1) {
        *(int *)(param_4 + 0x200eeb78) = iVar7 + 1;
        if (iVar7 != 0) goto LAB_0c0e7390;
        iVar10 = (int)*(char *)(param_4 + 0x200eeb74) + unaff_r6 * 0x20 + 1;
        iVar8 = *(int *)(iVar10 * 8 + 0x200ee954);
        *(undefined4 *)(param_4 + 0x200eeb80) = 0;
        iVar7 = param_4 + 0x200eeb7c;
        *(int *)(param_4 + 0x200eeb7c) = iVar8;
        if (iVar8 == 0) {
          *(int *)(iVar10 * 8 + 0x200ee954) = iVar7;
          *(int *)(iVar10 * 8 + 0x200ee958) = iVar7;
        }
        else {
          *(int *)(iVar8 + 4) = iVar7;
          *(int *)(iVar10 * 8 + 0x200ee954) = iVar7;
        }
        iVar9 = uVar3 * 0x1e0 + iVar9 * 0x78;
        in_r12 = (int *)(iVar9 + 0x200eeb50);
        iVar9 = *(int *)(iVar9 + 0x200eeba0);
        if (iVar9 == 0) goto LAB_0c0e73ae;
        goto LAB_0c0e7386;
      }
    }
    else {
      FUN_0c124180(0x2cb24c10,0x9f,0);
    }
    iVar7 = 0xc0e7407;
    FUN_0c124180(0x2cb24c10,0x168,0);
LAB_0c0e7406:
    *(int **)(iVar7 + 0x200ee97c) = in_r12;
    *(int **)(iVar7 + 0x200ee980) = in_r12;
  }
  else {
    iVar4 = 0;
    iVar9 = FUN_0c124180(0x2cb24c10,0x9e);
LAB_0c0e73ae:
    piVar1 = (int *)((int)in_r12 + 0x20);
    iVar8 = *piVar1 * 0x100;
    piVar6 = *(int **)(iVar8 + 0x200ee980);
    in_r12 = (int *)(param_4 + 0x50 + unaff_r5);
    iVar7 = *piVar1 << 8;
    if (piVar6 != in_r12) {
      *(int *)(iVar4 + 0x50) = iVar9;
      *(int **)(iVar4 + 0x54) = piVar6;
      if (*(int *)(iVar8 + 0x200ee97c) == 0) goto LAB_0c0e7406;
      *piVar6 = (int)in_r12;
      *(int **)(iVar8 + 0x200ee980) = in_r12;
    }
  }
LAB_0c0e7386:
  FUN_0c142194(param_4 + 0x58 + unaff_r5);
LAB_0c0e7390:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uStack_3c & 0xff);
  }
  FUN_0c0e8180(unaff_r6);
  return;
}


