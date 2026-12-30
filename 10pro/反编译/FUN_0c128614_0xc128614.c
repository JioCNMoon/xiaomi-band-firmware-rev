// FUN_0c128614 @ 0xc128614  (thumb)

int FUN_0c128614(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r5;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_00000100;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  ushort uStack_94;
  ushort uStack_74;
  int iStack_6c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  ushort uStack_4c;
  undefined2 uStack_4a;
  ushort uStack_48;
  ushort uStack_46;
  int iStack_2c;
  
  if (param_1 != 0) {
    FUN_0c12804c();
    iVar1 = FUN_0c1280d0(param_1);
    if (iVar1 != 0) {
      FUN_0c12805c();
      return iVar1;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    *puVar2 = 2;
    FUN_0c12805c();
    return 0;
  }
  uVar10 = FUN_0c124180(0x2cb29b44,0x3d,0);
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  iVar1 = 0;
  iStack_2c = param_1;
  if (((int)uVar10 != 0) && (iVar1 = iVar3, iVar3 != 0)) {
    FUN_0c12804c();
    iVar1 = FUN_0c1280d0(iVar3);
    if (iVar1 != 0) {
      FUN_0c12805c();
      puVar2 = (undefined4 *)FUN_0c1245bc();
      *puVar2 = 0x11;
      return 0;
    }
    iVar1 = FUN_0c127b18((int)uVar10,&uStack_d0);
    if (iVar1 != 0) {
      iVar1 = -iVar1;
      goto LAB_0c1287b0;
    }
    unaff_r5 = screen_init(0xa4);
    if (unaff_r5 == 0) {
      iVar1 = 0xc;
      goto LAB_0c1287b0;
    }
    FUN_0c130ab8(unaff_r5 + 4,iVar3,0x60);
    iVar1 = FUN_0c127bf8(&uStack_d0);
    if (iVar1 == 0) {
      connection(&uStack_d8,&uStack_d4);
      iVar1 = FUN_0c1270bc(unaff_r5,&uStack_d0,uStack_d8,uStack_d4);
      if (iVar1 == 0) {
        iVar8 = iStack_6c + (uint)uStack_46 * 0x28;
        uVar9 = *(undefined4 *)(iVar8 + 0x14);
        iVar3 = report_screen_on_count_power_event(uVar9);
        if (iVar3 == 0) {
          iVar1 = -0xc;
        }
        else {
          iVar1 = FUN_0c127fc8(&uStack_d0,iVar3,uVar9,*(undefined4 *)(iVar8 + 0x10),
                               *(undefined4 *)(iVar8 + 0x10),0);
          if (iVar1 < 0) {
            aod_alarm_cb(iVar3);
          }
          else {
            uVar6 = *(uint *)(iVar8 + 0x14) >> 4;
            if (uVar6 != 0) {
              uVar7 = 0;
              iVar1 = iVar3;
              do {
                uVar5 = (uint)*(ushort *)(iVar1 + 0xe);
                if ((uVar5 != 0) && (uVar5 < uStack_74)) {
                  *(int *)(iVar1 + 4) =
                       *(int *)(iVar1 + 4) + *(int *)(iStack_6c + uVar5 * 0x28 + 0xc);
                  uVar6 = *(uint *)(iVar8 + 0x14) >> 4;
                }
                uVar7 = uVar7 + 1;
                iVar1 = iVar1 + 0x10;
              } while (uVar7 < uVar6);
            }
            iVar1 = FUN_0c128370(unaff_r5,&uStack_d0,iVar8,iVar3);
            aod_alarm_cb(iVar3);
            if (iVar1 == 0) {
              *(undefined4 *)(unaff_r5 + 0x74) = uStack_d0;
              *(undefined4 *)(unaff_r5 + 0x78) = uStack_cc;
              *(undefined4 *)(unaff_r5 + 0x84) = uStack_c4;
              *(undefined4 *)(unaff_r5 + 0x80) = uStack_c8;
              iVar1 = 0;
              if ((uStack_94 & 0xfffd) != 1) goto LAB_0c12877a;
              goto LAB_0c1287f0;
            }
          }
        }
      }
      FUN_0c1285e0(&uStack_d0);
      FUN_0c127abc(unaff_r5);
    }
    aod_alarm_cb(unaff_r5);
    iVar1 = -iVar1;
LAB_0c1287b0:
    FUN_0c128564(&uStack_d0);
    FUN_0c12805c();
    piVar4 = (int *)FUN_0c1245bc();
    *piVar4 = iVar1;
    return 0;
  }
  FUN_0c124180(0x2cb29b74,0x129,0,in_stack_00000100);
LAB_0c1287f0:
  iVar3 = iVar1;
  puVar2 = puStack_50;
  if (uStack_48 != 0) {
    do {
      (*(code *)*puVar2)();
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < (int)(uint)uStack_48);
  }
  puVar2 = puStack_58;
  if (uStack_4c != 0) {
    do {
      (*(code *)*puVar2)();
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < (int)(uint)uStack_4c);
  }
  *(undefined4 **)(unaff_r5 + 0x94) = puStack_58;
  *(ushort *)(unaff_r5 + 0x98) = uStack_4c;
  *(undefined4 *)(unaff_r5 + 0x9c) = uStack_54;
  *(undefined2 *)(unaff_r5 + 0xa0) = uStack_4a;
LAB_0c12877a:
  FUN_0c12806c(unaff_r5);
  FUN_0c128564(&uStack_d0);
  FUN_0c12805c();
  return unaff_r5;
}


