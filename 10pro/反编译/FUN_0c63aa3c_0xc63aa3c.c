// FUN_0c63aa3c @ 0xc63aa3c  (thumb)

int FUN_0c63aa3c(void)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iStack_1d8;
  int iStack_1d4;
  uint uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  uint uStack_1b0;
  int *piStack_1ac;
  int aiStack_1a8 [2];
  int *piStack_1a0;
  int iStack_128;
  uint uStack_124;
  int *piStack_120;
  uint uStack_11c;
  
  uStack_1bc = 0;
  iStack_1b8 = 0;
  iStack_1b4 = 0;
  uStack_1b0 = 0;
  piStack_1ac = (int *)0x0;
  func_0x0c4c8db0(&iStack_128,0x2cd49110,0x6e);
  iStack_1b8 = FUN_0c10ad34(1,0x80001,0);
  if (((iStack_1b8 < 0) ||
      ((iVar4 = FUN_0c13d120(iStack_1b8,&iStack_128,0x6e), -1 < iVar4 &&
       (iVar4 = Surname(iStack_1b8,8), -1 < iVar4)))) &&
     (iVar4 = FUN_0c31b2ec(&uStack_1bc), -1 < iVar4)) {
    FUN_0c63a838(uStack_1bc,0x2cc0e194,0);
    iStack_1b4 = FUN_0c10f490(8);
    if (-1 < iStack_1b4) {
      if (-1 < iStack_1b8) {
        piStack_1a0 = &iStack_1b8;
        aiStack_1a8[0] = 1;
        iVar5 = FUN_0c10f680();
        if (iVar5 < 0) {
          FUN_0c0f9e48(iStack_1b4);
          goto LAB_0c63ab96;
        }
      }
      iStack_1d4 = 0;
      uStack_1b0 = CONCAT31(uStack_1b0._1_3_,1);
      iStack_1d8 = 0;
      do {
        if (iStack_1d4 == 0 && iStack_1d8 == 0) {
LAB_0c63aaee:
          iStack_1d4 = 0;
          iVar5 = -1;
          iStack_1d8 = 0;
        }
        else {
          FUN_0c141fe0(1,&uStack_1d0);
          if ((int)(iStack_1d4 - uStack_1d0) < 1) {
            FUN_0c31b47c(uStack_1bc);
            goto LAB_0c63aaee;
          }
          iVar5 = (iStack_1d4 - uStack_1d0) * 1000;
        }
        iVar5 = FUN_0c10fb84(iStack_1b4,aiStack_1a8,8,iVar5);
        if (0 < iVar5) {
          iVar15 = 0;
          piVar14 = aiStack_1a8;
          do {
            piVar16 = (int *)piVar14[2];
            iVar6 = *piVar16;
            if (iVar6 != iStack_1b8) {
              if (*piVar14 << 0x1b < 0) {
                FUN_0c10f680(iStack_1b4,2,iVar6,0);
                FUN_0c0f9e48(*piVar16);
                iVar6 = piVar16[1];
                if (iVar6 != 0) {
                  *(int *)(iVar6 + 8) = piVar16[2];
                  iVar6 = piVar16[1];
                }
                *(int *)piVar16[2] = iVar6;
                aod_alarm_cb(piVar16);
              }
              goto LAB_0c63ab16;
            }
            if ((-1 < *piVar14 << 0x1f) || (iVar6 = FUN_0c128be0(iVar6,0), iVar6 < 0))
            goto LAB_0c63ab16;
            puVar7 = (undefined2 *)report_screen_on_count_power_event(0x181);
            if (puVar7 == (undefined2 *)0x0) goto LAB_0c63abcc;
            *(undefined1 *)(puVar7 + 1) = 0;
            *puVar7 = 0;
            uVar8 = Initials(iVar6,puVar7,0x181,0);
            if ((int)uVar8 < 1) goto LAB_0c63abc6;
            switch(*(undefined1 *)puVar7) {
            case 0x43:
              iStack_128 = FUN_0c31b47c(uStack_1bc);
              goto LAB_0c63aca2;
            case 0x44:
              bVar1 = *(byte *)((int)puVar7 + 1);
              uVar11 = bVar1 + 2;
joined_r0x0c63acca:
              if (uVar8 < uVar11) goto LAB_0c63acd6;
              iStack_128 = FUN_0c31b410(uStack_1bc,puVar7 + 1,(uint)bVar1);
              if (iStack_128 < 0) {
                bVar3 = false;
              }
              else {
                FUN_0c63a794(&uStack_1bc,puVar7 + 1,0);
                bVar3 = true;
              }
LAB_0c63ae34:
              FUN_0c13d64c(iVar6,&iStack_128,4,0);
              aod_alarm_cb(puVar7);
              FUN_0c0f9e48(iVar6);
              if ((bVar3) && (iStack_1d4 == 0 && iStack_1d8 == 0)) {
                FUN_0c141fe0(1,&uStack_1d0);
                iStack_1d4 = uStack_1d0 + 5;
                iStack_1d8 = iStack_1cc + (uint)(0xfffffffa < uStack_1d0);
                if (iStack_1d8 == 0 && iStack_1d4 == 0) {
                  iStack_1d8 = 0;
                  iStack_1d4 = 1;
                }
              }
              goto LAB_0c63ab16;
            case 0x45:
              iStack_128 = 0;
              uStack_1b0 = uStack_1b0 & 0xffffff00;
              FUN_0c31b31c(uStack_1bc);
LAB_0c63aca2:
              uVar12 = 4;
              piVar16 = &iStack_128;
LAB_0c63ac82:
              FUN_0c13d64c(iVar6,piVar16,uVar12,0);
              aod_alarm_cb(puVar7);
              FUN_0c0f9e48(iVar6);
              goto LAB_0c63ab16;
            case 0x47:
              bVar1 = *(byte *)((int)puVar7 + 1);
              uVar2 = *(undefined1 *)(puVar7 + 1);
              uVar11 = bVar1 + 3;
              do {
                if (uVar11 <= uVar8) {
                  iVar10 = FUN_0c31b3c4(uStack_1bc,(int)puVar7 + 3,(uint)bVar1,&iStack_128,uVar2);
                  if (0 < iVar10) {
                    FUN_0c13d64c(iVar6,&iStack_128,iVar10,0);
                  }
                  break;
                }
                iVar10 = Initials(iVar6,(int)puVar7 + uVar8,uVar11 - uVar8,0);
                uVar8 = uVar8 + iVar10;
              } while (0 < iVar10);
              break;
            case 0x4c:
              FUN_0c31b45c(uStack_1bc,&UNK_0c6fa745,iVar6);
              uVar12 = 2;
              piVar16 = (int *)0x2cd49180;
              goto LAB_0c63ac82;
            case 0x4d:
              uVar11 = (uint)*(byte *)((int)puVar7 + 1);
              do {
                if (uVar11 + 2 <= uVar8) {
                  uVar8 = (uint)*(byte *)((int)(puVar7 + 1) + (uVar11 - 1));
                  if (uVar8 == 0) {
                    piVar16 = (int *)screen_init(uVar11 + 0xc);
                    if (piVar16 == (int *)0x0) {
                      iVar10 = -0xc;
                    }
                    else {
                      iStack_128 = 1;
                      uStack_124 = uVar8;
                      piStack_120 = piVar16;
                      uStack_11c = uVar8;
                      iVar10 = FUN_0c10f680(iStack_1b4,1,iVar6,&iStack_128);
                      if (iVar10 < 0) {
                        aod_alarm_cb(piVar16);
                      }
                      else {
                        *piVar16 = iVar6;
                        func_0x0c4c7f10(piVar16 + 3,puVar7 + 1);
                        piVar16[1] = (int)piStack_1ac;
                        if (piStack_1ac != (int *)0x0) {
                          piStack_1ac[2] = (int)(piVar16 + 1);
                        }
                        piVar16[2] = (int)&piStack_1ac;
                        iVar10 = 0;
                        piStack_1ac = piVar16;
                      }
                    }
                    iStack_128 = iVar10;
                    FUN_0c13d64c(iVar6,&iStack_128,4,0);
                    aod_alarm_cb(puVar7);
                    goto LAB_0c63ab16;
                  }
                  break;
                }
                iVar10 = Initials(iVar6,(int)puVar7 + uVar8,(uVar11 + 2) - uVar8,0);
                uVar8 = uVar8 + iVar10;
              } while (0 < iVar10);
              break;
            case 0x52:
              uVar11 = *(byte *)((int)puVar7 + 1) + 2;
              do {
                if (uVar11 <= uVar8) {
                  if (*(char *)(puVar7 + 1) == '\0') {
                    puVar9 = (undefined2 *)0x2cc0e194;
                  }
                  else {
                    puVar9 = puVar7 + 1;
                  }
                  FUN_0c63a838(uStack_1bc,puVar9,1);
                  aod_alarm_cb(puVar7);
                  FUN_0c0f9e48(iVar6);
                  goto LAB_0c63ab16;
                }
                iVar10 = Initials(iVar6,(int)puVar7 + uVar8,uVar11 - uVar8,0);
                uVar8 = uVar8 + iVar10;
              } while (0 < iVar10);
              break;
            case 0x53:
              uVar13 = (uint)*(byte *)(puVar7 + 1);
              uVar11 = (uint)*(byte *)((int)puVar7 + 1);
              uVar17 = uVar11 + uVar13 + 3;
              if (uVar17 < 0x181) {
                do {
                  if (uVar17 <= uVar8) {
                    bVar3 = false;
                    iVar10 = (int)puVar7 + 3;
                    iStack_128 = FUN_0c31b328(uStack_1bc,iVar10,uVar11,iVar10 + uVar11,uVar13,0);
                    if (-1 < iStack_128) {
                      FUN_0c63a794(&uStack_1bc,iVar10,iVar10 + uVar11,uVar13);
                      bVar3 = true;
                    }
                    goto LAB_0c63ae34;
                  }
                  iVar10 = Initials(iVar6,(int)puVar7 + uVar8,uVar17 - uVar8,0);
                  uVar8 = uVar8 + iVar10;
                } while (0 < iVar10);
              }
            }
LAB_0c63abc6:
            aod_alarm_cb(puVar7);
LAB_0c63abcc:
            FUN_0c0f9e48(iVar6);
LAB_0c63ab16:
            iVar15 = iVar15 + 1;
            piVar14 = piVar14 + 4;
          } while (iVar5 != iVar15);
        }
      } while ((char)uStack_1b0 != '\0');
    }
  }
LAB_0c63ab96:
  if (0 < iStack_1b8) {
    FUN_0c0f9e48();
  }
  return -iVar4;
LAB_0c63acd6:
  iVar10 = Initials(iVar6,(int)puVar7 + uVar8,uVar11 - uVar8,0);
  uVar8 = uVar8 + iVar10;
  if (iVar10 < 1) goto LAB_0c63abc6;
  goto joined_r0x0c63acca;
}


