// draw_message_info_time @ 0xc104028  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void draw_message_info_time(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint unaff_r4;
  uint *puVar13;
  undefined4 uVar14;
  int unaff_r7;
  undefined8 *unaff_r8;
  int unaff_r10;
  bool bVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint *puVar20;
  
  uVar5 = *(undefined4 *)(param_3 + 4);
  uVar6 = *(undefined4 *)(param_3 + 8);
  uVar12 = *(undefined4 *)(param_3 + 0xc);
  puVar13 = *(uint **)(param_3 + 0x10);
  uVar14 = *(undefined4 *)(param_3 + 0x14);
  puVar20 = puVar13;
  iVar2 = FUN_0c1005f6();
  if (iVar2 == 0) {
LAB_0c103eb8:
    func_0x0c0fab24(uVar14);
LAB_0c103ebe:
    if (*(int *)(unaff_r7 + 0x20) < (int)(uint)(*(int *)(unaff_r7 + 0x1c) == 0)) {
      uVar6 = 0;
      uVar5 = 0x80000000;
LAB_0c103e72:
      *(undefined4 *)(unaff_r7 + 0x50) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x54) = uVar5;
LAB_0c103e76:
      uVar1 = *(uint *)(unaff_r7 + 0x50);
      iVar2 = *(int *)(unaff_r7 + 0x54);
      uVar9 = *(uint *)(unaff_r7 + 0x18);
      if (*(int *)(unaff_r7 + 0x20) < (int)(uint)(*(int *)(unaff_r7 + 0x1c) == 0)) {
        iVar10 = *(int *)(unaff_r7 + 0x14);
        bVar15 = SBORROW4(iVar10,iVar2) != SBORROW4(iVar10 - iVar2,(uint)(uVar9 < uVar1));
        iVar10 = (iVar10 - iVar2) - (uint)(uVar9 < uVar1);
      }
      else {
        iVar10 = *(int *)(unaff_r7 + 0x14);
        bVar15 = SBORROW4(iVar2,iVar10) != SBORROW4(iVar2 - iVar10,(uint)(uVar1 < uVar9));
        iVar10 = (iVar2 - iVar10) - (uint)(uVar1 < uVar9);
      }
      if (iVar10 < 0 == bVar15) {
        uVar9 = *(uint *)(unaff_r7 + 0x18);
        if (*(int *)(unaff_r7 + 0x20) < (int)(uint)(*(int *)(unaff_r7 + 0x1c) == 0)) {
          iVar10 = uVar9 - uVar1;
          iVar3 = (*(int *)(unaff_r7 + 0x14) - iVar2) - (uint)(uVar9 < uVar1);
          iVar2 = -*(int *)(unaff_r7 + 0x1c);
          iVar11 = -*(int *)(unaff_r7 + 0x20) - (uint)(*(int *)(unaff_r7 + 0x1c) != 0);
        }
        else {
          iVar10 = uVar1 - uVar9;
          iVar3 = (iVar2 - *(int *)(unaff_r7 + 0x14)) - (uint)(uVar1 < uVar9);
          iVar2 = *(int *)(unaff_r7 + 0x1c);
          iVar11 = *(int *)(unaff_r7 + 0x20);
        }
        uVar19 = func_0x0c486a24(iVar10,iVar3,iVar2,iVar11);
        unaff_r8[2] = uVar19;
        *(undefined1 *)(unaff_r8 + 3) = 3;
        goto LAB_0c103f02;
      }
    }
  }
  else {
    uVar19 = *(undefined8 *)(unaff_r7 + 0x58);
    uVar7 = 0;
    uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    puVar16 = (undefined4 *)uVar19;
    iVar2 = func_0x0c4865a8(puVar16,uVar4,0,0,uVar5,uVar6,uVar12,puVar20);
    if (iVar2 != 0) {
      func_0x0c0fa220(uVar14,_draw_message_info_time);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined1 *)(unaff_r8 + 7) = uVar7;
      iVar2 = *(int *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r8 + 6) = uVar5;
      *(undefined4 *)((int)unaff_r8 + 0x34) = *(undefined4 *)(unaff_r7 + 0x14);
      if (iVar2 < 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
      *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
      iVar2 = FUN_0c1005c4(puVar16,unaff_r7 + 0x58);
      puVar8 = puVar16;
      if (iVar2 != 0) {
        puVar8 = (undefined4 *)(unaff_r7 + 0x58);
      }
      iVar2 = FUN_0c0fed24(puVar8,unaff_r7 + 0x50,*(undefined4 *)(unaff_r7 + 0x10));
      if (iVar2 == 0) {
        if (*(char *)(puVar16 + 2) == '\x13') {
          uVar5 = puVar16[1];
          *(undefined4 *)(unaff_r7 + 0x58) = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x5c) = uVar5;
        }
        else {
          iVar2 = FUN_0c1005f6(puVar16,unaff_r7 + 0x58);
          if (iVar2 == 0) goto LAB_0c103eb8;
        }
        iVar2 = func_0x0c4865f8(*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c),0,
                                0);
        if (iVar2 == 0) goto LAB_0c103ebe;
        if (*(int *)(unaff_r7 + 0x20) < 0) goto LAB_0c103e98;
        uVar6 = 0xffffffff;
        uVar5 = 0x7fffffff;
        goto LAB_0c103e72;
      }
      goto LAB_0c103e76;
    }
    *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(unaff_r7 + 0x48);
    uVar17 = *(undefined8 *)(unaff_r7 + 0x50);
    iVar2 = func_0x0c4865f8(puVar16,uVar4,0,0);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4865bc(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                              (int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    }
    else {
      iVar2 = func_0x0c4865f8(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
    }
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    if (iVar2 == 0) {
      uVar18 = *(undefined8 *)(unaff_r7 + 0x20);
      unaff_r8[2] = uVar17;
      unaff_r8[4] = uVar19;
      *unaff_r8 = uVar18;
      unaff_r8[6] = uVar18;
      *(undefined1 *)(unaff_r8 + 3) = 0x13;
      *(undefined1 *)(unaff_r8 + 5) = 0x13;
      *(undefined1 *)(unaff_r8 + 1) = 0x13;
      *(undefined1 *)(unaff_r8 + 7) = 0x13;
      goto LAB_0c103f02;
    }
  }
LAB_0c103e98:
  puVar13 = puVar13 + (unaff_r4 >> 0xf) + 1;
LAB_0c103f02:
  if (unaff_r10 != 0) {
    FUN_0c0fdb3c(uVar14,puVar13);
  }
                    /* WARNING: Could not emulate address calculation at 0x0c103f2c */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*puVar13 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


