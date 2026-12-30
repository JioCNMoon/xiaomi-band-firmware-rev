// FUN_0c653784 @ 0xc653784  (thumb)

int FUN_0c653784(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  undefined4 *puVar11;
  undefined1 *puVar13;
  int iStack_84;
  char cStack_7d;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uVar10;
  undefined4 *puVar12;
  
  FUN_0c130d20(6,0x2cc16e68,0x2cd4bea4);
  iVar2 = FUN_0c31c614();
  FUN_0c130d20(6,0x2cc16e90,0x2cd4bea4,iVar2);
  if (iVar2 == 0x15) {
    FUN_0c130d20(6,0x2cc16eb0,0x2cd4bea4);
  }
  else {
    piVar3 = (int *)async_complete_screen_state_change(1,0x30);
    if (piVar3 != (int *)0x0) {
      iVar2 = pm_notify(param_1);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cc16efc,0x2cd4bea4);
      }
      else {
        puVar4 = (undefined4 *)FUN_0c0de0e8();
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cc16f2c,0x2cd4bea4);
        }
        else {
          *piVar3 = iVar2;
          piVar3[3] = 400000;
          *(undefined1 *)(piVar3 + 2) = 0x28;
          piVar3[8] = 0x44;
          piVar3[9] = 0x45;
          piVar3[10] = 0x31;
          piVar3[0xb] = 0x27;
          piVar3[7] = 0x4d;
          piVar3[1] = (int)puVar4;
          (**(code **)*puVar4)(puVar4,0x27,0);
          (*(code *)**(undefined4 **)piVar3[1])((undefined4 *)piVar3[1],(char)piVar3[10],3);
          (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[10],1);
          (*(code *)**(undefined4 **)piVar3[1])((undefined4 *)piVar3[1],(char)piVar3[8],3);
          (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[8],0);
          (*(code *)**(undefined4 **)piVar3[1])((undefined4 *)piVar3[1],(char)piVar3[9],3);
          (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[9],0);
          FUN_0c0ee7f0(20000);
          (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[9],1);
          FUN_0c0ee7f0(20000);
          if (piVar3[1] != 0) {
            FUN_0c12a288(0x20126ed4,0);
            (*(code *)**(undefined4 **)piVar3[1])((undefined4 *)piVar3[1],(char)piVar3[7],2);
            bVar8 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar10 = getBasePriority();
              bVar8 = (byte)uVar10;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            (**(code **)(*(int *)piVar3[1] + 0x14))
                      ((int *)piVar3[1],(char)piVar3[7],&UNK_0c713645,piVar3);
            (**(code **)(*(int *)piVar3[1] + 4))((int *)piVar3[1],(char)piVar3[7],2,0);
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar8);
            }
            puVar4 = (undefined4 *)0x200e075a;
            FUN_0c130d20(6,0x2cc16fc0,0x2cd4be70,3);
            iStack_84 = 0;
            do {
              FUN_0c130d20(6,0x2cc16fec,0x2cd4be70,*(undefined1 *)((int)puVar4 + -2));
              FUN_0c130d20(6,0x2cc1700c,0x2cd4be5c);
              FUN_0c130d20(6,0x2cc17030,0x2cd4be5c,*(undefined1 *)((int)puVar4 + -1));
              cVar9 = *(char *)((int)puVar4 + -1);
              if (cVar9 == '\x01') {
                FUN_0c130d20(6,0x2cc1704c,0x2cd4be5c);
                use_default_widget_sort(piVar3);
              }
              else if (cVar9 == '\0') {
                FUN_0c130d20(6,0x2cc17068,0x2cd4be5c);
                use_default_widget_sort(piVar3);
              }
              else if (cVar9 == '\x02') {
                piVar5 = (int *)piVar3[1];
                if (piVar5 == (int *)0x0) {
                  FUN_0c130d20(3,0x2cc17084,0x2cd4bdf0);
                }
                else {
                  (**(code **)(*piVar5 + 8))(piVar5,(char)piVar3[8],1);
                }
                use_default_widget_sort(piVar3);
              }
              func_0x0c4c8980(&uStack_68,0,0x40);
              FUN_0c130d20(6,0x2cc170b0,0x2cd4be40);
              iStack_78 = piVar3[3];
              uStack_6c = (uint)*(byte *)(puVar4 + 0x10);
              bVar8 = *(byte *)((int)puVar4 + -1);
              uStack_74 = CONCAT22(0x80,(ushort)*(byte *)(piVar3 + 2));
              puStack_70 = puVar4;
              if (*(char *)((int)puVar4 + 0x46) != '\0') {
LAB_0c6539e8:
                iVar2 = (*(code *)**(undefined4 **)*piVar3)((undefined4 *)*piVar3,&iStack_78,1);
                if (iVar2 != 0) goto LAB_0c6539c4;
                if (*(char *)(puVar4 + 0x10) != '\0') {
                  puVar13 = (undefined1 *)((int)puVar4 + -1);
                  iVar2 = 0;
                  do {
                    puVar13 = puVar13 + 1;
                    FUN_0c130d20(3,0x2cc170dc,0x2cd4be2c,*puVar13);
                    iVar2 = iVar2 + 1;
                  } while (iVar2 < (int)(uint)*(byte *)(puVar4 + 0x10));
                }
                bVar1 = bVar8 < 2;
LAB_0c653a3e:
                iStack_7c = 0x1010060;
                iStack_78 = 0;
                uStack_74 = 0;
                puStack_70 = (undefined4 *)0x0;
                uStack_6c = 0;
                FUN_0c130d20(6,0x2cc1714c,0x2cd4be18);
                cVar9 = *(char *)((int)puVar4 + 0x47);
                while (cVar9 != '\0') {
                  while( true ) {
                    FUN_0c0ee7f0(5000);
                    piVar5 = (int *)piVar3[1];
                    cStack_7d = '\0';
                    if (piVar5 == (int *)0x0) break;
                    (**(code **)(*piVar5 + 0xc))(piVar5,(char)piVar3[7],&cStack_7d);
                    if (cStack_7d == '\0') goto LAB_0c653c3e;
                    puStack_70 = &uStack_68;
                    iStack_78 = piVar3[3];
                    uStack_74 = CONCAT22(1,(ushort)*(byte *)(piVar3 + 2));
                    uStack_6c = 3;
                    iVar2 = (*(code *)**(undefined4 **)*piVar3)((undefined4 *)*piVar3,&iStack_78,1);
                    if (iVar2 != 0) {
                      FUN_0c130d20(3,0x2cc17190,0x2cd4be18);
                      if (cRam20126ee3 == '\0') {
                        cRam20126ee3 = '\x01';
                        YUV_TILED_INPUT(0x393933bb,0x2cc171bc,iVar2);
                      }
                      goto LAB_0c653c5c;
                    }
                    FUN_0c130d20(6,0x2cc171dc,0x2cd4be18,*(undefined1 *)((int)puStack_70 + 2));
                    uVar6 = *(byte *)((int)puStack_70 + 2) + 3 + (uint)*(byte *)(puVar4 + 0x12) &
                            0xff;
                    if (0x40 < uVar6) {
                      FUN_0c130d20(3,0x2cc17208,0x2cd4be18,uVar6);
                      goto LAB_0c653c5c;
                    }
                    uStack_6c = (uint)*(byte *)((int)puStack_70 + 2) +
                                (uint)*(byte *)(puVar4 + 0x12);
                    puStack_70 = (undefined4 *)((int)puStack_70 + 3);
                    iVar2 = (*(code *)**(undefined4 **)*piVar3)((undefined4 *)*piVar3,&iStack_78,1);
                    if (iVar2 != 0) {
                      FUN_0c130d20(3,0x2cc17230,0x2cd4be18);
                      if (cRam20126ee3 == '\0') {
                        cRam20126ee3 = '\x01';
                        YUV_TILED_INPUT(0x393933bb,0x2cc17258,iVar2);
                      }
                      goto LAB_0c653c5c;
                    }
                    FUN_0c130d20(6,0x2cc17278,0x2cd4be18,uVar6);
                    if (uVar6 != 0) {
                      puVar12 = &uStack_68;
                      do {
                        puVar11 = (undefined4 *)((int)puVar12 + 1);
                        FUN_0c130d20(6,0x2cc170dc,0x2cd4be18,*(undefined1 *)puVar12);
                        puVar12 = puVar11;
                      } while ((undefined4 *)((int)&uStack_68 + uVar6) != puVar11);
                    }
                    if ((uStack_68 != iStack_7c) ||
                       (FUN_0c130d20(6,0x2cc1729c,0x2cd4be18), *(char *)((int)puVar4 + 0x47) == '\0'
                       )) {
                      if (((char)uStack_68 == '@') && (uStack_68._3_1_ == -1)) {
                        FUN_0c130d20(3,0x2cc172fc,0x2cd4be40);
                        goto LAB_0c653bd2;
                      }
                      if (bVar1) {
                        *(undefined1 *)(puVar4 + 0x12) = 0;
                        func_0x0c4c8980(&uStack_68,0,0x40);
                        bVar1 = false;
                        goto LAB_0c653a3e;
                      }
                      FUN_0c130d20(6,0x2cc17324,0x2cd4be00);
                      if (*(byte *)((int)puVar4 + -1) < 2) {
                        iVar2 = uVar6 - 3;
LAB_0c653e32:
                        bVar8 = *(byte *)((int)&uStack_68 + (iVar2 - (uint)*(byte *)(puVar4 + 0x12))
                                         );
                      }
                      else {
                        if (*(byte *)((int)puVar4 + -1) == 2) {
                          iVar2 = uVar6 - 4;
                          goto LAB_0c653e32;
                        }
                        bVar8 = 0;
                      }
                      FUN_0c130d20(6,0x2cc1734c,0x2cd4be00,bVar8);
                      cVar9 = *(char *)((int)puVar4 + 0x45);
                      if (cVar9 != '\0') {
                        if (*(byte *)((int)puVar4 + -1) - 1 < 2) {
                          bVar8 = bVar8 & 0xf0;
                          if ((*(byte *)((int)puVar4 + 0x41) == bVar8) ||
                             ((cVar9 != '\x01' &&
                              ((*(byte *)((int)puVar4 + 0x42) == bVar8 ||
                               ((cVar9 != '\x02' &&
                                ((*(byte *)((int)puVar4 + 0x43) == bVar8 ||
                                 ((cVar9 != '\x03' && (bVar8 == *(byte *)(puVar4 + 0x11)))))))))))))
                          {
                            FUN_0c130d20(6,0x2cc17374,0x2cd4be00);
LAB_0c653d76:
                            iVar2 = 0;
                            if (*(char *)((int)puVar4 + -1) != '\x02') goto LAB_0c653da0;
                            goto LAB_0c653d7e;
                          }
                        }
                        else if (*(byte *)((int)puVar4 + -1) == 0) {
                          bVar7 = *(byte *)((int)puVar4 + 0x41);
                          bVar8 = bVar8 & 0xf;
                          if ((bVar8 == bVar7) ||
                             ((cVar9 != '\x01' &&
                              ((bVar7 = *(byte *)((int)puVar4 + 0x42), bVar8 == bVar7 ||
                               ((cVar9 != '\x02' &&
                                ((bVar7 = *(byte *)((int)puVar4 + 0x43), bVar7 == bVar8 ||
                                 ((cVar9 != '\x03' &&
                                  (bVar7 = *(byte *)(puVar4 + 0x11), bVar8 == bVar7)))))))))))) {
                            FUN_0c130d20(6,0x2cc1739c,0x2cd4be00,bVar7);
                            goto LAB_0c653d76;
                          }
                        }
                      }
                      FUN_0c130d20(3,0x2cc173c4,0x2cd4be40);
                      goto LAB_0c653bd2;
                    }
                  }
                  FUN_0c130d20(7,0x2cc1716c);
LAB_0c653c3e:
                  FUN_0c130d20(6,0x2cc172cc,0x2cd4be18);
                  cVar9 = *(char *)((int)puVar4 + 0x47) + -1;
                  *(char *)((int)puVar4 + 0x47) = cVar9;
                }
LAB_0c653c5c:
                FUN_0c130d20(3,0x2cc17230,0x2cd4be40);
LAB_0c653bd2:
                iVar2 = 1;
                goto LAB_0c653bd4;
              }
              iVar2 = 1;
LAB_0c653c82:
              if (cRam20126ee3 == '\0') {
                cRam20126ee3 = '\x01';
                YUV_TILED_INPUT(0x393933bb,0x2cc1711c,iVar2);
              }
              FUN_0c130d20(3,0x2cc17130,0x2cd4be40);
LAB_0c653bd4:
              FUN_0c130d20(3,0x2cc173f4,0x2cd4be5c);
              if (*(char *)((int)puVar4 + -1) == '\x02') {
LAB_0c653d7e:
                piVar5 = (int *)piVar3[1];
                if (piVar5 == (int *)0x0) {
                  FUN_0c130d20(3,0x2cc17084,0x2cd4bdf0);
                }
                else {
                  (**(code **)(*piVar5 + 8))(piVar5,(char)piVar3[8],0);
                }
                use_default_widget_sort(piVar3);
                if (iVar2 == 0) {
LAB_0c653da0:
                  cVar9 = *(char *)(iStack_84 * 0x4b + 0x200e0758);
                  if (cVar9 == '\x01') {
                    FUN_0c130d20(6,0x2cc17418,0x2cd4bdcc);
                    cRam200e0839 = cVar9;
                    iVar2 = FUN_0c0eff60(0x2cc17440,0x2cd4bec0,0x1b6,piVar3);
                    goto joined_r0x0c653de8;
                  }
                  if (cVar9 != '\0') goto LAB_0c653c04;
                  FUN_0c130d20(6,0x2cc1744c,0x2cd4bdcc);
                  goto LAB_0c653c0c;
                }
              }
              puVar4 = (undefined4 *)((int)puVar4 + 0x4b);
              iStack_84 = iStack_84 + 1;
              if (iStack_84 == 3) {
                FUN_0c130d20(3,0x2cc174a0,0x2cd4be70);
LAB_0c653c04:
                FUN_0c130d20(6,0x2cc17474,0x2cd4bdcc);
                cVar9 = -1;
LAB_0c653c0c:
                cRam200e0839 = cVar9;
                iVar2 = FUN_0c0eff60(0x2cc17520,0x2cd4bef0,0x1b6,piVar3);
joined_r0x0c653de8:
                if (iVar2 == 0) {
                  Bd_BB(0x20126ed4);
                  return 0;
                }
                FUN_0c130d20(7,0x2cc174c8,iVar2);
                aod_alarm_cb(piVar3);
                Bd_BB(0x20126ed4);
                if (-1 < iVar2) {
                  return iVar2;
                }
                FUN_0c130d20(3,0x2cc174f0,0x2cd4bea4);
                return iVar2;
              }
            } while( true );
          }
          FUN_0c130d20(3,0x2cc16f60,0x2cd4be94);
          FUN_0c130d20(3,0x2cc16f98,0x2cd4bea4);
          puVar4 = (undefined4 *)piVar3[1];
          if (puVar4 == (undefined4 *)0x0) {
            FUN_0c130d20(3,0x2cc16f60,0x2cd4be84);
          }
          else {
            (**(code **)*puVar4)(puVar4,(char)piVar3[9],2);
            (*(code *)**(undefined4 **)piVar3[1])((undefined4 *)piVar3[1],(char)piVar3[8],2);
            (*(code *)**(undefined4 **)piVar3[1])((undefined4 *)piVar3[1],(char)piVar3[7],2);
            (*(code *)**(undefined4 **)piVar3[1])((undefined4 *)piVar3[1],(char)piVar3[10],2);
            (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[9],0);
            (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[8],0);
            (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[7],0);
            (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[10],0);
          }
        }
      }
      aod_alarm_cb(piVar3);
      return -0x13;
    }
    FUN_0c130d20(3,0x2cc16ed0,0x2cd4bea4);
  }
  return -0xc;
LAB_0c6539c4:
  FUN_0c130d20(3,0x2cc170f0,0x2cd4be2c);
  FUN_0c0ee7f0(20000);
  cVar9 = *(char *)((int)puVar4 + 0x46) + -1;
  *(char *)((int)puVar4 + 0x46) = cVar9;
  if (cVar9 == '\0') goto LAB_0c653c82;
  goto LAB_0c6539e8;
}


