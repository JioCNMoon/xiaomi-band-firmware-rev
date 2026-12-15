// FUN_0c23e108 @ 0xc23e108  (thumb)

ulonglong FUN_0c23e108(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,longlong *param_6)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  int iVar6;
  int *piVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  
  uVar3 = *(uint *)((int)param_6 + 4);
  lVar1 = *param_6;
  lVar11 = *param_6;
  if (uVar3 < 0xfffffff5) {
    lVar1 = *param_6;
    if (uVar3 + 0xb < 0x12) {
      lVar1 = *param_6;
      if (3 < (int)uVar3) {
        if (uVar3 != 6) goto LAB_0c23e210;
        return 0x600000000;
      }
      goto LAB_0c23e128;
    }
LAB_0c23e1c8:
    uVar5 = (undefined4)lVar1;
    iVar6 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
    iVar8 = FUN_0ca9d940(uVar5,iVar6,uVar5,iVar6);
    if (iVar8 == 0) {
      iVar8 = FUN_0ca9d8f0(uVar5,iVar6,0,0xc3e00000);
      if ((iVar8 != 0) || (iVar8 = FUN_0ca9d92c(uVar5,iVar6,0,0x43e00000), iVar8 != 0))
      goto LAB_0c23e202;
      uVar9 = FUN_0ca9de14(uVar5,iVar6);
      goto LAB_0c23e130;
    }
    iVar8 = *(int *)(param_1 + 0x10);
    uVar9 = FUN_0c23cc38(param_1,0x14,param_3,param_4,0x14);
    if ((int)(uVar9 >> 0x20) == 6) {
      return uVar9;
    }
    uVar3 = 0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
LAB_0c23e128:
    while (lVar11 = lVar1, lVar11 < 0) {
LAB_0c23e210:
      do {
        uVar5 = (undefined4)((ulonglong)lVar11 >> 0x20);
        lVar11 = FUN_0c2217d4(param_1,uVar5,(int)lVar11,uVar5);
        iVar8 = (int)((ulonglong)lVar11 >> 0x20);
        if (iVar8 == 6) {
          return 0x600000000;
        }
        lVar1 = lVar11;
        if (0x11 < iVar8 + 0xbU) goto LAB_0c23e1c8;
      } while (0x3ffffffff < lVar11);
    }
    uVar9 = (ulonglong)(int)lVar11;
LAB_0c23e130:
    uVar4 = (uint)(uVar9 >> 0x20);
    uVar3 = (uint)uVar9;
    if (0x1fffffffffffff < uVar9) {
LAB_0c23e202:
      FUN_0c22b8a0(param_1,0x2cbe24e4);
      return 0x600000000;
    }
    iVar8 = *(int *)(param_1 + 0x10);
    uVar9 = FUN_0c23cc38(param_1,0x14,param_3,param_4,0x14);
    if ((int)(uVar9 >> 0x20) == 6) {
      return uVar9;
    }
    if (uVar4 != 0 || uVar4 < (0x7fffffff < uVar3)) {
      FUN_0c22b8a0(param_1,0x2cbe29e0);
      puVar2 = (uint *)0x0;
      uVar5 = extraout_r1;
      goto LAB_0c23e234;
    }
  }
  puVar2 = (uint *)(*(code *)**(undefined4 **)(param_1 + 0x10))
                             (*(undefined4 **)(param_1 + 0x10) + 4,0x1c);
  if (puVar2 == (uint *)0x0) {
    FUN_0c22c470(param_1);
    uVar5 = extraout_r1_00;
  }
  else {
    *puVar2 = uVar3;
    uVar4 = uVar3;
    if ((int)uVar3 < 1) {
      uVar4 = 1;
    }
    if (*(code **)(iVar8 + 0xb8) == (code *)0x0) {
      uVar10 = FUN_0c2361d0(param_1,uVar4);
      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
      puVar2[2] = (uint)uVar10;
      if ((uint)uVar10 != 0) goto LAB_0c23e196;
    }
    else {
      uVar10 = (**(code **)(iVar8 + 0xb8))(*(undefined4 *)(iVar8 + 0xc4));
      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar4 = (uint)uVar10;
      puVar2[2] = uVar4;
      if (uVar4 != 0) {
        func_0x0c596e18(uVar4,0,uVar3);
LAB_0c23e196:
        puVar2[3] = (uint)(puVar2 + 3);
        puVar2[4] = (uint)(puVar2 + 3);
        puVar2[6] = 0xc20fdfd;
        *(undefined2 *)(puVar2 + 1) = 0x100;
        puVar2[5] = 0;
        if ((int)(uVar9 >> 0x20) == -1) {
          *(uint **)((int)uVar9 + 0x20) = puVar2;
          return uVar9;
        }
        return uVar9;
      }
    }
  }
LAB_0c23e234:
  piVar7 = (int *)uVar9;
  if ((0xfffffff4ffffffff < uVar9) && (iVar8 = *piVar7, *piVar7 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar7,(int)(uVar9 >> 0x20));
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar2);
  return 0x600000000;
}


