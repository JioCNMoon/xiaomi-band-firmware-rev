// FUN_0c12e4fc @ 0xc12e4fc  (thumb)

int FUN_0c12e4fc(int param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  int unaff_r4;
  undefined4 uVar9;
  int iVar10;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  undefined8 uVar11;
  
  uVar9 = *(undefined4 *)(unaff_r4 + param_1);
  iVar3 = FUN_0c124590();
  if (iVar3 == 0) {
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    iVar6 = 0x1b;
    iVar4 = 0;
    iVar5 = 0;
    unaff_r9 = 0;
  }
  else {
    *(char *)(iVar3 + (param_1 - unaff_r6)) = (char)uVar9;
    num_connects(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0xf8) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0xfc) = *(undefined4 *)(unaff_r7 + 0x44);
    iVar4 = FUN_0c06e72c(unaff_r7 + 0xf8,unaff_r7 + 0xcc);
    if (iVar4 == 0) {
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      iVar6 = 0x2b;
      iVar4 = 0;
      iVar5 = 0;
      unaff_r9 = 0;
    }
    else {
      iVar4 = FUN_0c068780(unaff_r7 + 0x58,0x11,0x2c65584e,unaff_r7 + 0xcc);
      if (iVar4 == 0) {
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        iVar4 = 0;
      }
      else {
        func_0x0c4349f0(unaff_r7 + 0x4c,unaff_r7 + 0x58,9);
        *(undefined1 *)(unaff_r7 + 0x54) = 0;
        if (*(int *)(unaff_r7 + 0x34) == 0) {
          iVar4 = FUN_0c137094(0x2c65586d);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x1c);
          uVar9 = 0x2c655890;
        }
        else {
          iVar4 = FUN_0c0667a4(*(int *)(unaff_r7 + 0x34),0x3a);
          if (iVar4 == 0) {
            iVar6 = 2;
            *(undefined4 *)(unaff_r7 + 0x2c) = 0;
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            iVar4 = 0;
            iVar5 = 0;
            unaff_r9 = 0;
            goto LAB_0c12e242;
          }
          pcVar2 = (char *)(iVar4 + 1);
          do {
            do {
              pcVar8 = pcVar2;
              pcVar2 = pcVar8 + 1;
            } while (*pcVar8 == ' ');
          } while (*pcVar8 == '\t');
          iVar4 = FUN_0c137094(0x2c65585d,pcVar8);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x1c);
          uVar9 = 0x2c655883;
        }
        uVar11 = FUN_0c137094(uVar9,uVar7);
        *(int *)(unaff_r7 + 0x34) = (int)uVar11;
        if (iVar4 == 0) {
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
          iVar6 = 0;
          iVar5 = 0;
          unaff_r9 = 0;
          goto LAB_0c12e242;
        }
        if (*(int *)(unaff_r7 + 0x34) == 0) {
          iVar6 = *(int *)(unaff_r7 + 0x34);
          *(int *)(unaff_r7 + 0x2c) = iVar6;
          *(int *)(unaff_r7 + 0x30) = iVar6;
          *(int *)(unaff_r7 + 0x28) = iVar6;
          iVar5 = iVar6;
          unaff_r9 = iVar6;
          goto LAB_0c12e242;
        }
        uVar9 = *(undefined4 *)(unaff_r11 + 0x168);
        if (*(int *)(unaff_r11 + 0x16c) < 0) {
          uVar9 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0x30),(int)((ulonglong)uVar11 >> 0x20),
                                  uVar9);
        }
        iVar5 = copy_reminder_list_info(unaff_r7 + 0x6c,*(undefined4 *)(unaff_r7 + 0x30),uVar9);
        if (iVar5 == 0) {
          FUN_0c451c2c(unaff_r7 + 0xf8,unaff_r7 + 0x6c);
          FUN_0c475858();
          iVar5 = *(int *)(unaff_r11 + 0xbf8);
          if (iVar5 == 0) {
            iVar5 = 0x2c62996e;
          }
          iVar5 = FUN_0c137094(0x2c65589f,*(undefined4 *)(unaff_r7 + 0x3c),
                               *(undefined4 *)(unaff_r11 + 0xbf4),iVar5);
          *(int *)(unaff_r7 + 0x28) = iVar5;
          iVar6 = 0;
          if (iVar5 == 0) {
            iVar5 = *(int *)(unaff_r7 + 0x28);
            *(int *)(unaff_r7 + 0x2c) = iVar5;
            *(int *)(unaff_r7 + 0x30) = iVar5;
            unaff_r9 = iVar5;
          }
          else {
            iVar5 = FUN_0c137094(0x2c6558b1,*(undefined4 *)(unaff_r7 + 0x14));
            *(int *)(unaff_r7 + 0x30) = iVar5;
            if (iVar5 == 0) {
              iVar5 = *(int *)(unaff_r7 + 0x30);
              *(int *)(unaff_r7 + 0x2c) = iVar5;
              unaff_r9 = iVar5;
            }
            else {
              iVar5 = FUN_0c137094(0x2c6558bd,unaff_r7 + 0x4c,iVar3,*(undefined4 *)(unaff_r7 + 0x24)
                                  );
              *(int *)(unaff_r7 + 0x2c) = iVar5;
              if (iVar5 == 0) {
                iVar5 = *(int *)(unaff_r7 + 0x2c);
                unaff_r9 = *(int *)(unaff_r7 + 0x2c);
              }
              else {
                uVar9 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0x28));
                iVar5 = copy_reminder_list_info
                                  (unaff_r7 + 0x6c,*(undefined4 *)(unaff_r7 + 0x28),uVar9);
                if (iVar5 == 0) {
                  FUN_0c451c2c(unaff_r7 + 0xf8,unaff_r7 + 0x6c);
                  unaff_r9 = FUN_0c137094(0x2c6558c9,*(undefined4 *)(unaff_r7 + 0x10),
                                          unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x2c));
                  if (unaff_r9 == 0) {
                    iVar5 = 0;
                  }
                  else {
                    iVar5 = FUN_0c137094(0x2c6558e2,*(undefined4 *)(unaff_r7 + 0x10),
                                         *(undefined4 *)(unaff_r7 + 4));
                    if (iVar5 != 0) {
                      uVar9 = func_0x0c434888();
                      *(undefined4 *)(unaff_r7 + 4) = uVar9;
                      func_0x0c434888(unaff_r7 + 0x4c);
                      iVar10 = unaff_r7 + 0x8c;
                      iVar6 = alarm_data_module_item_toggle
                                        (0x2c656620,iVar5,*(undefined4 *)(unaff_r7 + 4),
                                         unaff_r7 + 0x4c);
                      if (iVar6 == 0) {
                        func_0x0c434888(iVar3);
                        iVar6 = alarm_data_module_item_toggle(0x2c656620,iVar10,0x20,iVar3);
                        if (iVar6 == 0) {
                          func_0x0c434888(*(undefined4 *)(unaff_r7 + 0x24));
                          iVar6 = alarm_data_module_item_toggle
                                            (0x2c656620,unaff_r7 + 0xac,0x20,
                                             *(undefined4 *)(unaff_r7 + 0x24));
                          if (iVar6 == 0) {
                            func_0x0c434888(*(undefined4 *)(unaff_r7 + 0x30));
                            iVar6 = alarm_data_module_item_toggle
                                              (0x2c656620,iVar10,0x20,
                                               *(undefined4 *)(unaff_r7 + 0x30));
                            if (iVar6 == 0) {
                              func_0x0c434888(unaff_r9);
                              iVar6 = alarm_data_module_item_toggle
                                                (0x2c656620,unaff_r7 + 0xac,0x20,unaff_r9);
                              if (iVar6 == 0) {
                                FUN_0c451c2c(unaff_r7 + 0xf8,iVar10);
                                iVar10 = FUN_0c137094(0x2c6558e8,*(undefined4 *)(unaff_r7 + 0x10),
                                                      *(undefined4 *)(unaff_r7 + 8),
                                                      *(undefined4 *)(unaff_r7 + 0x2c));
                                if (iVar10 != 0) {
                                  (*pcRam200a19cc)(*(undefined4 *)(unaff_r11 + 0xc60));
                                  *(int *)(unaff_r11 + 0xc60) = iVar10;
                                  *(byte *)(unaff_r11 + 0x900) = *(byte *)(unaff_r11 + 0x900) | 1;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  iVar5 = 0;
                }
              }
            }
          }
          goto LAB_0c12e242;
        }
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
      }
      iVar6 = 0;
      iVar5 = iVar6;
    }
  }
LAB_0c12e242:
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x14));
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x10));
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x1c));
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x20));
  (*pcRam200a19cc)(iVar3);
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x24));
  (*pcRam200a19cc)(iVar4);
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x34));
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x28));
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x30));
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x2c));
  (*pcRam200a19cc)(unaff_r9);
  (*pcRam200a19cc)(iVar5);
  if (iVar6 == 0) {
    iVar3 = 0x2c65ab16;
    if (*(int *)(*(int *)(unaff_r7 + 0xc) + 4) == 0x40) {
      if (((*(int *)(unaff_r7 + 0x18) == 0) && (*(int *)(unaff_r11 + 0x5c4) != 0)) &&
         (iVar4 = FUN_0c475bfc(*(undefined4 *)(unaff_r11 + 0x218),0x2c655783,0xd), iVar4 == 0)) {
        (*pcRam200a19cc)(*(undefined4 *)(unaff_r11 + 0xc60));
        iVar3 = FUN_0c137094(0x2c6559ee,*(undefined4 *)(unaff_r11 + 0x5c4));
        *(int *)(unaff_r11 + 0xc60) = iVar3;
        if (iVar3 == 0) {
          return 0x1b;
        }
        iVar3 = 0x2c65577c;
      }
      *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc) = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc) | 1;
    }
    if (iVar3 == 0) {
      *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc) = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc) & 0xfd;
      iVar6 = 0;
    }
    else {
      FUN_0c12d600();
      iVar6 = 0;
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc);
      *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc) = bVar1 & 0xfd | (byte)((~(uint)bVar1 & 1) << 1);
    }
  }
  return iVar6;
}


