// widget_light12_enable @ 0xc18af60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void widget_light12_enable(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  int *unaff_r4;
  int *piVar12;
  int unaff_r5;
  undefined4 *puVar13;
  int unaff_r6;
  int unaff_r7;
  int iVar14;
  uint *puVar15;
  undefined8 uVar16;
  
code_r0x0c18af60:
  if (param_1 != *(byte *)((int)unaff_r4 + 0x11)) {
LAB_0c18af68:
    if (param_4 != 0) {
      if (*(char *)(unaff_r7 + 0x51) != '\0') {
LAB_0c18af78:
        *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) & 0x7f;
        if (param_3 == 0xff) {
          *(undefined1 *)(unaff_r7 + 0x50) = 0xff;
        }
        if (*(char *)((int)unaff_r4 + 0x11) == -1) {
          *(undefined1 *)(unaff_r7 + 0x51) = 0xff;
        }
LAB_0c18aeb0:
        while( true ) {
          piVar12 = unaff_r4;
          unaff_r5 = unaff_r5 + 1;
          unaff_r4 = piVar12 + 7;
          if (unaff_r6 <= unaff_r5) break;
          if ((char)piVar12[0xc] < '\0') {
            uVar6 = *(uint *)(unaff_r7 + 0x48);
            *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x4c);
            uVar10 = piVar12[10];
            iVar9 = piVar12[9];
            *(uint *)(unaff_r7 + 4) = ((*(int *)(unaff_r7 + 0x4c) - uVar6) + uVar10) - iVar9;
            *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0xc);
            *(int *)(unaff_r7 + 0x30) = iVar9;
            iVar9 = 0;
            *(uint *)(unaff_r7 + 0x28) = uVar6;
            *(uint *)(unaff_r7 + 0x34) = uVar10;
            puVar15 = (uint *)(unaff_r7 + 0x28);
            do {
              uVar1 = *puVar15;
              iVar9 = iVar9 + 1;
              if (uVar1 <= uVar6) {
                uVar6 = uVar1;
              }
              if (uVar10 < uVar1) {
                uVar10 = uVar1;
              }
              puVar15 = puVar15 + 1;
            } while (iVar9 != 4);
            if (uVar10 - uVar6 < *(uint *)(unaff_r7 + 4)) goto code_r0x0c18af10;
          }
        }
        cVar11 = '\x01';
        puVar8 = *(undefined4 **)(unaff_r7 + 0x20);
        if (puVar8 == *(undefined4 **)(unaff_r7 + 0x24)) {
          uVar10 = (int)puVar8 - *(int *)(unaff_r7 + 0x1c);
          iVar9 = ((int)uVar10 >> 2) * -0x49249249;
          uVar16 = CONCAT44(_watchface_config_add_new_watchface,iVar9 + 1U);
          if (_watchface_config_add_new_watchface < iVar9 + 1U) {
            uVar16 = FUN_0c064b80();
          }
          uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
          if ((uVar10 < 0x7fffffd5) && (uVar6 = iVar9 << 1, (uint)(iVar9 << 1) < (uint)uVar16)) {
            uVar6 = (uint)uVar16;
          }
          bt_drv_reg_op_set_sleep_duration(unaff_r7 + 0x28,uVar6);
          puVar8 = *(undefined4 **)(unaff_r7 + 0x30);
          if (puVar8 != (undefined4 *)0x0) {
            puVar13 = (undefined4 *)(unaff_r7 + 0x40);
            puVar7 = puVar8;
            do {
              uVar2 = *puVar13;
              uVar5 = puVar13[1];
              puVar13 = puVar13 + 2;
              *puVar7 = uVar2;
              puVar7[1] = uVar5;
              puVar7 = puVar7 + 2;
            } while (puVar13 != (undefined4 *)(unaff_r7 + 0x58));
            *puVar7 = *puVar13;
          }
          *(undefined4 **)(unaff_r7 + 0x30) = puVar8 + 7;
          FUN_0c187582(unaff_r7 + 0x1c,unaff_r7 + 0x28);
          while (*(int *)(unaff_r7 + 0x2c) != *(int *)(unaff_r7 + 0x30)) {
            *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + -0x1c;
          }
          iVar9 = *(int *)(unaff_r7 + 0x28);
          if (iVar9 != 0) {
            FUN_0c4908d4(iVar9,*(int *)(unaff_r7 + 0x34) - iVar9);
          }
        }
        else {
          puVar7 = puVar8 + 7;
          if (puVar8 != (undefined4 *)0x0) {
            puVar13 = (undefined4 *)(unaff_r7 + 0x40);
            do {
              uVar2 = *puVar13;
              uVar5 = puVar13[1];
              puVar13 = puVar13 + 2;
              *puVar8 = uVar2;
              puVar8[1] = uVar5;
              puVar8 = puVar8 + 2;
            } while (puVar13 != (undefined4 *)(unaff_r7 + 0x58));
            *puVar8 = *puVar13;
          }
          *(undefined4 **)(unaff_r7 + 0x20) = puVar7;
          cVar11 = '\x01';
        }
        goto LAB_0c18afce;
      }
      cVar11 = '\0';
      goto LAB_0c18afce;
    }
  }
  cVar11 = '\0';
