// FUN_0c504710 @ 0xc504710  (thumb)

int * FUN_0c504710(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  int *unaff_r5;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined4 *in_stack_00000290;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined4 uStack_8f;
  undefined2 uStack_8b;
  undefined1 uStack_89;
  undefined4 uStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_64;
  int *piStack_60;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  
  if (*(int *)(param_2 + 0x10) != 2) {
    *(int *)(param_1 + 0xd8) = *(int *)(param_2 + 0x10);
  }
  if (*(int *)(param_2 + 0x14) != 2) {
    *(int *)(param_1 + 0xdc) = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(param_2 + 0x18) != 2) {
    *(int *)(param_1 + 0xe0) = *(int *)(param_2 + 0x18);
  }
  if (*(int *)(param_2 + 0x1c) != 2) {
    *(int *)(param_1 + 0xe4) = *(int *)(param_2 + 0x1c);
  }
  piVar11 = *(int **)(param_1 + 0x5c);
  if ((*(int *)(param_1 + 0x60) != 0) && (unaff_r5 = (int *)FUN_0c9c1c94(), unaff_r5 != (int *)0x0))
  {
    uVar1 = FUN_0c396730();
    FUN_0c396708(&uStack_38,uVar1);
    iVar2 = FUN_0c9c1e5c(0x44);
    if (iVar2 != 0) {
      piVar9 = unaff_r5 + 2;
      do {
        ExclusiveAccess(piVar9);
        bVar12 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar12);
      *piVar9 = *piVar9 + 1;
      uStack_30 = uStack_38;
      piStack_2c = piStack_34;
      uStack_38 = 0;
      piStack_34 = (int *)0x0;
      piStack_28 = piVar11;
      piStack_24 = unaff_r5;
      FUN_0c50b770(iVar2,&piStack_28,&uStack_30,*(undefined4 *)(param_1 + 100));
      piVar11 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piStack_2c + 8))();
        FUN_0c9c1c5c(piVar11);
      }
      if (piStack_24 != (int *)0x0) {
        FUN_0c9c1c5c();
      }
    }
    iVar4 = *(int *)(param_1 + 0xf0);
    *(int *)(param_1 + 0xf0) = iVar2;
    if (iVar4 != 0) {
      FUN_0c50b810(iVar4);
      FUN_0c9c1eac(iVar4,0x44);
    }
    piVar11 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piStack_34 + 8))(piStack_34);
      FUN_0c9c1c5c(piVar11);
    }
    iVar2 = unaff_r5[1];
    unaff_r5[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*unaff_r5 + 8))(unaff_r5);
      FUN_0c9c1c5c(unaff_r5);
    }
    uVar1 = *(undefined4 *)(param_1 + 100);
    iVar4 = *(int *)(param_1 + 0xf0);
    iVar2 = *(int *)(param_1 + 0x68);
    piStack_28 = (int *)FUN_0c9c1e5c(0xc);
    if (piStack_28 != (int *)0x0) {
      piStack_28[2] = iVar2;
      *piStack_28 = 0x2cdb9bb4;
      piStack_28[1] = iVar4;
    }
    FUN_0c4edd64(uVar1,&piStack_28);
    piVar11 = piStack_28;
    piStack_28 = (int *)0x0;
    if (piVar11 != (int *)0x0) {
      piVar11 = (int *)(**(code **)(*piVar11 + 4))();
    }
    return piVar11;
  }
  uVar13 = FUN_0ca47fd4();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  piVar11 = (int *)uVar13;
  uStack_89 = 0;
  uStack_94 = CONCAT31((int3)uRam2cc269a0,0x14);
  uStack_90 = (undefined1)((uint)uRam2cc269a0 >> 0x18);
  uStack_8b = uRam2cc269a8;
  if ((int)((uint)*(byte *)(iVar2 + 0x6c) << 0x1f) < 0) {
    uVar7 = *(uint *)(iVar2 + 0x70);
  }
  else {
    uVar7 = (uint)(*(byte *)(iVar2 + 0x6c) >> 1);
  }
  uStack_8f = uRam2cc269a4;
  iStack_64 = param_1;
  piStack_60 = unaff_r5;
  if (uVar7 != 0) {
    FUN_0c9c32e4(&uStack_88,0x2cc269ac,iVar2 + 0x6c);
    iVar4 = iStack_80;
    uVar7 = uStack_84;
    if (-1 < (int)(uStack_88 << 0x1f)) {
      iVar4 = (int)&uStack_88 + 1;
      uVar7 = uStack_88 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_94,iVar4,uVar7);
    if ((int)(uStack_88 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_80,uStack_88 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(iVar2 + 0x78) << 0x1f) < 0) {
    uVar7 = *(uint *)(iVar2 + 0x7c);
  }
  else {
    uVar7 = (uint)(*(byte *)(iVar2 + 0x78) >> 1);
  }
  if (uVar7 != 0) {
    FUN_0c9c32e4(&uStack_88,0x2cc269b4,iVar2 + 0x78);
    iVar4 = iStack_80;
    uVar7 = uStack_84;
    if (-1 < (int)(uStack_88 << 0x1f)) {
      iVar4 = (int)&uStack_88 + 1;
      uVar7 = uStack_88 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_94,iVar4,uVar7);
    if ((int)(uStack_88 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_80,uStack_88 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(iVar2 + 0x84) << 0x1f) < 0) {
    uVar7 = *(uint *)(iVar2 + 0x88);
  }
  else {
    uVar7 = (uint)(*(byte *)(iVar2 + 0x84) >> 1);
  }
  if (uVar7 != 0) {
    FUN_0c9c32e4(&uStack_88,0x2cc269c0,iVar2 + 0x84);
    iVar4 = iStack_80;
    if (-1 < (int)(uStack_88 << 0x1f)) {
      uStack_84 = uStack_88 >> 1 & 0x7f;
      iVar4 = (int)&uStack_88 + 1;
    }
    FUN_0c9c25bc(&uStack_94,iVar4,uStack_84);
    if ((int)(uStack_88 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_80,uStack_88 & 0xfffffffe);
    }
  }
  if ((int)(uStack_94 << 0x1f) < 0) {
    iVar4 = CONCAT13(uStack_89,CONCAT21(uStack_8b,uStack_8f._3_1_));
  }
  else {
    iVar4 = (int)&uStack_94 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc26a74,0x2cc0915c,0xef,iVar4);
  if ((int)(uStack_94 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_89,CONCAT21(uStack_8b,uStack_8f._3_1_)),uStack_94 & 0xfffffffe);
  }
  if (*(char *)(iVar2 + 0x90) == '\x01') {
    uStack_88 = *(int *)(iVar2 + 0xe8);
    if (uStack_88 == 2) {
      puVar3 = *(undefined4 **)(iVar2 + 8);
      puVar10 = (undefined4 *)*puVar3;
      iVar4 = 2;
      if (puVar3 != (undefined4 *)(iVar2 + 8)) {
        do {
          (**(code **)(puVar3[-1] + 8))(puVar3 + -1,iVar2 + 4,0xcc,0);
          bVar12 = puVar10 != (undefined4 *)(iVar2 + 8);
          puVar3 = puVar10;
          puVar10 = (undefined4 *)*puVar10;
        } while (bVar12);
        iVar4 = *(int *)(iVar2 + 0xe8);
      }
      iVar4 = iVar4 * 0x24;
      pcVar8 = *(code **)(iVar4 + 0x2cdb9c14);
      uVar7 = *(uint *)(iVar4 + 0x2cdb9c18);
      *(undefined4 *)(iVar2 + 0xe8) = *(undefined4 *)(iVar4 + 0x2cdb9c10);
      uVar6 = uVar7 & 1;
      iVar4 = (int)uVar7 >> 1;
      if (pcVar8 == (code *)0x0) {
        if (uVar6 != 0) goto LAB_0c504b12;
      }
      else {
        if (uVar6 != 0) {
LAB_0c504b12:
          pcVar8 = *(code **)(pcVar8 + *(int *)(iVar2 + iVar4));
        }
        (*pcVar8)(iVar2 + iVar4);
      }
    }
    else if (uStack_88 == 0) {
      *(undefined1 *)(iVar2 + 0xb4) = 0;
      uStack_84 = uStack_88;
      iStack_80 = uStack_88;
      if ((int)((uint)*(byte *)(iVar2 + 0xb8) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0xc0),*(uint *)(iVar2 + 0xb8) & 0xfffffffe);
      }
      *(uint *)(iVar2 + 0xb8) = uStack_88;
      *(uint *)(iVar2 + 0xbc) = uStack_84;
      *(int *)(iVar2 + 0xc0) = iStack_80;
      *(undefined4 *)(iVar2 + 0xcc) = 2;
      *(undefined4 *)(iVar2 + 0xd0) = 2;
      *(undefined4 *)(iVar2 + 200) = 2;
      *(undefined2 *)(iVar2 + 0xc4) = 0;
      *(undefined4 *)(iVar2 + 0xd4) = 2;
      *piVar11 = 0;
      piVar11[1] = 0;
      return piVar11;
    }
  }
  *(undefined4 *)(iVar2 + 0xec) = param_3;
  uVar1 = *in_stack_00000290;
  uVar5 = in_stack_00000290[1];
  *in_stack_00000290 = 0;
  in_stack_00000290[1] = 0;
  piVar9 = *(int **)(iVar2 + 0x100);
  *(undefined4 *)(iVar2 + 0xfc) = uVar1;
  *(undefined4 *)(iVar2 + 0x100) = uVar5;
  if ((piVar9 != (int *)0x0) && (iVar4 = piVar9[1], piVar9[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)(*piVar9 + 8))(piVar9);
    FUN_0c9c1c5c(piVar9);
  }
  iVar4 = *(int *)(iVar2 + 0xe8) * 0x24;
  pcVar8 = *(code **)(iVar4 + 0x2cdb9c08);
  uVar7 = *(uint *)(iVar4 + 0x2cdb9c0c);
  *(undefined4 *)(iVar2 + 0xe8) = *(undefined4 *)(*(int *)(iVar2 + 0xe8) * 0x24 + 0x2cdb9c04);
  uVar6 = uVar7 & 1;
  iVar4 = (int)uVar7 >> 1;
  if (pcVar8 == (code *)0x0) {
    if (uVar6 == 0) goto LAB_0c504978;
LAB_0c504994:
    pcVar8 = *(code **)(pcVar8 + *(int *)(iVar2 + iVar4));
  }
  else if (uVar6 != 0) goto LAB_0c504994;
  (*pcVar8)(iVar2 + iVar4);
LAB_0c504978:
  iVar4 = *(int *)(iVar2 + 0xf8);
  *piVar11 = *(int *)(iVar2 + 0xf4);
  piVar11[1] = iVar4;
  *(undefined4 *)(iVar2 + 0xf4) = 0;
  *(undefined4 *)(iVar2 + 0xf8) = 0;
  return piVar11;
}


