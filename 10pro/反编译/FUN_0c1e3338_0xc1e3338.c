// FUN_0c1e3338 @ 0xc1e3338  (thumb)

ulonglong FUN_0c1e3338(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,longlong *param_6)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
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
        if (uVar3 != 6) goto LAB_0c1e3442;
        return 0x600000000;
      }
      goto LAB_0c1e3358;
    }
LAB_0c1e33fa:
    uVar5 = (undefined4)lVar1;
    iVar6 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
    iVar8 = FUN_0c67e3e0(uVar5,iVar6,uVar5,iVar6);
    if (iVar8 == 0) {
      iVar8 = FUN_0c67e390(uVar5,iVar6,0,0xc3e00000);
      if ((iVar8 != 0) || (iVar8 = FUN_0c67e3cc(uVar5,iVar6,0,0x43e00000), iVar8 != 0))
      goto LAB_0c1e3434;
      uVar9 = _fusion_center_update_device(uVar5,iVar6);
      goto LAB_0c1e3360;
    }
    iVar8 = *(int *)(param_1 + 0x10);
    uVar9 = FUN_0c1e1988(param_1,0x14,param_3,param_4,0x14);
    if ((int)(uVar9 >> 0x20) == 6) {
      return uVar9;
    }
    uVar3 = 0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
LAB_0c1e3358:
    while (lVar11 = lVar1, lVar11 < 0) {
LAB_0c1e3442:
      do {
        uVar5 = (undefined4)((ulonglong)lVar11 >> 0x20);
        lVar11 = FUN_0c1c4fdc(param_1,uVar5,(int)lVar11,uVar5);
        iVar8 = (int)((ulonglong)lVar11 >> 0x20);
        if (iVar8 == 6) {
          return 0x600000000;
        }
        lVar1 = lVar11;
        if (0x11 < iVar8 + 0xbU) goto LAB_0c1e33fa;
      } while (0x3ffffffff < lVar11);
    }
    uVar9 = (ulonglong)(int)lVar11;
LAB_0c1e3360:
    uVar4 = (uint)(uVar9 >> 0x20);
    uVar3 = (uint)uVar9;
    if (0x1fffffffffffff < uVar9) {
LAB_0c1e3434:
      FUN_0c1cf28c(param_1,0x2cb3b148);
      return 0x600000000;
    }
    iVar8 = *(int *)(param_1 + 0x10);
    uVar9 = FUN_0c1e1988(param_1,0x14,param_3,param_4,0x14);
    if ((int)(uVar9 >> 0x20) == 6) {
      return uVar9;
    }
    if (uVar4 != 0 || uVar4 < (0x7fffffff < uVar3)) {
      FUN_0c1cf28c(param_1,0x2cb3b670);
      puVar2 = (uint *)0x0;
      uVar5 = extraout_r1;
      goto LAB_0c1e3466;
    }
  }
  puVar2 = (uint *)(*(code *)**(undefined4 **)(param_1 + 0x10))
                             (*(undefined4 **)(param_1 + 0x10) + 4,0x1c);
  if (puVar2 == (uint *)0x0) {
    FUN_0c1cfe3c(param_1);
    uVar5 = extraout_r1_00;
  }
  else {
    *puVar2 = uVar3;
    uVar4 = uVar3;
    if ((int)uVar3 < 1) {
      uVar4 = 1;
    }
    if (*(code **)(iVar8 + 0xb8) == (code *)0x0) {
      iVar8 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4);
      if (iVar8 != 0) {
        uVar3 = func_0x0c4c8980(iVar8,0,uVar4);
        puVar2[2] = uVar3;
        goto LAB_0c1e33c8;
      }
      FUN_0c1cfe3c(param_1);
      puVar2[2] = 0;
      uVar5 = extraout_r1_01;
    }
    else {
      uVar10 = (**(code **)(iVar8 + 0xb8))(*(undefined4 *)(iVar8 + 0xc4));
      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar4 = (uint)uVar10;
      puVar2[2] = uVar4;
      if (uVar4 != 0) {
        func_0x0c4c8980(uVar4,0,uVar3);
LAB_0c1e33c8:
        puVar2[3] = (uint)(puVar2 + 3);
        puVar2[4] = (uint)(puVar2 + 3);
        puVar2[6] = (uint)&UNK_0c27369d;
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
LAB_0c1e3466:
  piVar7 = (int *)uVar9;
  if ((0xfffffff4ffffffff < uVar9) && (iVar8 = *piVar7, *piVar7 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar7,(int)(uVar9 >> 0x20));
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar2);
  return 0x600000000;
}


