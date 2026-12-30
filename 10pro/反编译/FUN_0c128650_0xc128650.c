// FUN_0c128650 @ 0xc128650  (thumb)

int FUN_0c128650(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  int unaff_r5;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  ushort uStack_84;
  ushort uStack_64;
  int iStack_5c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  ushort uStack_3c;
  undefined2 uStack_3a;
  ushort uStack_38;
  ushort uStack_36;
  
  if ((param_1 == 0) || (unaff_r4 = param_2, param_2 == 0)) {
    FUN_0c124180(0x2cb29b74,0x129,0);
LAB_0c1287f0:
    iVar1 = unaff_r4;
    puVar3 = puStack_40;
    if (uStack_38 != 0) {
      do {
        (*(code *)*puVar3)();
        iVar1 = iVar1 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar1 < (int)(uint)uStack_38);
    }
    puVar3 = puStack_48;
    if (uStack_3c != 0) {
      do {
        (*(code *)*puVar3)();
        unaff_r4 = unaff_r4 + 1;
        puVar3 = puVar3 + 1;
      } while (unaff_r4 < (int)(uint)uStack_3c);
    }
    *(undefined4 **)(unaff_r5 + 0x94) = puStack_48;
    *(ushort *)(unaff_r5 + 0x98) = uStack_3c;
    *(undefined4 *)(unaff_r5 + 0x9c) = uStack_44;
    *(undefined2 *)(unaff_r5 + 0xa0) = uStack_3a;
LAB_0c12877a:
    FUN_0c12806c(unaff_r5);
    FUN_0c128564(&uStack_c0);
    FUN_0c12805c();
    return unaff_r5;
  }
  FUN_0c12804c();
  iVar1 = FUN_0c1280d0(param_2);
  if (iVar1 != 0) {
    FUN_0c12805c();
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 0x11;
    return 0;
  }
  iVar1 = FUN_0c127b18(param_1,&uStack_c0);
  if (iVar1 != 0) {
    iVar1 = -iVar1;
    goto LAB_0c1287b0;
  }
  unaff_r5 = screen_init(0xa4);
  if (unaff_r5 == 0) {
    iVar1 = 0xc;
    goto LAB_0c1287b0;
  }
  FUN_0c130ab8(unaff_r5 + 4,param_2,0x60);
  iVar1 = FUN_0c127bf8(&uStack_c0);
  if (iVar1 == 0) {
    connection(&uStack_c8,&uStack_c4);
    iVar1 = FUN_0c1270bc(unaff_r5,&uStack_c0,uStack_c8,uStack_c4);
    if (iVar1 == 0) {
      iVar8 = iStack_5c + (uint)uStack_36 * 0x28;
      uVar9 = *(undefined4 *)(iVar8 + 0x14);
      iVar2 = report_screen_on_count_power_event(uVar9);
      if (iVar2 == 0) {
        iVar1 = -0xc;
      }
      else {
        iVar1 = FUN_0c127fc8(&uStack_c0,iVar2,uVar9,*(undefined4 *)(iVar8 + 0x10),
                             *(undefined4 *)(iVar8 + 0x10),0);
        if (iVar1 < 0) {
          aod_alarm_cb(iVar2);
        }
        else {
          uVar6 = *(uint *)(iVar8 + 0x14) >> 4;
          if (uVar6 != 0) {
            uVar7 = 0;
            iVar1 = iVar2;
            do {
              uVar5 = (uint)*(ushort *)(iVar1 + 0xe);
              if ((uVar5 != 0) && (uVar5 < uStack_64)) {
                *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + *(int *)(iStack_5c + uVar5 * 0x28 + 0xc)
                ;
                uVar6 = *(uint *)(iVar8 + 0x14) >> 4;
              }
              uVar7 = uVar7 + 1;
              iVar1 = iVar1 + 0x10;
            } while (uVar7 < uVar6);
          }
          iVar1 = FUN_0c128370(unaff_r5,&uStack_c0,iVar8,iVar2);
          aod_alarm_cb(iVar2);
          if (iVar1 == 0) {
            *(undefined4 *)(unaff_r5 + 0x74) = uStack_c0;
            *(undefined4 *)(unaff_r5 + 0x78) = uStack_bc;
            *(undefined4 *)(unaff_r5 + 0x84) = uStack_b4;
            *(undefined4 *)(unaff_r5 + 0x80) = uStack_b8;
            unaff_r4 = 0;
            if ((uStack_84 & 0xfffd) != 1) goto LAB_0c12877a;
            goto LAB_0c1287f0;
          }
        }
      }
    }
    FUN_0c1285e0(&uStack_c0);
    FUN_0c127abc(unaff_r5);
  }
  aod_alarm_cb(unaff_r5);
  iVar1 = -iVar1;
LAB_0c1287b0:
  FUN_0c128564(&uStack_c0);
  FUN_0c12805c();
  piVar4 = (int *)FUN_0c1245bc();
  *piVar4 = iVar1;
  return 0;
}


