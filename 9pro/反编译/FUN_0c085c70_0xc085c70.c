//  @ 0xc085c70  (thumb)

undefined4 FUN_0c085c70(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int iStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined1 uStack_78;
  undefined1 uStack_77;
  undefined1 auStack_6c [16];
  short sStack_5c;
  undefined1 auStack_5a [31];
  undefined1 auStack_3b [23];
  
  bVar10 = false;
  func_0x0c4349c0(&iStack_8c,0,0x10);
  iVar12 = 0;
  iVar13 = 0;
  while (iVar3 = FUN_0c06e7d6(param_2,param_3,0x2c5ea6a4), iVar3 != -1) {
    if (iVar3 == 0x69) {
      piVar5 = (int *)FUN_0c06f508();
      iVar12 = *piVar5;
    }
    else if (iVar3 < 0x6a) {
      if (iVar3 != 0x61) {
        bVar14 = iVar3 == 100;
        if (bVar14) {
          iVar13 = 2;
        }
        goto LAB_0c085cac;
      }
      iVar13 = 1;
    }
    else {
      bVar14 = iVar3 == 0x73;
      if (bVar14) {
        iVar13 = 3;
      }
LAB_0c085cac:
      if (!bVar14) {
        bVar10 = true;
      }
    }
  }
  if (bVar10) {
LAB_0c08608a:
    pcVar9 = *(code **)(param_1 + 0x14);
    uVar8 = *param_3;
    uVar7 = 0x2c5ea266;
    goto LAB_0c085cf0;
  }
  uVar1 = (undefined1)iVar12;
  if (iVar13 == 2) {
    iVar3 = FUN_0c06f508();
    if (*(int *)(iVar3 + 8) < param_2) {
      iStack_8c = iVar13;
      iVar13 = FUN_0c06f508();
      uStack_88 = FUN_0c0674d8(param_3[*(int *)(iVar13 + 8)]);
      iVar13 = func_0x0c2ff13c(2,6,0);
      if (iVar13 < 0) goto LAB_0c086068;
      func_0x0c4349f0(auStack_6c,&iStack_8c,0x10);
      func_0x0c4349c0(&sStack_5c,0,0x10);
      uVar2 = uVar1;
      if (iVar12 != 0) {
        FUN_0c0669c8(auStack_3b,iVar12,0x11);
        uVar2 = auStack_3b[0];
      }
      auStack_3b[0] = uVar2;
      iVar12 = func_0x0c2fe1b4(iVar13,0x802,auStack_6c);
      if (iVar12 < 0) {
        piVar5 = (int *)nfc_app_bridge_sem_timedwait();
        iVar12 = -*piVar5;
        if (0 < *piVar5) goto LAB_0c085f46;
        uVar8 = 0x59;
        uVar7 = 0x2c5ea71a;
LAB_0c085e5a:
        FUN_0c064b8a(uVar7,uVar8,0);
        uVar2 = uVar1;
LAB_0c085e34:
        auStack_3b[0] = uVar2;
        iVar12 = func_0x0c2fe1b4(iVar13,0x803,auStack_6c);
        if (iVar12 < 0) {
          piVar5 = (int *)nfc_app_bridge_sem_timedwait();
          iVar12 = -*piVar5;
          if (0 < *piVar5) goto LAB_0c085e80;
          uVar8 = 0x5a;
LAB_0c085e58:
          uVar7 = 0x2c5ea6fe;
          goto LAB_0c085e5a;
        }
        if (sStack_5c != 1) {
          uVar8 = 0x5e;
          goto LAB_0c085e58;
        }
        func_0x0c4349f0(&uStack_7c,auStack_5a,6);
        iVar12 = 0;
LAB_0c085e80:
        func_0x0c2fdba4(iVar13);
        if (-1 < iVar12) {
          pcVar9 = *(code **)(param_1 + 0x18);
          FUN_0c068300(auStack_6c,0x2c5ea6e0,uStack_7c,uStack_7b,uStack_7a,uStack_79,uStack_78,
                       uStack_77);
          (*pcVar9)(param_1,0x2c5ea70e,auStack_6c);
          return 0;
        }
      }
      else {
LAB_0c085f46:
        func_0x0c2fdba4(iVar13);
        if (-1 < iVar12) {
          return 0;
        }
      }
      pcVar9 = *(code **)(param_1 + 0x14);
      uVar7 = *param_3;
      if (iVar12 == -2) {
        iVar13 = FUN_0c06f508();
        (*pcVar9)(param_1,0x2c5ea382,uVar7,0x2c5ea73a,param_3[*(int *)(iVar13 + 8)]);
        return 0xffffffff;
      }
LAB_0c086068:
      uVar7 = *param_3;
      pcVar9 = *(code **)(param_1 + 0x14);
      puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      (*pcVar9)(param_1,0x2c5ea2c5,uVar7,0x2c5e7ff1,*puVar6);
      return 0xffffffff;
    }
  }
  else if (iVar13 == 3) {
    iVar13 = FUN_0c06f508();
    if (1 < param_2 - *(int *)(iVar13 + 8)) {
      iVar13 = FUN_0c06f508();
      iVar13 = algo_sleep(param_3[*(int *)(iVar13 + 8) + 1],&uStack_7c);
      if (iVar13 != 0) {
        iStack_8c = 2;
        iVar13 = FUN_0c06f508();
        uStack_88 = FUN_0c0674d8(param_3[*(int *)(iVar13 + 8)]);
        iVar13 = func_0x0c2ff13c(2,6,0);
        if (iVar13 < 0) goto LAB_0c086068;
        func_0x0c4349f0(auStack_6c,&iStack_8c,0x10);
        sStack_5c = 1;
        func_0x0c4349f0(auStack_5a,&uStack_7c,6);
        uVar2 = uVar1;
        if (iVar12 != 0) {
          FUN_0c0669c8(auStack_3b,iVar12,0x11);
          uVar2 = auStack_3b[0];
        }
        auStack_3b[0] = uVar2;
        iVar12 = func_0x0c2fe1b4(iVar13,0x801,auStack_6c);
        if (iVar12 < 0) {
          piVar5 = (int *)nfc_app_bridge_sem_timedwait();
          iVar12 = -*piVar5;
          if (*piVar5 < 1) {
            uVar8 = 0x5d;
            uVar7 = 0x2c5ea72a;
            goto LAB_0c085e5a;
          }
        }
        goto LAB_0c085f46;
      }
      goto LAB_0c08608a;
    }
  }
  else {
    if (iVar13 != 1) {
      iVar13 = FUN_0c071170(0x420);
      if (iVar13 != 0) {
        iVar3 = FUN_0c08447c(iVar13,0x10);
        if (-1 < iVar3) {
          (**(code **)(param_1 + 0x18))(param_1,0x2c5ea6c6,0x2c5ea6bb,0x2c5ea6aa,0x2c5ea6d6);
          for (iVar11 = iVar13; iVar3 * 0x42 + iVar13 != iVar11; iVar11 = iVar11 + 0x42) {
            if ((iVar12 == 0) || (iVar4 = func_0x0c434c78(iVar12,iVar11 + 0x31), iVar4 == 0)) {
              FUN_0c068350(&uStack_7c,0x10,0x2c6575ee,*(undefined1 *)(iVar11 + 4),
                           *(undefined1 *)(iVar11 + 5),*(undefined1 *)(iVar11 + 6),
                           *(undefined1 *)(iVar11 + 7));
              FUN_0c068350(auStack_6c,0x18,0x2c5ea6e0,*(undefined1 *)(iVar11 + 0x12),
                           *(undefined1 *)(iVar11 + 0x13),*(undefined1 *)(iVar11 + 0x14),
                           *(undefined1 *)(iVar11 + 0x15),*(undefined1 *)(iVar11 + 0x16),
                           *(undefined1 *)(iVar11 + 0x17));
              (**(code **)(param_1 + 0x18))(param_1,0x2c5ea6c6,&uStack_7c,auStack_6c,iVar11 + 0x31);
            }
          }
          FUN_0c070790(iVar13);
          return 0;
        }
        (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2c5,*param_3,&UNK_0c10447d,-iVar3);
        FUN_0c070790(iVar13);
        return 0xffffffff;
      }
      pcVar9 = *(code **)(param_1 + 0x14);
      uVar8 = *param_3;
      uVar7 = 0x2c5ea2f9;
      goto LAB_0c085cf0;
    }
    iVar13 = FUN_0c06f508();
    if (*(int *)(iVar13 + 8) < param_2) {
      iStack_8c = 2;
      iVar13 = FUN_0c06f508();
      uStack_88 = FUN_0c0674d8(param_3[*(int *)(iVar13 + 8)]);
      iVar13 = func_0x0c2ff13c(2,6,0);
      if (-1 < iVar13) {
        func_0x0c4349f0(auStack_6c,&iStack_8c,0x10);
        uVar2 = uVar1;
        if (iVar12 == 0) goto LAB_0c085e34;
        FUN_0c0669c8(auStack_3b,iVar12,0x11);
        uVar2 = auStack_3b[0];
        goto LAB_0c085e34;
      }
      goto LAB_0c086068;
    }
  }
  pcVar9 = *(code **)(param_1 + 0x14);
  uVar8 = *param_3;
  uVar7 = 0x2c5ea29e;
LAB_0c085cf0:
  (*pcVar9)(param_1,uVar7,uVar8);
  return 0xffffffff;
}


