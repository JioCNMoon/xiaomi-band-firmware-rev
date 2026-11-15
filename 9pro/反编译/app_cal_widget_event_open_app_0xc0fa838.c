// app_cal_widget_event_open_app @ 0xc0fa838  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17a7ee) */

int * app_cal_widget_event_open_app(void)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined8 *unaff_r7;
  int *unaff_r8;
  int iVar9;
  undefined4 *unaff_r10;
  int *unaff_r11;
  char in_ZR;
  undefined8 uVar10;
  
  do {
    if ((in_ZR == '\0') && ((char)unaff_r8[1] != '&')) {
      iVar1 = unaff_r8[3];
      if (*(int *)(iVar1 + 0x4c) == 0) {
        unaff_r4[4] = 0x2c64aa1b;
        uVar5 = 2;
      }
      else {
        unaff_r4[4] = *(int *)(iVar1 + 0x4c) + 0x10;
        iVar9 = *(int *)(iVar1 + 0x4c);
        if (*(char *)(iVar9 + 4) == '\x04') {
          uVar5 = (uint)*(byte *)(iVar9 + 7);
        }
        else {
          uVar5 = *(uint *)(iVar9 + 0xc);
        }
      }
      unaff_r4[5] = uVar5;
      iVar9 = *(int *)(iVar1 + 0x28);
      uVar4 = 0x2c692e1e;
      unaff_r4[7] = iVar9;
      if (iVar9 != 0) {
        uVar4 = 0x2c64adb1;
      }
      uVar7 = *(undefined4 *)(iVar1 + 0x2c);
    }
    else {
      uVar4 = 0x2c65c437;
      unaff_r4[4] = 0x2c64aa16;
      unaff_r4[5] = 4;
      uVar7 = 0xffffffff;
      unaff_r4[7] = 0xffffffff;
    }
    unaff_r4[3] = uVar4;
    unaff_r4[8] = uVar7;
    uVar10 = func_0x0c101310(unaff_r4 + 0xb,unaff_r4[4],unaff_r4[5]);
    uVar4 = (undefined4)uVar10;
LAB_0c0fa778:
    do {
      uVar5 = (uint)*(byte *)(*(int *)(unaff_r7 + 1) + 1);
      *(byte **)(unaff_r7 + 1) = (byte *)(*(int *)(unaff_r7 + 1) + 1);
      if (uVar5 == 0) {
        iVar1 = func_0x0c0667a4();
        if (iVar1 != 0) {
          uVar4 = unaff_r10[1];
          puVar6 = *(undefined4 **)(unaff_r5 + 0xc);
          *puVar6 = *unaff_r10;
          puVar6[1] = uVar4;
          *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(unaff_r10 + 2);
          *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + 0x10;
        }
        iVar1 = func_0x0c0667a4();
        if (iVar1 != 0) {
          if ((unaff_r8 == (int *)0x0) || ((char)unaff_r8[1] == '&')) {
            *(undefined1 *)(*(int *)(unaff_r5 + 0xc) + 8) = 0;
            *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + 0x10;
          }
          else {
            iVar9 = unaff_r8[3];
            uVar4 = tileview_event_cb();
            puVar6 = *(undefined4 **)(unaff_r5 + 0xc);
            *puVar6 = uVar4;
            *(undefined1 *)(puVar6 + 2) = 0x45;
            *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + 0x10;
            *(undefined1 *)(unaff_r7 + 3) = 0x11;
            for (iVar1 = 0; iVar1 < *(int *)(iVar9 + 0x18); iVar1 = iVar1 + 1) {
              if (*(char *)(*(int *)(iVar9 + 0x40) + iVar1) == -0x80) {
                wxpay_appid(iVar9,iVar1);
              }
              calendar_destroy();
            }
          }
        }
        return unaff_r11;
      }
      if (0x75 < uVar5) goto LAB_0c0fa7e2;
      if (0x65 < uVar5) {
        puVar6 = (undefined4 *)(uVar5 - 0x66);
        puVar3 = &UNK_0c0fa7f4;
        switch(puVar6) {
        case (undefined4 *)0x0:
          iVar1 = *(int *)(unaff_r7 + 5);
          *(undefined4 *)((int)unaff_r7 + 4) = *(undefined4 *)((int)unaff_r7 + 0x2c);
          iVar9 = *(int *)(unaff_r7 + 6);
          uVar7 = *(undefined4 *)(unaff_r7 + 7);
          uVar10 = func_0x0c14da68(uVar4,0x18);
          piVar2 = (int *)uVar10;
          if (piVar2 == (int *)0x0) {
            func_0x0c14c0d0(uVar4,(int)((ulonglong)uVar10 >> 0x20),iVar1,
                            *(undefined4 *)((int)unaff_r7 + 4));
            piVar2 = (int *)0xffffffff;
          }
          else {
            iVar8 = *(int *)(iVar1 + 0x28);
            piVar2[2] = (int)unaff_r4;
            piVar2[3] = iVar1;
            piVar2[4] = iVar9;
            piVar2[5] = 0;
            iVar1 = *(int *)(iVar8 + 0xc);
            *(int **)(iVar1 + 4) = piVar2;
            *piVar2 = iVar1;
            piVar2[1] = iVar8 + 0xc;
            *(int **)(iVar8 + 0xc) = piVar2;
            unaff_r4[10] = piVar2;
            unaff_r4[0xc] = uVar7;
            piVar2 = (int *)0x0;
            unaff_r4[0xb] = *(int *)(iVar8 + 8) + iVar9;
          }
          return piVar2;
        case (undefined4 *)0x1:
        case (undefined4 *)0x2:
        case (undefined4 *)0x3:
        case (undefined4 *)0x4:
        case (undefined4 *)0x5:
        case (undefined4 *)0x7:
        case (undefined4 *)0x9:
        case (undefined4 *)0xa:
        case (undefined4 *)0xb:
        case (undefined4 *)0xd:
          return (int *)0x0;
        case (undefined4 *)0x6:
          uVar10 = func_0x0c486028(*(undefined4 *)((ulonglong)uVar10 >> 0x20));
          uVar4 = *unaff_r4;
          *unaff_r7 = uVar10;
          uVar10 = func_0x0c486028(uVar4);
          puVar3 = *(undefined **)unaff_r7;
          puVar6 = *(undefined4 **)((int)unaff_r7 + 4);
        case (undefined4 *)0xf:
          piVar2 = (int *)func_0x0c17a806((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),puVar3,puVar6
                                         );
          return piVar2;
        case (undefined4 *)0x8:
          iVar1 = func_0x0c15273c(uVar4,(undefined4 *)((int)unaff_r7 + 4),*puVar6,
                                  *(undefined4 *)(uVar5 - 0x62));
          if (iVar1 == 0) {
            if ((*(int *)((int)unaff_r7 + 4) - 1U < 2) || (*(int *)((int)unaff_r7 + 4) == 4)) {
              piVar2 = (int *)0x1;
            }
            else {
              piVar2 = (int *)0x0;
            }
          }
          else {
            piVar2 = (int *)0x0;
          }
          return piVar2;
        case (undefined4 *)0xc:
          iVar1 = unaff_r4[1];
          *(int **)(iVar1 + 4) = unaff_r11;
          *unaff_r11 = iVar1;
          unaff_r11[1] = (int)(unaff_r4 + 1);
          unaff_r4[1] = unaff_r11;
          iVar1 = unaff_r4[3];
          *(int **)(iVar1 + 4) = unaff_r8;
          *unaff_r8 = iVar1;
          unaff_r8[1] = (int)(unaff_r4 + 3);
          unaff_r4[3] = unaff_r8;
          unaff_r4[5] = 1;
          return (int *)0x0;
        case (undefined4 *)0xe:
          piVar2 = (int *)func_0x0c14ad54();
          return piVar2;
        }
        goto LAB_0c0fa7e2;
      }
    } while (uVar5 == 0x4c);
    if (uVar5 != 0x53) {
LAB_0c0fa7e2:
      unaff_r11 = (int *)0x0;
      goto LAB_0c0fa778;
    }
    in_ZR = unaff_r8 == (int *)0x0;
  } while( true );
}


