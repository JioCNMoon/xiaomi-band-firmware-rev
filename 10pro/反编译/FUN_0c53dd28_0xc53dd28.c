// FUN_0c53dd28 @ 0xc53dd28  (thumb)

void FUN_0c53dd28(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar10;
  
  do {
    uVar2 = Keyboard(0x2010cf28);
    iVar3 = func_0x0c4c8c18(unaff_r8,unaff_r11,uVar2,0);
    if (unaff_r5[2] != 0) {
      if (*(int *)unaff_r10[0xd] == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8);
      }
      else {
        FUN_0c9d6b7c(*(int *)unaff_r10[0xd],*(undefined1 *)(unaff_r10 + 0xe),unaff_r5[1]);
      }
      unaff_r5[2] = unaff_r6;
    }
    if (iVar3 < 0x9a) {
      *(char *)unaff_r5 = (char)unaff_r6;
      goto LAB_0c53db44;
    }
    if (iVar3 - 0x9aU < 0x99) {
      uVar7 = 1;
    }
    else {
      uVar7 = 2;
    }
    *(undefined1 *)unaff_r5 = uVar7;
    unaff_r4 = (undefined4 *)func_0x0c4c8810(unaff_r7 + 0x24,unaff_r4);
    if (unaff_r4 != (undefined4 *)0x0) goto LAB_0c53db54;
LAB_0c53dc20:
    do {
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r9 == 0x13) {
        iVar3 = *(int *)(unaff_r7 + 0x1c);
        while (iVar4 = func_0x0c4c8370(unaff_r7 + 0x24), iVar4 == 0) {
          uVar2 = func_0x0c4c9050(unaff_r7 + 0x24);
          func_0x0c4c7e88(unaff_r7 + 0x24,uVar2);
          aod_alarm_cb(uVar2);
        }
        if (iVar3 != 0) {
          if (*(int *)unaff_r10[0xd] == 0) {
            FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0);
          }
          else {
            FUN_0c9d6b7c(*(int *)unaff_r10[0xd],*(undefined1 *)(unaff_r10 + 0xe),0x8800000);
          }
        }
        uVar2 = uRam20119bc8;
        uVar5 = FUN_0c125c38(0x2cbccb48);
        FUN_0c9a7260(uVar2,uVar5,1,&UNK_0c5fc905);
        uVar2 = FUN_0c99c708(uRam20119bc8);
        *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
        FUN_0c40a9a4(uVar2,*(undefined4 *)(unaff_r7 + 0x24));
        func_0x0c4c9188(uRam20119bc8,2,0,0);
        uVar2 = FUN_0c53ccb0(uRam20119bc8);
        *unaff_r10 = uVar2;
        uVar2 = func_0x0c4c8df0(0x20119bb4);
        FUN_0c99c430(*unaff_r10,**(undefined4 **)(unaff_r7 + 0x18),uVar2);
        FUN_0c99d07c(*unaff_r10);
        uRam20119bc0 = FUN_0c981450(0x20003,&UNK_0c5fcc3d,0,0);
        return;
      }
      unaff_r4 = (undefined4 *)func_0x0c4c9050(unaff_r7 + 0x24);
    } while (unaff_r4 == (undefined4 *)0x0);
    unaff_r6 = 0;
LAB_0c53db54:
    while (*(byte *)((int)unaff_r4 + 1) != unaff_r9) {
LAB_0c53db44:
      unaff_r4 = (undefined4 *)func_0x0c4c8810(unaff_r7 + 0x24,unaff_r4);
      if (unaff_r4 == (undefined4 *)0x0) goto LAB_0c53dc20;
    }
    unaff_r5 = (undefined4 *)func_0x0c4c91a0(0x20119bb4);
    puVar1 = unaff_r5;
    puVar9 = unaff_r4;
    do {
      puVar8 = puVar9;
      puVar6 = puVar1;
      uVar10 = puVar8[1];
      uVar2 = puVar8[2];
      uVar5 = puVar8[3];
      puVar9 = puVar8 + 4;
      *puVar6 = *puVar8;
      puVar6[1] = uVar10;
      puVar6[2] = uVar2;
      puVar6[3] = uVar5;
      puVar1 = puVar6 + 4;
    } while (puVar9 != unaff_r4 + 8);
    uVar2 = puVar8[5];
    uVar5 = puVar8[6];
    puVar6[4] = *puVar9;
    puVar6[5] = uVar2;
    puVar6[6] = uVar5;
    if (*(char *)((int)unaff_r5 + 2) == '\0') {
      if (*(int *)unaff_r10[0xd] == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894);
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0c9d6b50(*(int *)unaff_r10[0xd],*(undefined1 *)(unaff_r10 + 0xe),unaff_r5[1]);
      }
      unaff_r5[2] = iVar3;
      unaff_r8 = FUN_0c9d5ee8(iVar3);
    }
    else {
      iVar3 = unaff_r5[2];
      unaff_r8 = FUN_0c9d5ee8(iVar3);
    }
    if (unaff_r8 == 0) {
      unaff_r8 = 0x2cb31d9c;
      unaff_r11 = 0;
    }
    else {
      if (-1 < *(char *)(iVar3 + 0x45)) {
        unaff_r8 = FUN_0c125c38(iVar3 + 8);
      }
      unaff_r11 = func_0x0c4c85b0();
    }
  } while( true );
}


