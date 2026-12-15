// FUN_0c24bbe8 @ 0xc24bbe8  (thumb)

ulonglong FUN_0c24bbe8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,longlong *param_6)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 uVar11;
  
  uVar3 = *(uint *)((int)param_6 + 4);
  lVar1 = *param_6;
  lVar10 = *param_6;
  if (uVar3 < 0xfffffff5) {
    lVar1 = *param_6;
    if (uVar3 + 0xb < 0x12) {
      lVar1 = *param_6;
      if (3 < (int)uVar3) {
        if (uVar3 != 6) goto LAB_0c24bcca;
        return 0x600000000;
      }
      goto LAB_0c24bc08;
    }
LAB_0c24bc8c:
    uVar4 = (undefined4)lVar1;
    iVar7 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
    iVar5 = FUN_0ca9d940(uVar4,iVar7,uVar4,iVar7);
    if (iVar5 == 0) {
      iVar5 = FUN_0ca9d8f0(uVar4,iVar7,0,0xc3e00000);
      if ((iVar5 != 0) || (iVar5 = FUN_0ca9d92c(uVar4,iVar7,0,0x43e00000), iVar5 != 0))
      goto LAB_0c24bcb6;
      uVar9 = FUN_0ca9de14(uVar4,iVar7);
      goto LAB_0c24bc10;
    }
    uVar9 = FUN_0c23cc38(param_1,0x13,param_3,param_4,0x13);
    if ((int)(uVar9 >> 0x20) == 6) {
      return uVar9;
    }
    uVar3 = 0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
LAB_0c24bc08:
    while (lVar10 = lVar1, lVar10 < 0) {
LAB_0c24bcca:
      do {
        uVar4 = (undefined4)((ulonglong)lVar10 >> 0x20);
        lVar10 = FUN_0c2217d4(param_1,uVar4,(int)lVar10,uVar4);
        iVar5 = (int)((ulonglong)lVar10 >> 0x20);
        if (iVar5 == 6) {
          return 0x600000000;
        }
        lVar1 = lVar10;
        if (0x11 < iVar5 + 0xbU) goto LAB_0c24bc8c;
      } while (0x3ffffffff < lVar10);
    }
    uVar9 = (ulonglong)(int)lVar10;
LAB_0c24bc10:
    uVar6 = (uint)(uVar9 >> 0x20);
    uVar3 = (uint)uVar9;
    if (0x1fffffffffffff < uVar9) {
LAB_0c24bcb6:
      FUN_0c22b8a0(param_1,0x2cbe24e4);
      return 0x600000000;
    }
    uVar9 = FUN_0c23cc38(param_1,0x13,param_3,param_4,0x13);
    if ((int)(uVar9 >> 0x20) == 6) {
      return uVar9;
    }
    if (uVar6 != 0 || uVar6 < (0x7fffffff < uVar3)) {
      FUN_0c22b8a0(param_1,0x2cbe29e0);
      lVar10 = (ulonglong)extraout_r1 << 0x20;
      goto LAB_0c24bcee;
    }
  }
  lVar10 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x1c);
  puVar2 = (uint *)lVar10;
  if (puVar2 == (uint *)0x0) {
    iVar5 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar5 + 0x88) == '\0') {
      *(undefined1 *)(iVar5 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      lVar10 = (ulonglong)extraout_r1_00 << 0x20;
      *(undefined1 *)(iVar5 + 0x88) = 0;
      if (*(code **)(iVar5 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar5 + 0xdc))(param_1);
        lVar10 = (ulonglong)extraout_r1_01 << 0x20;
      }
    }
  }
  else {
    *puVar2 = uVar3;
    if ((int)uVar3 < 1) {
      uVar3 = 1;
    }
    uVar11 = FUN_0c2361d0(param_1,uVar3);
    lVar10 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),puVar2);
    puVar2[2] = (uint)uVar11;
    if ((uint)uVar11 != 0) {
      *(undefined2 *)(puVar2 + 1) = 0;
      puVar2[5] = 0;
      puVar2[3] = (uint)(puVar2 + 3);
      puVar2[4] = (uint)(puVar2 + 3);
      puVar2[6] = 0xc20fdfd;
      if ((int)(uVar9 >> 0x20) == -1) {
        *(uint **)((int)uVar9 + 0x20) = puVar2;
        return uVar9;
      }
      return uVar9;
    }
  }
LAB_0c24bcee:
  piVar8 = (int *)uVar9;
  if ((0xfffffff4ffffffff < uVar9) && (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar10 >> 0x20),piVar8,
                 (int)(uVar9 >> 0x20));
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,(int)lVar10);
  return 0x600000000;
}


