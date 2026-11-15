//  @ 0xc122104  (thumb)

int FUN_0c122104(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  char cStack_4d;
  undefined1 auStack_4c [2];
  undefined2 uStack_4a;
  char acStack_48 [4];
  undefined4 auStack_44 [2];
  undefined2 uStack_3c;
  char acStack_3a [22];
  
  bRam200bb7f4 = bRam200bb7f4 | 1;
  func_0x0c06b0e8(4,0x2c6527e8,0x2c653ade);
  iVar4 = FUN_0c110fe8();
  if (iVar4 != 0) {
    func_0x0c06b0e8(3,0x2c652abe,0x2c653ade);
    iVar6 = 0;
    goto LAB_0c1225b2;
  }
  func_0x0c06b0e8(4,0x2c65280d,0x2c653ade);
  pcVar15 = acStack_48;
  puVar3 = (undefined4 *)0x2c652ae8;
  do {
    puVar12 = puVar3;
    pcVar9 = pcVar15;
    uVar8 = puVar12[1];
    *(undefined4 *)pcVar9 = *puVar12;
    *(undefined4 *)(pcVar9 + 4) = uVar8;
    pcVar15 = pcVar9 + 8;
    puVar3 = puVar12 + 2;
  } while (puVar12 + 2 != (undefined4 *)0x2c652af8);
  uVar2 = *(undefined2 *)(puVar12 + 3);
  cVar1 = *(char *)((int)puVar12 + 0xe);
  *(undefined4 *)(pcVar9 + 8) = uRam2c652af8;
  *(undefined2 *)(pcVar9 + 0xc) = uVar2;
  pcVar9[0xe] = cVar1;
  func_0x0c06b0e8(7,0x2c65284b,acStack_48);
  iVar4 = func_0x0c064ea8(acStack_48,0x2c643b7a);
  if (iVar4 == 0) {
    func_0x0c06b0e8(7,0x2c65285c);
  }
  else {
    func_0x0c06b6bc(iVar4,0,2);
    iVar5 = func_0x0c06b5f2(iVar4);
    func_0x0c06b0e8(7,0x2c652874,iVar5);
    func_0x0c06b6bc(iVar4,0);
    iVar6 = func_0x0c071170(iVar5);
    if (iVar6 == 0) {
      func_0x0c06b0e8(7,0x2c652898);
      func_0x0c06a1e0(iVar4);
    }
    else {
      func_0x0c069f18(iVar6,iVar5,1,iVar4);
      iRam200bcd74 = iVar5;
      iRam200bcd78 = iVar6;
      func_0x0c06a1e0(iVar4);
      if (iVar5 != 0) {
        iVar4 = func_0x0c44e3f8(iVar5,iVar6);
        if ((iVar4 == 0) || (iVar4 == 0xf0)) {
          func_0x0c06b0e8(4,0x2c652a09,0x2c653ade,iVar4);
          uRam200bd28a = 1;
LAB_0c122390:
          iVar14 = iVar4;
          if ((iVar4 != 0) && (iVar14 = iVar4 + -0xf0, iVar4 + -0xf0 != 0)) {
            iVar14 = 1;
          }
        }
        else {
          func_0x0c06b0e8(3,0x2c65299e,0x2c653ade,iVar4);
          category_on_create(uRam200bb7ec);
          FUN_0c110fd8(0x200bb7ec);
          category_on_create(uRam200bb7e8);
          FUN_0c110fd8(0x200bb7e8);
          category_on_create(uRam200bb7f0);
          FUN_0c110fd8(0x200bb7f0);
          category_on_create(uRam200bb7f8);
          FUN_0c110fd8(0x200bb7f8);
          category_on_create(uRam200bb7fc);
          FUN_0c110fd8(0x200bb7fc);
          if (cRam200bc964 != '\x03') {
            func_0x0c476708(*(undefined4 *)(iRam200bcc08 + 4));
            piVar10 = (int *)0x200bcd7c;
            cRam200bc964 = 2;
            if (*(int *)(iRam200bcd7c + 0x38) != 0) {
              draw_media_main_page();
              iVar4 = *piVar10;
              *(undefined1 *)(iVar4 + 0x24) = 0;
              *(undefined1 *)(iVar4 + 0x25) = 0;
              uRam200a19d4 = 0;
              if (iRam200a1998 != 0) {
                FUN_0c111f94();
                FUN_0c1121a4(iRam200a1998);
                iRam200a1998 = 0;
              }
              func_0x0c4803b4();
              FUN_0c1111ec(0x200bc978);
              uRam200bc978 = 0;
              func_0x0c480364(uRam200bc968);
              func_0x0c480384(uRam200bcc04);
              FUN_0c110ddc(0x200bcc04);
              func_0x0c4349c0(0x200bc964,0,0x2a4);
              if (iRam200bbd1c != 0) {
                func_0x0c07bbb2();
                iRam200bbd1c = 0;
              }
            }
            cRam200bc964 = '\x03';
            func_0x0c480378(*(undefined4 *)(iRam200bcc08 + 4));
            FUN_0c110dfc();
          }
          FUN_0c11bb30();
          cRam200bbc2a = '\0';
          uRam200bbbe6 = 0;
          uRam200bbc32 = 0;
          uRam200bbc14 = 0;
          iVar4 = func_0x0c44e3f8(iVar5,iVar6);
          iVar14 = iVar4;
          if (iVar4 != 0) {
            func_0x0c06b0e8(3,0x2c6529d7,0x2c653ade,iVar4);
            uRam200bd28a = 0;
            goto LAB_0c122390;
          }
        }
        uStack_4a = 0x1e;
        func_0x0c4349c0(acStack_48,0);
        FUN_0c110834(1);
        iVar7 = FUN_0c110b50(acStack_48,&uStack_4a);
        on_item_scroll_end(acStack_48,uStack_4a);
        iVar13 = 0;
        iVar11 = 0;
        pcVar15 = acStack_48;
        do {
          if (*pcVar15 == '\0') {
            iVar13 = iVar13 + 1;
          }
          if (iVar13 == 0x1e) goto LAB_0c1223da;
          iVar11 = iVar11 + 1;
          pcVar15 = pcVar15 + 1;
        } while (iVar11 != 0x1e);
        if (iVar7 == 0) {
          func_0x0c06b0e8(7,0x2c652a54);
        }
        else {
          iVar7 = FUN_0c110a18();
          func_0x0c06b0e8(7,0x2c652a34,iVar7);
          if (iVar7 != 0) {
            iVar14 = 1;
          }
        }
        FUN_0c110834(0);
        if (iVar14 != 0) {
LAB_0c1223da:
          iVar14 = 0;
          do {
            func_0x0c06e82c(50000);
            iVar7 = FUN_0c110fe8();
            if (iVar7 == 0) {
              FUN_0c119e4c();
              iRam200bbd0c = 0x200bbd20;
              iRam200bbce0 = iRam200bcd78;
              iRam200bbbe8 = iRam200bcd74;
              iVar7 = (*pcRam200bbd54)();
              if (iVar7 == 1) {
                uRam200bbc31 = 1;
              }
              cRam200bcd80 = '\x03';
              cStack_4d = '\x03';
              FUN_0c11bc44(&UNK_0c195ddd,&UNK_0c195e09);
              FUN_0c110210(uRam200bcd98,12000);
              if (cRam200bcd80 == '\0') {
                (*pcRam200bbd3c)(4,auStack_4c);
                (*pcRam200bbd3c)(8,&cStack_4d);
              }
              func_0x0c480408();
              cVar1 = cStack_4d;
              iVar7 = (**(code **)(iRam200bbd0c + 0x34))();
              if (iVar7 == 1) {
                uRam200bbc31 = 0;
              }
              iRam200bbce0 = 0;
              uRam200bbbe7 = 0;
              iRam200bbbe8 = 0;
              FUN_0c11bb30();
              if (cVar1 == '\0') {
                func_0x0c06b0e8(7,0x2c652a65,iVar14);
                iVar14 = 1;
                break;
              }
            }
            if (iVar14 != 0) break;
            iVar14 = 1;
          } while( true );
        }
        func_0x0c06b0e8(7,0x2c652a7c,iVar14);
        if (iVar14 != 0) {
          iVar4 = func_0x0c44e3f8(iVar5,iVar6);
        }
        func_0x0c06b0e8(4,0x2c652a93,0x2c653ade,uRam200bcd50);
LAB_0c1225b2:
        func_0x0c07bbb2(iVar6);
        bRam200bb7f4 = bRam200bb7f4 & 0xfe;
        if (iVar4 == 0) {
          uRam200bd28a = 1;
          FUN_0c110544(0x4c0);
          iVar4 = func_0x0c452f10(1);
          return iVar4;
        }
        uRam200bd28a = 0;
        FUN_0c110fe8();
        FUN_0c110ddc(0x200bd444);
        return iVar4;
      }
    }
  }
  func_0x0c06b0e8(4,0x2c6528b4,0x2c653ade);
  if ((cRam200bbc2a == '\x01') || (iVar4 = grid_layout2_exit_edit(0), iVar4 == 0)) {
    iVar4 = 0;
  }
  else if (iVar4 != 0xf0) {
    uVar8 = 0x2c652932;
    goto LAB_0c12219c;
  }
  uVar8 = 0x2c6528e5;
LAB_0c12219c:
  func_0x0c06b0e8(4,uVar8,0x2c653ade);
  FUN_0c110544(0x4c0);
  func_0x0c452f10(1);
  func_0x0c06b0e8(4,0x2c65296d,0x2c653ade);
  return iVar4;
}


