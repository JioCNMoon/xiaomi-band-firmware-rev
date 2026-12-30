// app_cal_widget_event_open_app @ 0xc0fa838  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17a7ee) */

int * app_cal_widget_event_open_app(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined8 *unaff_r7;
  int *unaff_r8;
  int iVar8;
  undefined4 *unaff_r10;
  int *unaff_r11;
  char in_ZR;
  undefined8 uVar9;
  
  do {
    if ((in_ZR == '\0') && ((char)unaff_r8[1] != '&')) {
      iVar1 = unaff_r8[3];
      if (*(int *)(iVar1 + 0x4c) == 0) {
        unaff_r4[4] = 0x2c64aa1b;
        uVar4 = 2;
      }
      else {
        unaff_r4[4] = *(int *)(iVar1 + 0x4c) + 0x10;
        iVar8 = *(int *)(iVar1 + 0x4c);
        if (*(char *)(iVar8 + 4) == '\x04') {
          uVar4 = (uint)*(byte *)(iVar8 + 7);
        }
        else {
          uVar4 = *(uint *)(iVar8 + 0xc);
        }
      }
      unaff_r4[5] = uVar4;
      iVar8 = *(int *)(iVar1 + 0x28);
      uVar3 = 0x2c692e1e;
      unaff_r4[7] = iVar8;
      if (iVar8 != 0) {
        uVar3 = 0x2c64adb1;
      }
      uVar6 = *(undefined4 *)(iVar1 + 0x2c);
    }
    else {
      uVar3 = 0x2c65c437;
      unaff_r4[4] = 0x2c64aa16;
      unaff_r4[5] = 4;
      uVar6 = 0xffffffff;
      unaff_r4[7] = 0xffffffff;
    }
    unaff_r4[3] = uVar3;
    unaff_r4[8] = uVar6;
    uVar9 = FUN_0c101310(unaff_r4 + 0xb,unaff_r4[4],unaff_r4[5]);
    uVar3 = (undefined4)uVar9;
LAB_0c0fa778:
    do {
      uVar4 = (uint)*(byte *)(*(int *)(unaff_r7 + 1) + 1);
      *(byte **)(unaff_r7 + 1) = (byte *)(*(int *)(unaff_r7 + 1) + 1);
      if (uVar4 == 0) {
        iVar1 = FUN_0c0667a4();
        if (iVar1 != 0) {
          uVar3 = unaff_r10[1];
          puVar5 = *(undefined4 **)(unaff_r5 + 0xc);
          *puVar5 = *unaff_r10;
          puVar5[1] = uVar3;
          *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(unaff_r10 + 2);
          *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + 0x10;
        }
        iVar1 = FUN_0c0667a4();
        if (iVar1 != 0) {
          if ((unaff_r8 == (int *)0x0) || ((char)unaff_r8[1] == '&')) {
            *(undefined1 *)(*(int *)(unaff_r5 + 0xc) + 8) = 0;
            *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + 0x10;
          }
          else {
            iVar8 = unaff_r8[3];
            uVar3 = FUN_0c0f9e08();
            puVar5 = *(undefined4 **)(unaff_r5 + 0xc);
            *puVar5 = uVar3;
            *(undefined1 *)(puVar5 + 2) = 0x45;
            *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + 0x10;
            *(undefined1 *)(unaff_r7 + 3) = 0x11;
            for (iVar1 = 0; iVar1 < *(int *)(iVar8 + 0x18); iVar1 = iVar1 + 1) {
              if (*(char *)(*(int *)(iVar8 + 0x40) + iVar1) == -0x80) {
                wxpay_appid(iVar8,iVar1);
              }
              FUN_0c0fa54e();
            }
          }
        }
        return unaff_r11;
      }
      if (0x75 < uVar4) goto LAB_0c0fa7e2;
      if (0x65 < uVar4) {
        puVar5 = (undefined4 *)(uVar4 - 0x66);
        uVar6 = 0xc0fa7f4;
        switch(puVar5) {
        case (undefined4 *)0x0:
          iVar1 = *(int *)(unaff_r7 + 5);
          *(undefined4 *)((int)unaff_r7 + 4) = *(undefined4 *)((int)unaff_r7 + 0x2c);
          iVar8 = *(int *)(unaff_r7 + 6);
          uVar6 = *(undefined4 *)(unaff_r7 + 7);
          uVar9 = FUN_0c14da68(uVar3,0x18);
          piVar2 = (int *)uVar9;
          if (piVar2 == (int *)0x0) {
            FUN_0c14c0d0(uVar3,(int)((ulonglong)uVar9 >> 0x20),iVar1,
                         *(undefined4 *)((int)unaff_r7 + 4));
            piVar2 = (int *)0xffffffff;
          }
          else {
            iVar7 = *(int *)(iVar1 + 0x28);
            piVar2[2] = (int)unaff_r4;
            piVar2[3] = iVar1;
            piVar2[4] = iVar8;
            piVar2[5] = 0;
            iVar1 = *(int *)(iVar7 + 0xc);
            *(int **)(iVar1 + 4) = piVar2;
            *piVar2 = iVar1;
            piVar2[1] = iVar7 + 0xc;
            *(int **)(iVar7 + 0xc) = piVar2;
            unaff_r4[10] = piVar2;
            unaff_r4[0xc] = uVar6;
            piVar2 = (int *)0x0;
            unaff_r4[0xb] = *(int *)(iVar7 + 8) + iVar8;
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
          uVar9 = FUN_0c486028(*(undefined4 *)((ulonglong)uVar9 >> 0x20));
          uVar3 = *unaff_r4;
          *unaff_r7 = uVar9;
          uVar9 = FUN_0c486028(uVar3);
          uVar6 = *(undefined4 *)unaff_r7;
          puVar5 = *(undefined4 **)((int)unaff_r7 + 4);
        case (undefined4 *)0xf:
          piVar2 = (int *)FUN_0c17a806((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar6,puVar5);
          return piVar2;
        case (undefined4 *)0x8:
          iVar1 = create_timeout_wakelock
                            (uVar3,(undefined4 *)((int)unaff_r7 + 4),*puVar5,
                             *(undefined4 *)(uVar4 - 0x62));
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
          piVar2 = (int *)FUN_0c14ad54();
          return piVar2;
        }
        goto LAB_0c0fa7e2;
      }
    } while (uVar4 == 0x4c);
    if (uVar4 != 0x53) {
LAB_0c0fa7e2:
      unaff_r11 = (int *)0x0;
      goto LAB_0c0fa778;
    }
    in_ZR = unaff_r8 == (int *)0x0;
  } while( true );
}