LAB_0c18afce:
  iVar14 = *(int *)(unaff_r7 + 0x1c);
  iVar9 = *(int *)(unaff_r7 + 0x20) - iVar14 >> 2;
  if (iVar9 * -0x49249249 == 0) {
    FUN_0c06b0e8(6,0x2c671bc9,0x2c67cc51,1);
    FUN_0c070790();
    goto LAB_0c18b0a6;
  }
  iVar3 = clearExcept(0x2c671bdf,6,0x1b6);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  if (iVar3 < 0) {
    FUN_0c070790(uVar2);
    puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c671c06,0x2c67cc51,*puVar8);
    goto LAB_0c18b0a6;
  }
  if (cVar11 == '\0') {
LAB_0c18b152:
    FUN_0c070790(uVar2);
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    FUN_0c06b0e8(6,0x2c671c27,0x2c67cc51,iVar14);
    iVar9 = FUN_0c18ad54(iVar3,iVar14,iVar9 * 4);
    if (iVar9 < 0) {
      FUN_0c2fdba4(iVar3);
      uVar2 = 0x2c671c37;
    }
    else {
      iVar9 = *(int *)(unaff_r7 + 0x1c);
      iVar14 = *(int *)(unaff_r7 + 0x20);
      func_0x0c4349c0(unaff_r7 + 0x28,0,0x18);
      *(undefined2 *)(unaff_r7 + 0x28) = 0x4955;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
      uVar2 = FUN_0c187bc0();
      *(undefined4 *)(unaff_r7 + 0x34) = 0x1c0000;
      *(int *)(unaff_r7 + 0x38) = (iVar14 - iVar9 >> 2) * -0x49249249 + unaff_r6;
      *(undefined2 *)(unaff_r7 + 0x2a) = 0x1501;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
      iVar9 = FUN_0c18ad54(iVar3,unaff_r7 + 0x28,0x18);
      if (iVar9 == 0) {
        FUN_0c06b0e8(6,0x2c671c59,0x2c67cc51,cVar11);
        FUN_0c2fdba4(iVar3);
        goto LAB_0c18b0a6;
      }
      FUN_0c2fdba4(iVar3);
      uVar2 = 0x2c671c48;
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    iVar4 = FUN_0c18ad54(iVar3,uVar2,unaff_r6 * 0x1c);
    uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
    if (-1 < iVar4) goto LAB_0c18b152;
    FUN_0c070790(uVar2);
    FUN_0c2fdba4(iVar3);
    uVar2 = 0x2c671c18;
  }
  FUN_0c06b0e8(3,uVar2,0x2c67cc51);
LAB_0c18b0a6:
  FUN_0c187518(unaff_r7 + 0x1c);
  iVar9 = FUN_0c0e0d04(unaff_r7 + 0x40);
  if (iVar9 != 0) {
    FUN_0c482c28();
  }
  FUN_0c48339c(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x10));
  return;
code_r0x0c18af10:
  FUN_0c06b0e8(6,0x2c671b9c,0x2c63fbc8,0x2c672fb4);
  if (*(char *)(unaff_r7 + 0x53) == *(char *)((int)piVar12 + 0x2f)) goto code_r0x0c18af32;
  goto LAB_0c18aeb0;
code_r0x0c18af32:
  param_3 = (uint)*(byte *)(piVar12 + 0xb);
  if ((((*(int *)(unaff_r7 + 0x40) != *unaff_r4) || (*(int *)(unaff_r7 + 0x44) != piVar12[8])) ||
      (*(int *)(unaff_r7 + 0x48) != piVar12[9])) || (*(int *)(unaff_r7 + 0x4c) != piVar12[10]))
  goto LAB_0c18af78;
  param_4 = (uint)*(byte *)(unaff_r7 + 0x50);
  if (param_3 == param_4) goto code_r0x0c18af5c;
  goto LAB_0c18af68;
code_r0x0c18af5c:
  param_1 = (uint)*(byte *)(unaff_r7 + 0x51);
  goto code_r0x0c18af60;
}


