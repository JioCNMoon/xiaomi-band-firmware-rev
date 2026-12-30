// FUN_0c1e3158 @ 0xc1e3158  (thumb)

ulonglong FUN_0c1e3158(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,longlong *param_6)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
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
        if (uVar3 != 6) goto LAB_0c1e324c;
        return 0x600000000;
      }
      goto LAB_0c1e3178;
    }
LAB_0c1e320e:
    uVar4 = (undefined4)lVar1;
    iVar7 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
    iVar5 = FUN_0c67e3e0(uVar4,iVar7,uVar4,iVar7);
    if (iVar5 == 0) {
      iVar5 = FUN_0c67e390(uVar4,iVar7,0,0xc3e00000);
      if ((iVar5 != 0) || (iVar5 = FUN_0c67e3cc(uVar4,iVar7,0,0x43e00000), iVar5 != 0))
      goto LAB_0c1e3238;
      uVar9 = _fusion_center_update_device(uVar4,iVar7);
      goto LAB_0c1e3180;
    }
    uVar9 = FUN_0c1e1988(param_1,0x13,param_3,param_4,0x13);
    if ((int)(uVar9 >> 0x20) == 6) {
      return uVar9;
    }
    uVar3 = 0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
LAB_0c1e3178:
    while (lVar11 = lVar1, lVar11 < 0) {
LAB_0c1e324c:
      do {
        uVar4 = (undefined4)((ulonglong)lVar11 >> 0x20);
        lVar11 = FUN_0c1c4fdc(param_1,uVar4,(int)lVar11,uVar4);
        iVar5 = (int)((ulonglong)lVar11 >> 0x20);
        if (iVar5 == 6) {
          return 0x600000000;
        }
        lVar1 = lVar11;
        if (0x11 < iVar5 + 0xbU) goto LAB_0c1e320e;
      } while (0x3ffffffff < lVar11);
    }
    uVar9 = (ulonglong)(int)lVar11;
LAB_0c1e3180:
    uVar6 = (uint)(uVar9 >> 0x20);
    uVar3 = (uint)uVar9;
    if (0x1fffffffffffff < uVar9) {
LAB_0c1e3238:
      FUN_0c1cf28c(param_1,0x2cb3b148);
      return 0x600000000;
    }
    uVar9 = FUN_0c1e1988(param_1,0x13,param_3,param_4,0x13);
    if ((int)(uVar9 >> 0x20) == 6) {
      return uVar9;
    }
    if (uVar6 != 0 || uVar6 < (0x7fffffff < uVar3)) {
      FUN_0c1cf28c(param_1,0x2cb3b670);
      puVar2 = (uint *)0x0;
      uVar4 = extraout_r1;
      goto LAB_0c1e329a;
    }
  }
  puVar2 = (uint *)(*(code *)**(undefined4 **)(param_1 + 0x10))
                             (*(undefined4 **)(param_1 + 0x10) + 4,0x1c);
  if (puVar2 == (uint *)0x0) {
    FUN_0c1cfe3c(param_1);
    uVar4 = extraout_r1_02;
  }
  else {
    uVar6 = uVar3;
    if ((int)uVar3 < 1) {
      uVar6 = 1;
    }
    *puVar2 = uVar3;
    uVar10 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                       (*(undefined4 **)(param_1 + 0x10) + 4,uVar6);
    uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 != 0) {
      uVar3 = func_0x0c4c8980((int)uVar10,0,uVar6);
      *(undefined2 *)(puVar2 + 1) = 0;
      puVar2[5] = 0;
      puVar2[2] = uVar3;
      puVar2[3] = (uint)(puVar2 + 3);
      puVar2[6] = (uint)&UNK_0c27369d;
      puVar2[4] = (uint)(puVar2 + 3);
      if ((int)(uVar9 >> 0x20) == -1) {
        *(uint **)((int)uVar9 + 0x20) = puVar2;
        return uVar9;
      }
      return uVar9;
    }
    iVar5 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar5 + 0x88) == '\0') {
      *(undefined1 *)(iVar5 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar5 + 0x88) = 0;
      uVar4 = extraout_r1_00;
      if (*(code **)(iVar5 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar5 + 0xdc))(param_1);
        uVar4 = extraout_r1_01;
      }
    }
    puVar2[2] = 0;
  }
LAB_0c1e329a:
  piVar8 = (int *)uVar9;
  if ((0xfffffff4ffffffff < uVar9) && (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar8,(int)(uVar9 >> 0x20));
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar2);
  return 0x600000000;
}


