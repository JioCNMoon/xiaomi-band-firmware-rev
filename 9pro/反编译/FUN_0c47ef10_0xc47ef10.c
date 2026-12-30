// FUN_0c47ef10 @ 0xc47ef10  (thumb)

void FUN_0c47ef10(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 in_r12;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  byte bStack_68;
  undefined1 auStack_67 [19];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  
  puVar7 = (undefined4 *)*param_1;
  if (puVar7 == (undefined4 *)0x0) {
    return;
  }
  *param_1 = 0;
  FUN_0c12596c(puVar7);
  FUN_0c124d4c(puVar7);
  if (puVar7[0x1b] != 0) {
    FUN_0c475c2c(puVar7[0x1b],puVar7);
  }
  if (puVar7[0x1c] != 0) {
    FUN_0c475db8();
    puVar7[0x1c] = 0;
  }
  FUN_0c12d300(puVar7 + 0x25a,0);
  *puVar7 = 0;
  if ((int)((uint)*(byte *)((int)puVar7 + 0xc8d) << 0x1d) < 0) {
    (*pcRam200a19cc)(puVar7[0x2ee]);
  }
  alarm_msgbox_prompt(puVar7);
  if ((puVar7[0x216] != 0) &&
     ((uVar8 = puVar7[0x1d], uVar8 == 0 || (uVar8 = *(uint *)(uVar8 + 4) & 0x10, uVar8 == 0)))) {
    for (; uVar8 < (uint)puVar7[0x121]; uVar8 = uVar8 + 1) {
      FUN_0c13d250(uVar8 * 0x5c + puVar7[0x216]);
    }
    (*pcRam200a19cc)();
    puVar7[0x216] = 0;
  }
  (**(code **)(iRam200a1a08 + 0x44))(puVar7);
  (*pcRam200a19cc)(puVar7[0x212]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x212] = 0;
  (*pcVar1)(puVar7[0x229]);
  puVar7[0x229] = 0;
  if (puVar7[0x353] != 0) {
    quickapp_rpk_install_cleanup(puVar7);
  }
  (*pcRam200a19cc)(puVar7[0x46]);
  puVar7[0x46] = 0;
  if ((int)((uint)*(byte *)((int)puVar7 + 0xc8e) << 0x1d) < 0) {
    (*pcRam200a19cc)(puVar7[0x301]);
    *(byte *)((int)puVar7 + 0xc8e) = *(byte *)((int)puVar7 + 0xc8e) & 0xfb;
  }
  puVar7[0x301] = 0;
  list_item_event_cb(puVar7);
  (*pcRam200a19cc)(puVar7[0x20d]);
  puVar7[0x20d] = 0;
  FUN_0c13bf3c(puVar7 + 0x209);
  (*pcRam200a19cc)(puVar7[0x20e]);
  puVar7[0x20e] = 0;
  FUN_0c126744(puVar7,1);
  puVar11 = (undefined4 *)puVar7[0x19e];
  pcVar9 = (char *)puVar7[0x175];
  iStack_78 = 0;
  if (puVar11 != (undefined4 *)0x0) {
    if (pcVar9 == (char *)0x0) {
      pcVar9 = (char *)*puVar11;
    }
    if (((-1 < (int)(puVar11[5] << 0x1d)) && (pcVar9 != (char *)0x0)) && (*pcVar9 != '\0')) {
      iVar3 = FUN_0c131424(puVar7,pcVar9,&iStack_80,&iStack_78);
      iVar5 = iStack_80;
      if (iVar3 == 0) {
        FUN_0c06b98e(0x2c79d11a,iStack_80);
        piVar12 = (int *)puVar11[1];
        while (iVar3 = 0, piVar12 != (int *)0x0) {
          puVar11 = (undefined4 *)*piVar12;
          piVar12 = (int *)piVar12[2];
          iStack_70 = puVar11[4];
          iStack_6c = puVar11[5];
          iVar3 = FUN_0c06e72c(&iStack_70,&uStack_54);
          if (iVar3 == 0) {
            iVar3 = 0x2b;
            break;
          }
          uVar8 = *(byte *)((int)puVar11 + 6) - 8 & 0xff;
          if (uVar8 < 0x19) {
            uVar4 = *(undefined4 *)(uVar8 * 4 + 0x2c65657c);
          }
          else {
            uVar4 = 0x2c62996e;
          }
          uVar6 = *(byte *)((int)puVar11 + 0xe) - 8 & 0xff;
          if (uVar6 < 0x19) {
            uVar8 = 0x2c65657c;
          }
          else {
            in_r12 = 0x2c62996e;
          }
          if (uVar6 < 0x19) {
            in_r12 = *(undefined4 *)(uVar8 + uVar6 * 4);
          }
          FUN_0c1386ec(iVar5,0x2c79d190,uVar4,*puVar11,*(undefined2 *)(puVar11 + 1),in_r12,
                       puVar11[2],*(undefined2 *)(puVar11 + 3),iStack_40 + 0x76c,iStack_44 + 1,
                       uStack_48,uStack_4c,uStack_50,uStack_54,*(undefined1 *)(puVar11 + 6),
                       puVar11[7]);
        }
        FUN_0c06a1e0(iVar5);
        iVar2 = iStack_78;
        iVar5 = iStack_78;
        if (iVar3 == 0) {
          if (iStack_78 == 0) goto LAB_0c47f16e;
          iVar5 = FUN_0c2ff490(iStack_78,pcVar9);
        }
        if (iVar5 != 0) {
          FUN_0c2ffe00(iVar2);
        }
      }
LAB_0c47f16e:
      (*pcRam200a19cc)(iStack_78);
    }
  }
  puVar11 = (undefined4 *)puVar7[0x19e];
  if (puVar11 != (undefined4 *)0x0) {
    puVar10 = (undefined4 *)puVar11[1];
    while (puVar10 != (undefined4 *)0x0) {
      uVar4 = *puVar10;
      puVar10 = (undefined4 *)puVar10[2];
      btn_next_cb(uVar4);
    }
    (*pcRam200a19cc)(*puVar11);
    (*pcRam200a19cc)(puVar11);
    puVar7[0x19e] = 0;
  }
  puVar11 = (undefined4 *)puVar7[0x19d];
  pcVar9 = (char *)puVar7[0x176];
  iStack_84 = 0;
  if (puVar11 == (undefined4 *)0x0) goto LAB_0c47f304;
  if (pcVar9 == (char *)0x0) {
    pcVar9 = (char *)puVar11[4];
  }
  if (((-1 < (int)(puVar11[5] << 0x1e)) && (pcVar9 != (char *)0x0)) && (*pcVar9 != '\0')) {
    iVar5 = FUN_0c131424(puVar7,pcVar9,&uStack_88,&iStack_84);
    if (iVar5 == 0) {
      FUN_0c06b98e(0x2c79d1c5,uStack_88);
      piVar12 = (int *)*puVar11;
      while (iVar5 = 0, piVar12 != (int *)0x0) {
        iVar5 = *piVar12;
        piVar12 = (int *)piVar12[2];
        if (*(int *)(iVar5 + 0x18) == 0x7fffffff && *(int *)(iVar5 + 0x1c) == 0) {
          uVar4 = 0x2c62b00f;
          if (*(char *)(iVar5 + 0x10) == '\0') {
            uVar4 = 0x2c62996e;
          }
          FUN_0c1386ec(uStack_88,0x2c79d257,uVar4,*(undefined4 *)(iVar5 + 0xc),0x2c79d262);
        }
        else {
          iStack_70 = *(int *)(iVar5 + 0x18);
          iStack_6c = *(int *)(iVar5 + 0x1c);
          iVar3 = FUN_0c06e72c(&iStack_70,&uStack_54);
          if (iVar3 == 0) {
            iVar5 = 0x2b;
            break;
          }
          uVar4 = 0x2c62b00f;
          if (*(char *)(iVar5 + 0x10) == '\0') {
            uVar4 = 0x2c62996e;
          }
          FUN_0c1386ec(uStack_88,0x2c79d235,uVar4,*(undefined4 *)(iVar5 + 0xc),iStack_40 + 0x76c,
                       iStack_44 + 1,uStack_48,uStack_4c,uStack_50,uStack_54);
        }
      }
      FUN_0c06a1e0(uStack_88);
      iVar2 = iStack_84;
      iVar3 = iStack_84;
      if (iVar5 == 0) {
        if (iStack_84 == 0) goto LAB_0c47f2d8;
        iVar3 = FUN_0c2ff490(iStack_84,pcVar9);
      }
      if (iVar3 != 0) {
        FUN_0c2ffe00(iVar2);
      }
    }
LAB_0c47f2d8:
    (*pcRam200a19cc)(iStack_84);
  }
  if (puVar7[0x71] != 0) {
    uStack_74 = puVar11[3];
    iStack_78 = 0;
    piVar12 = (int *)*puVar11;
    while (piVar12 != (int *)0x0) {
      iVar5 = *piVar12;
      piVar12 = (int *)piVar12[2];
      iStack_70 = *(int *)(iVar5 + 0xc);
      iStack_6c = func_0x0c434888();
      bStack_68 = bStack_68 & 0xfe | *(byte *)(iVar5 + 0x10) & 1;
      if (*(int *)(iVar5 + 0x18) == 0x7fffffff && *(int *)(iVar5 + 0x1c) == 0) {
        FUN_0c0669b4(auStack_67,0x2c79d262);
      }
      else {
        iStack_80 = *(int *)(iVar5 + 0x18);
        iStack_7c = *(int *)(iVar5 + 0x1c);
        iVar5 = FUN_0c06e72c(&iStack_80,&uStack_54);
        if (iVar5 == 0) break;
        FUN_0c13665c(auStack_67,0x12,0x2c79d26c,iStack_40 + 0x76c,iStack_44 + 1,uStack_48,uStack_4c,
                     uStack_50,uStack_54);
      }
      iVar5 = (*(code *)puVar7[0x71])(puVar7,&iStack_70,&iStack_78,puVar7[0x72]);
      if ((iVar5 == 2) || (iVar5 != 0)) break;
      iStack_78 = iStack_78 + 1;
    }
  }
LAB_0c47f304:
  FUN_0c133410(puVar7 + 0x19d);
  FUN_0c13cb74(puVar7 + 0x22d);
  FUN_0c13cb74(puVar7 + 0x235);
  (*pcRam200a19cc)(puVar7[0x331]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x331] = 0;
  (*pcVar1)(puVar7[0x332]);
  puVar7[0x332] = 0;
  FUN_0c130954(puVar7 + 0x245);
  FUN_0c1235e8(puVar7[0x248]);
  if (puVar7[0x1d] != 0) {
    FUN_0c45c87c(puVar7,1);
    *(int *)(puVar7[0x1d] + 8) = *(int *)(puVar7[0x1d] + 8) + -1;
    page_clicked_cb(puVar7,1);
  }
  (*pcRam200a19cc)(puVar7[0x315]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x315] = 0;
  (*pcVar1)(puVar7[0x316]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x316] = 0;
  (*pcVar1)(puVar7[0x318]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x318] = 0;
  (*pcVar1)(puVar7[0x317]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x317] = 0;
  (*pcVar1)(puVar7[0x31e]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x31e] = 0;
  (*pcVar1)(puVar7[0x319]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x319] = 0;
  (*pcVar1)(puVar7[0x31a]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x31a] = 0;
  (*pcVar1)(puVar7[0x31b]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x31b] = 0;
  (*pcVar1)(puVar7[0x31c]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x31c] = 0;
  (*pcVar1)(puVar7[0x31d]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x31d] = 0;
  (*pcVar1)(puVar7[799]);
  pcVar1 = pcRam200a19cc;
  puVar7[799] = 0;
  (*pcVar1)(puVar7[800]);
  pcVar1 = pcRam200a19cc;
  puVar7[800] = 0;
  (*pcVar1)(puVar7[0x321]);
  pcVar1 = pcRam200a19cc;
  puVar7[0x321] = 0;
  (*pcVar1)(puVar7[0x322]);
  puVar7[0x322] = 0;
  if (puVar7[0x4a] != 0) {
    FUN_0c13bf3c(puVar7[0x4a] + 0x210);
    FUN_0c13bf3c(puVar7[0x4a] + 0x42c);
    FUN_0c1242c4(*(undefined4 *)puVar7[0x4a]);
    (*pcRam200a19cc)(puVar7[0x4a]);
    puVar7[0x4a] = 0;
  }
  alarm_choose_state(puVar7);
  FUN_0c475714(puVar7);
  (*pcRam200a19cc)(puVar7);
  return;
}


