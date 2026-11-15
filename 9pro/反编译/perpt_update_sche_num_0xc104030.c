// perpt_update_sche_num @ 0xc104030  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void perpt_update_sche_num
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint unaff_r4;
  uint *unaff_r5;
  int unaff_r7;
  undefined8 *unaff_r8;
  int unaff_r10;
  bool bVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  iVar2 = FUN_0c1005f6();
  if (iVar2 == 0) {
LAB_0c103eb8:
    func_0x0c0fab24();
LAB_0c103ebe:
    if (*(int *)(unaff_r7 + 0x20) < (int)(uint)(*(int *)(unaff_r7 + 0x1c) == 0)) {
      uVar5 = 0;
      uVar4 = 0x80000000;
LAB_0c103e72:
      *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x54) = uVar4;
LAB_0c103e76:
      uVar1 = *(uint *)(unaff_r7 + 0x50);
      iVar2 = *(int *)(unaff_r7 + 0x54);
      uVar8 = *(uint *)(unaff_r7 + 0x18);
      if (*(int *)(unaff_r7 + 0x20) < (int)(uint)(*(int *)(unaff_r7 + 0x1c) == 0)) {
        iVar9 = *(int *)(unaff_r7 + 0x14);
        bVar11 = SBORROW4(iVar9,iVar2) != SBORROW4(iVar9 - iVar2,(uint)(uVar8 < uVar1));
        iVar9 = (iVar9 - iVar2) - (uint)(uVar8 < uVar1);
      }
      else {
        iVar9 = *(int *)(unaff_r7 + 0x14);
        bVar11 = SBORROW4(iVar2,iVar9) != SBORROW4(iVar2 - iVar9,(uint)(uVar1 < uVar8));
        iVar9 = (iVar2 - iVar9) - (uint)(uVar1 < uVar8);
      }
      if (iVar9 < 0 == bVar11) {
        uVar8 = *(uint *)(unaff_r7 + 0x18);
        if (*(int *)(unaff_r7 + 0x20) < (int)(uint)(*(int *)(unaff_r7 + 0x1c) == 0)) {
          iVar9 = uVar8 - uVar1;
          iVar3 = (*(int *)(unaff_r7 + 0x14) - iVar2) - (uint)(uVar8 < uVar1);
          iVar2 = -*(int *)(unaff_r7 + 0x1c);
          iVar10 = -*(int *)(unaff_r7 + 0x20) - (uint)(*(int *)(unaff_r7 + 0x1c) != 0);
        }
        else {
          iVar9 = uVar1 - uVar8;
          iVar3 = (iVar2 - *(int *)(unaff_r7 + 0x14)) - (uint)(uVar1 < uVar8);
          iVar2 = *(int *)(unaff_r7 + 0x1c);
          iVar10 = *(int *)(unaff_r7 + 0x20);
        }
        uVar15 = func_0x0c486a24(iVar9,iVar3,iVar2,iVar10);
        unaff_r8[2] = uVar15;
        *(undefined1 *)(unaff_r8 + 3) = 3;
        goto LAB_0c103f02;
      }
    }
  }
  else {
    uVar15 = *(undefined8 *)(unaff_r7 + 0x58);
    uVar6 = 0;
    uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
    puVar12 = (undefined4 *)uVar15;
    iVar2 = func_0x0c4865a8(puVar12,uVar4,0,0,param_2,param_3,param_4);
    if (iVar2 != 0) {
      func_0x0c0fa220();
      uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined1 *)(unaff_r8 + 7) = uVar6;
      iVar2 = *(int *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r8 + 6) = uVar4;
      *(undefined4 *)((int)unaff_r8 + 0x34) = *(undefined4 *)(unaff_r7 + 0x14);
      if (iVar2 < 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
      *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
      iVar2 = FUN_0c1005c4(puVar12,unaff_r7 + 0x58);
      puVar7 = puVar12;
      if (iVar2 != 0) {
        puVar7 = (undefined4 *)(unaff_r7 + 0x58);
      }
      iVar2 = FUN_0c0fed24(puVar7,unaff_r7 + 0x50,*(undefined4 *)(unaff_r7 + 0x10));
      if (iVar2 == 0) {
        if (*(char *)(puVar12 + 2) == '\x13') {
          uVar4 = puVar12[1];
          *(undefined4 *)(unaff_r7 + 0x58) = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x5c) = uVar4;
        }
        else {
          iVar2 = FUN_0c1005f6(puVar12,unaff_r7 + 0x58);
          if (iVar2 == 0) goto LAB_0c103eb8;
        }
        iVar2 = func_0x0c4865f8(*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c),0,
                                0);
        if (iVar2 == 0) goto LAB_0c103ebe;
        if (*(int *)(unaff_r7 + 0x20) < 0) goto LAB_0c103e98;
        uVar5 = 0xffffffff;
        uVar4 = 0x7fffffff;
        goto LAB_0c103e72;
      }
      goto LAB_0c103e76;
    }
    *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(unaff_r7 + 0x48);
    uVar13 = *(undefined8 *)(unaff_r7 + 0x50);
    iVar2 = func_0x0c4865f8(puVar12,uVar4,0,0);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4865bc(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                              (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    }
    else {
      iVar2 = func_0x0c4865f8(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
    }
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    if (iVar2 == 0) {
      uVar14 = *(undefined8 *)(unaff_r7 + 0x20);
      unaff_r8[2] = uVar13;
      unaff_r8[4] = uVar15;
      *unaff_r8 = uVar14;
      unaff_r8[6] = uVar14;
      *(undefined1 *)(unaff_r8 + 3) = 0x13;
      *(undefined1 *)(unaff_r8 + 5) = 0x13;
      *(undefined1 *)(unaff_r8 + 1) = 0x13;
      *(undefined1 *)(unaff_r8 + 7) = 0x13;
      goto LAB_0c103f02;
    }
  }
LAB_0c103e98:
  unaff_r5 = unaff_r5 + (unaff_r4 >> 0xf) + 1;
LAB_0c103f02:
  if (unaff_r10 != 0) {
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c103f2c */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r5 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


