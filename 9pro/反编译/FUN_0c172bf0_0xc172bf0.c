//  @ 0xc172bf0  (thumb)

undefined8 FUN_0c172bf0(undefined4 param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined4 *in_stack_00000008;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar15 = 0x27;
  uVar11 = func_0x0c15235c();
  uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
  puVar1 = (undefined8 *)uVar11;
  if (puVar1 == (undefined8 *)0x0) {
    uVar11 = 0x300000000;
LAB_0c172d18:
    lVar13 = (ulonglong)uVar4 << 0x20;
    iVar9 = 3;
  }
  else {
    if (*(int *)(puVar1 + 3) != 0) {
LAB_0c172c44:
      uVar8 = 1;
      uVar11 = 0x300000000;
      goto LAB_0c172cda;
    }
    uVar14 = *puVar1;
    uVar6 = *(undefined4 *)(puVar1 + 1);
    uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar10 = (undefined4)uVar14;
    uVar15 = uVar6;
    uVar11 = FUN_0c172960(param_1,uVar4,uVar10,uVar7,uVar6,*(undefined4 *)((int)puVar1 + 0xc));
    iVar9 = (int)((ulonglong)uVar11 >> 0x20);
    if (iVar9 == 6) {
      uVar4 = 6;
      goto LAB_0c172d18;
    }
    if (iVar9 == 2) {
      *(undefined4 *)(puVar1 + 3) = 1;
      goto LAB_0c172c44;
    }
    uVar8 = 0;
    if (*(int *)(puVar1 + 2) == 0) {
      *(undefined4 *)(puVar1 + 3) = 1;
      goto LAB_0c172cda;
    }
    uVar15 = 0;
    uVar16 = 0;
    uVar12 = func_0x0c154eb4(param_1,iVar9,(int)uVar11,iVar9,0,0);
    uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
    lVar13 = func_0x0c156776(param_1,uVar2,(int)uVar12,uVar2);
    iVar9 = (int)((ulonglong)lVar13 >> 0x20);
    uVar2 = (undefined4)lVar13;
    if (iVar9 != 6) {
      uVar12 = func_0x0c14aec4();
      uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
LAB_0c172cd0:
        func_0x0c14c0d0(param_1,uVar3,uVar2,iVar9);
        goto LAB_0c172cda;
      }
      uVar15 = 0x57;
      uVar14 = func_0x0c14ec14(param_1,uVar3,uVar10,uVar7,0x57,uVar16,uVar14,0);
      uVar14 = func_0x0c152a20(param_1,&uStack_38,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
      lVar13 = CONCAT44(uVar3,uVar2);
      if (-1 < (int)uVar14) {
        lVar13 = on_low_battery_reminder_destroy
                           (uVar6,uVar3,uStack_38,uStack_34,*(undefined4 *)((int)puVar1 + 0x14));
        if ((int)((ulonglong)lVar13 >> 0x20) == (int)lVar13 >> 0x1f) {
          iVar5 = 0;
        }
        else {
          lVar13 = func_0x0c48607c();
          uVar4 = (uint)((ulonglong)lVar13 >> 0x20);
          if ((uVar4 & 0x7fffffff) < 0x7ff00000 ||
              0x7ff00000 - (uVar4 & 0x7fffffff) < (uint)((int)lVar13 == 0)) {
            iVar5 = uVar4 + 0x8007fff4;
          }
          else {
            lVar13 = (ulonglong)uVar4 << 0x20;
            iVar5 = -0xc;
          }
        }
        uVar15 = 0x57;
        uVar14 = func_0x0c14ac8a(param_1,(int)((ulonglong)lVar13 >> 0x20),uVar10,uVar7,0x57,uVar16,
                                 (int)lVar13,iVar5);
        uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
        lVar13 = CONCAT44(uVar3,uVar2);
        if (-1 < (int)uVar14) goto LAB_0c172cd0;
      }
    }
  }
  uVar8 = 0;
  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar13 >> 0x20),(int)uVar11,
                  (int)((ulonglong)uVar11 >> 0x20),uVar15);
  func_0x0c14c0d0(param_1,extraout_r1,(int)lVar13,iVar9);
  uVar11 = 0x600000000;
LAB_0c172cda:
  *in_stack_00000008 = uVar8;
  return uVar11;
}


