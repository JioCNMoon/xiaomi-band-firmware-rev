// FUN_0c52c7ac @ 0xc52c7ac  (thumb)

void FUN_0c52c7ac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uStack_34;
  uint uStack_30;
  
  iVar1 = FUN_0c9d5c0c(0x20119478);
  uStack_34 = uRam201194c4;
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbca38c,0x2cbcb09c,0x2cd2e9f0);
    return;
  }
  uVar10 = *(uint *)(iVar1 + 0x2c);
  if ((uVar10 < 2) || (iVar8 = *(int *)(iVar1 + 0x28), iVar8 == 0)) goto LAB_0c52c8be;
  uStack_30 = uRam201194c4;
  iVar2 = async_complete_screen_state_change(uRam201194c4,0x10);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbca27c,0x2cbcb09c,0x2cd2e9f0);
    goto LAB_0c52c8be;
  }
  if (uStack_34 != 0) {
    uVar4 = 0;
    uStack_34 = 0;
    do {
      if (uVar10 != 0) {
        uVar5 = 0;
        puVar6 = (undefined4 *)(iRam201194c8 + uVar4 * 4);
        do {
          iVar7 = uVar5 * 0x10;
          iVar9 = *(int *)(iVar8 + iVar7);
          if ((iVar9 != 0) && (iVar3 = func_0x0c4c9518(iVar9,*puVar6), iVar3 == 0)) {
            *(int *)(iVar2 + uStack_34 * 0x10) = iVar9;
            iVar8 = iVar2 + uStack_34 * 0x10;
            *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar7) = 0;
            uStack_34 = uStack_34 + 1;
            *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar7 + 4);
            *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar7 + 4) = 0;
            *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar7 + 8);
            *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar7 + 8) = 0;
            uStack_30 = uRam201194c4;
            *(undefined1 *)(iVar8 + 0xc) = *(undefined1 *)(*(int *)(iVar1 + 0x28) + iVar7 + 0xc);
            iVar8 = *(int *)(iVar1 + 0x28);
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 != uVar10);
      }
      uVar4 = uVar4 + 1;
      if (uStack_30 <= uVar4) goto LAB_0c52c842;
      uVar10 = *(uint *)(iVar1 + 0x2c);
    } while( true );
  }
LAB_0c52c84e:
  uVar10 = 0;
  do {
    while( true ) {
      iVar9 = uVar10 * 0x10;
      iVar7 = iVar8 + uVar10 * 0x10;
      if (*(int *)(iVar8 + iVar9) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar9) = 0;
        iVar8 = *(int *)(iVar1 + 0x28);
        iVar7 = iVar8 + iVar9;
      }
      if (*(int *)(iVar7 + 4) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar9 + 4) = 0;
        iVar8 = *(int *)(iVar1 + 0x28);
        iVar7 = iVar8 + iVar9;
      }
      if (*(int *)(iVar7 + 8) == 0) break;
      aod_alarm_cb();
      uVar10 = uVar10 + 1;
      *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar9 + 8) = 0;
      iVar8 = *(int *)(iVar1 + 0x28);
      if (*(uint *)(iVar1 + 0x2c) <= uVar10) goto joined_r0x0c52c936;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < *(uint *)(iVar1 + 0x2c));
joined_r0x0c52c936:
  if (iVar8 != 0) {
LAB_0c52c8a4:
    aod_alarm_cb(iVar8);
  }
LAB_0c52c8aa:
  *(int *)(iVar1 + 0x28) = iVar2;
  *(uint *)(iVar1 + 0x2c) = uStack_34;
  FUN_0c9d5c24(0x20119478,iVar1);
LAB_0c52c8be:
  FUN_0c9d5c18(iVar1);
  return;
LAB_0c52c842:
  if (iVar8 != 0) {
    if (*(int *)(iVar1 + 0x2c) != 0) goto LAB_0c52c84e;
    goto LAB_0c52c8a4;
  }
  goto LAB_0c52c8aa;
}


