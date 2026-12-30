// FUN_0c138714 @ 0xc138714  (thumb)

int * FUN_0c138714(uint *param_1,uint param_2,int *param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  int *piStack_38;
  uint uStack_34;
  
  param_2 = param_2 & 0xffff;
  if (param_1 == (uint *)0x0) {
    return (int *)0x2b;
  }
  if (0x2786 < param_2) {
    if (param_2 < 0x2850) {
      if (0x27da < param_2) {
        switch(param_2) {
        case 0x27db:
          param_1[0xec] = (uint)param_3;
          param_1[0x303] = (uint)param_3;
          return (int *)0x0;
        default:
          return (int *)0x30;
        case 0x27e1:
          param_1[0x6b] = (uint)param_3;
          return (int *)0x0;
        case 0x27ec:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x171,param_3);
          return piVar14;
        case 0x27f0:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x15d,param_3);
          return piVar14;
        case 0x27f4:
          param_1[0x87] = (uint)param_3;
          return (int *)0x0;
        case 0x27f6:
          if (-1 < *(int *)(iRam200a1a08 + 8) << 0x1d) {
            return (int *)0x4;
          }
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x14f,param_3);
          return piVar14;
        case 0x27f7:
          *(byte *)((int)param_1 + 0x66f) = *(byte *)((int)param_1 + 0x66f) & 0xfd;
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x172,param_3);
          return piVar14;
        case 0x27fb:
          goto code_r0x0c139708;
        case 0x27fc:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x16a,param_3);
          return piVar14;
        case 0x27fe:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x138,param_3);
          return piVar14;
        case 0x2800:
        case 0x2801:
          return (int *)0x4;
        case 0x2803:
          param_1[0xed] = (uint)param_3;
          return (int *)0x0;
        case 0x2806:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x14e,param_3);
          return piVar14;
        case 0x2807:
          if (-1 < *(int *)(iRam200a1a08 + 8) << 0x1f) {
            return (int *)0x4;
          }
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x14c,param_3);
          return piVar14;
        case 0x280e:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x132,param_3);
          return piVar14;
        case 0x280f:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x134,param_3);
          return piVar14;
        case 0x2810:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x13f,param_3);
          return piVar14;
        case 0x2811:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x143,param_3);
          return piVar14;
        case 0x2812:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x141,param_3);
          return piVar14;
        case 0x2813:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x152,param_3);
          return piVar14;
        case 0x2814:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x157,param_3);
          return piVar14;
        case 0x2816:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x147,param_3);
          return piVar14;
        case 0x2817:
          if (-1 < *(int *)(iRam200a1a08 + 8) << 0x1d) {
            return (int *)0x4;
          }
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x150,param_3);
          return piVar14;
        case 0x2818:
          *(byte *)((int)param_1 + 0x66f) = *(byte *)((int)param_1 + 0x66f) | 2;
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x172,param_3);
          return piVar14;
        case 0x281a:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x173,param_3);
          return piVar14;
        case 0x281d:
          piVar14 = (int *)FUN_0c12f308(param_1 + 0x8a,param_3,0);
          if (piVar14 == (int *)0x0) {
            *(undefined1 *)((int)param_1 + 0x3c2) = 3;
            *(byte *)(param_1 + 0x19b) = (byte)param_1[0x19b] & 0xf7;
            return (int *)0x0;
          }
          return piVar14;
        case 0x2821:
          param_1[0x193] = (uint)param_3;
          return (int *)0x0;
        case 0x2824:
          if (-1 < *(int *)(iRam200a1a08 + 8) << 0x1a) {
            return (int *)0x4;
          }
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x153,param_3);
          return piVar14;
        case 0x2825:
          if (-1 < *(int *)(iRam200a1a08 + 8) << 0x1a) {
            return (int *)0x4;
          }
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x154,param_3);
          return piVar14;
        case 0x2827:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x174,param_3);
          uVar8 = param_1[0x174];
          if (uVar8 != 0) {
            uVar8 = 1;
          }
          *(byte *)((int)param_1 + 0x66f) =
               *(byte *)((int)param_1 + 0x66f) & 0xf7 | (byte)((uVar8 & 1) << 3);
          return piVar14;
        case 0x282a:
          param_1[0x197] = (uint)param_3;
          return (int *)0x0;
        case 0x282c:
          param_1[0x198] = (uint)param_3;
          return (int *)0x0;
        case 0x282f:
          if (param_1[0x19e] == 0) {
            uVar8 = device_wrist_on();
            param_1[0x19e] = uVar8;
            if (uVar8 == 0) {
              return (int *)0x1b;
            }
          }
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x175,param_3);
          if (piVar14 != (int *)0x0) {
            return piVar14;
          }
          if (param_3 == (int *)0x0) {
            return (int *)0x0;
          }
          piVar14 = (int *)param_1[0x19e];
          (*pcRam200a19cc)(*piVar14);
          iVar4 = (*pcRam200a1a04)(param_3);
          *piVar14 = iVar4;
          if (iVar4 == 0) {
            return (int *)0x0;
          }
          iVar4 = FUN_0c064ea8(param_3,0x2c65c306);
          if (iVar4 == 0) {
            return (int *)0x0;
          }
          pcVar6 = (char *)(*pcRam200a19d0)(0xfff);
          if (pcVar6 == (char *)0x0) {
            (*pcRam200a19cc)(*piVar14);
            *piVar14 = 0;
            (*pcRam200a19cc)(0);
            FUN_0c06a1e0(iVar4);
            return (int *)0x0;
          }
          do {
            iVar7 = FUN_0c13074c(pcVar6,0xfff,iVar4);
            pcVar3 = pcVar6;
            if (iVar7 == 0) {
              (*pcRam200a19cc)(pcVar6);
              FUN_0c06a1e0(iVar4);
              return (int *)0x0;
            }
            do {
              pcVar11 = pcVar3;
              cVar1 = *pcVar11;
              if (cVar1 == '\0') goto code_r0x0c13a642;
              pcVar3 = pcVar11 + 1;
            } while ((cVar1 == ' ') || (cVar1 == '\t'));
            if (cVar1 != '#') {
code_r0x0c13a642:
              FUN_0c47f65c(piVar14,pcVar11);
            }
          } while( true );
        case 0x2831:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x177,param_3);
          return piVar14;
        case 0x2838:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x159,param_3);
          return piVar14;
        case 0x283a:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x17c,param_3);
          return piVar14;
        case 0x283c:
          if (param_1[0x19d] == 0) {
            uVar8 = alarm_reverse_state();
            param_1[0x19d] = uVar8;
            if (uVar8 == 0) {
              return (int *)0x1b;
            }
          }
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x176,param_3);
          if (piVar14 != (int *)0x0) {
            return piVar14;
          }
          if (param_3 != (int *)0x0) {
            uVar8 = param_1[0x19d];
            (*pcRam200a19cc)(*(undefined4 *)(uVar8 + 0x10));
            iVar4 = (*pcRam200a1a04)(param_3);
            *(int *)(uVar8 + 0x10) = iVar4;
            if ((iVar4 != 0) && (iVar4 = FUN_0c064ea8(param_3,0x2c65c306), iVar4 != 0)) {
              pcVar6 = (char *)(*pcRam200a19d0)(0xfff);
              if (pcVar6 == (char *)0x0) {
                (*pcRam200a19cc)(*(undefined4 *)(uVar8 + 0x10));
                *(undefined4 *)(uVar8 + 0x10) = 0;
                FUN_0c06a1e0(iVar4);
                return (int *)0x0;
              }
              do {
                iVar7 = FUN_0c13074c(pcVar6,0xfff,iVar4);
                pcVar3 = pcVar6;
                if (iVar7 == 0) {
                  (*pcRam200a19cc)(pcVar6);
                  FUN_0c06a1e0(iVar4);
                  return (int *)0x0;
                }
                do {
                  pcVar11 = pcVar3;
                  cVar1 = *pcVar11;
                  if (cVar1 == '\0') goto code_r0x0c13a54a;
                  pcVar3 = pcVar11 + 1;
                } while ((cVar1 == ' ') || (cVar1 == '\t'));
                if (cVar1 != '#') {
code_r0x0c13a54a:
                  FUN_0c47f5f8(uVar8,pcVar11);
                }
              } while( true );
            }
          }
          return (int *)0x0;
        case 0x283e:
          param_1[0x70] = (uint)param_3;
          return (int *)0x0;
        case 0x2840:
          param_1[0x72] = (uint)param_3;
          return (int *)0x0;
        case 0x2841:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x17f,param_3);
          if (param_1[0x17f] != 0) {
            param_1[0x54] = 0x80;
            return piVar14;
          }
          return piVar14;
        case 0x2849:
          param_1[0x6d] = (uint)param_3;
          return (int *)0x0;
        case 0x284e:
          piVar14 = (int *)FUN_0c1352a4(param_3,&piStack_38);
          if (piVar14 == (int *)0x0) {
            param_1[0x188] = (uint)piStack_38;
            param_1[0x189] = uStack_34;
            return (int *)0x0;
          }
          return piVar14;
        case 0x284f:
          piVar14 = (int *)FUN_0c1352a4(param_3,&piStack_38);
          if (piVar14 == (int *)0x0) {
            param_1[0x18a] = (uint)piStack_38;
            param_1[0x18b] = uStack_34;
            return (int *)0x0;
          }
          return piVar14;
        }
      }
      if (0x27c3 < param_2) {
        return (int *)0x30;
      }
      if (0x27a4 < param_2) {
        switch(param_2) {
        case 0x27a5:
          param_1[0x67] = (uint)param_3;
          return (int *)0x0;
        default:
          return (int *)0x30;
        case 0x27b4:
          param_1[0x69] = (uint)param_3;
          return (int *)0x0;
        case 0x27b5:
          goto code_r0x0c13902e;
        case 0x27b8:
          param_1[0x6e] = (uint)param_3;
          return (int *)0x0;
        case 0x27b9:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x156,param_3);
          return piVar14;
        case 0x27ba:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x158,param_3);
          return piVar14;
        case 0x27bd:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x15b,param_3);
          return piVar14;
        case 0x27be:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x15c,param_3);
          return piVar14;
        case 0x27bf:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x15e,param_3);
          return piVar14;
        case 0x27c0:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x15f,param_3);
          return piVar14;
        case 0x27c1:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x160,param_3);
          return piVar14;
        case 0x27c3:
code_r0x0c139708:
          piVar14 = (int *)FUN_0c1333ac(param_1 + 0x169,param_3);
          return piVar14;
        }
      }
      if (param_2 == 0x2793) {
        param_1[0x74] = (uint)param_3;
        return (int *)0x0;
      }
      if (param_2 != 0x2797) {
        return (int *)0x30;
      }
      if (param_3 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar4 = free_incoming_data(param_3,0x2c75a0d7);
      if (iVar4 != 0) {
        FUN_0c45c87c(param_1,2);
        FUN_0c12415c(param_1[0x19c]);
        page_clicked_cb(param_1,2);
        return (int *)0x0;
      }
      iVar4 = free_incoming_data(param_3,0x2c657788);
      if (iVar4 != 0) {
        FUN_0c45c87c(param_1,2);
        uVar8 = param_1[0x19c];
        if (uVar8 != 0) {
          piVar14 = (int *)(uVar8 - 4);
          do {
            piVar14 = piVar14 + 1;
            piVar12 = (int *)*piVar14;
            piVar15 = piVar12;
            piVar16 = piVar12;
            if (piVar12 != (int *)0x0) {
              do {
                piVar13 = (int *)*piVar12;
                piVar17 = piVar12;
                if (piVar12[7] == 0 && piVar12[6] == 0) {
                  if (piVar12 == piVar15) {
                    piVar15 = piVar13;
                  }
                  piVar17 = piVar13;
                  if (piVar12 != piVar16) {
                    *piVar16 = (int)piVar13;
                    piVar17 = piVar16;
                  }
                  FUN_0c123f24();
                  *(int *)(uVar8 + 0x404) = *(int *)(uVar8 + 0x404) + -1;
                }
                piVar12 = piVar13;
                piVar16 = piVar17;
              } while (piVar13 != (int *)0x0);
              *piVar14 = (int)piVar15;
            }
          } while ((int *)(uVar8 + 0x3fc) != piVar14);
        }
        page_clicked_cb(param_1,2);
        return (int *)0x0;
      }
      iVar4 = free_incoming_data(param_3,0x2c656e4e);
      if (iVar4 != 0) {
        FUN_0c126744(param_1,0);
        return (int *)0x0;
      }
      iVar4 = free_incoming_data(param_3,0x2c64bf64);
      if (iVar4 != 0) {
        FUN_0c126400(param_1);
        return (int *)0x0;
      }
      if (param_1[0x19c] == 0) {
        uVar8 = detail_label2(param_1,0,0,1);
        param_1[0x19c] = uVar8;
      }
      uVar8 = func_0x0c434888(param_3);
      if (uVar8 < 0x7a1201) {
        iVar4 = (*pcRam200a1a04)(param_3);
        if ((iVar4 != 0) && (param_1[0x19c] != 0)) {
          FUN_0c45c87c(param_1,2);
          iVar5 = alarm_del_cb(iVar4,0x2c654166,0xb);
          iVar7 = iVar4;
          if (iVar5 != 0) {
            iVar7 = iVar4 + 0xb;
          }
          bt_drv_regop_clear_le_slave_latency_flag(param_1,param_1[0x19c],iVar5 != 0,0,iVar7,0,0,1);
          page_clicked_cb(param_1,2);
          (*pcRam200a19cc)(iVar4);
          return (int *)0x0;
        }
        (*pcRam200a19cc)(iVar4);
        return (int *)0x1b;
      }
    }
    else {
      if (param_2 == 0x4f4f) {
        param_1[0x71] = (uint)param_3;
        return (int *)0x0;
      }
      if (param_2 < 0x4f50) {
        if (param_2 == 0x4eb4) {
          param_1[0x66] = (uint)param_3;
          return (int *)0x0;
        }
        if (0x4eb4 < param_2) {
          if (param_2 != 0x4efb) {
            if (0x4efb < param_2) {
              if (param_2 == 0x4f3b) {
                param_1[0x199] = (uint)param_3;
                return (int *)0x0;
              }
              if (param_2 == 0x4f4d) {
                param_1[0x6f] = (uint)param_3;
                return (int *)0x0;
              }
              if (param_2 == 0x4f30) {
                param_1[0x192] = (uint)param_3;
                return (int *)0x0;
              }
              return (int *)0x30;
            }
            if (param_2 == 0x4ec7) {
              param_1[0x59] = (uint)param_3;
              return (int *)0x0;
            }
            if (param_2 == 0x4ef0) {
              param_1[0x6a] = (uint)param_3;
              return (int *)0x0;
            }
            if (param_2 == 0x4ec3) {
              param_1[0x68] = (uint)param_3;
              return (int *)0x0;
            }
            return (int *)0x30;
          }
          param_1[99] = (uint)param_3;
LAB_0c139930:
          if (param_3 == (int *)0x0) {
            *(byte *)(param_1 + 0x201) = (byte)param_1[0x201] & 0xfe;
            return (int *)0x0;
          }
          *(byte *)(param_1 + 0x201) = (byte)param_1[0x201] | 1;
          return (int *)0x0;
        }
        if (param_2 == 0x4e6f) {
          param_1[0x5f] = (uint)param_3;
          return (int *)0x0;
        }
        if (0x4e6f < param_2) {
          if (param_2 == 0x4e8c) {
            if (-1 < *(int *)(iRam200a1a08 + 8) << 0x1c) {
              return (int *)0x4;
            }
            param_1[0x101] = (uint)param_3;
            return (int *)0x0;
          }
          if (param_2 == 0x4ea2) {
            param_1[0x65] = (uint)param_3;
            return (int *)0x0;
          }
          if (param_2 == 0x4e7e) {
            param_1[100] = (uint)param_3;
            return (int *)0x0;
          }
          return (int *)0x30;
        }
        if (param_2 == 0x4e2c) {
          param_1[0x61] = (uint)param_3;
          if (param_3 != (int *)0x0) {
            *(byte *)((int)param_1 + 0x66a) = *(byte *)((int)param_1 + 0x66a) | 1;
            return (int *)0x0;
          }
          *(byte *)((int)param_1 + 0x66a) = *(byte *)((int)param_1 + 0x66a) & 0xfe;
          param_1[0x61] = (uint)&UNK_0c0e9f19;
          return (int *)0x0;
        }
        if (param_2 == 0x4e58) {
          param_1[0x62] = (uint)param_3;
          goto LAB_0c139930;
        }
        if (param_2 != 0x4e2b) {
          return (int *)0x30;
        }
        if (param_3 == (int *)0x0) {
          param_1[0x5e] = (uint)&UNK_0c0eb7ab;
          return (int *)0x0;
        }
        param_1[0x5e] = (uint)param_3;
        goto LAB_0c139a10;
      }
      if (param_2 == 0x763e) {
        param_1[0xee] = (uint)param_3;
        param_1[0xef] = param_4;
        return (int *)0x0;
      }
      if (0x763e < param_2) {
        if (0x12 < (param_2 + 0x629d & 0xffff)) {
          return (int *)0x30;
        }
        switch(param_2) {
        case 0x9d63:
          piVar14 = (int *)share_devices_update_audio_info(param_1 + 0x180,param_3);
          return piVar14;
        case 0x9d64:
          piVar14 = (int *)share_devices_update_audio_info(param_1 + 0x182,param_3);
          return piVar14;
        case 0x9d65:
          piVar14 = (int *)share_devices_update_audio_info(param_1 + 0x181,param_3);
          return piVar14;
        case 0x9d66:
          piVar14 = (int *)share_devices_update_audio_info(param_1 + 0x183,param_3);
          return piVar14;
        case 0x9d67:
          piVar14 = (int *)share_devices_update_audio_info(param_1 + 0x184,param_3);
          return piVar14;
        default:
          return (int *)0x30;
        case 0x9d69:
          piVar14 = (int *)share_devices_update_audio_info(param_1 + 0x185,param_3);
          return piVar14;
        case 0x9d75:
          goto code_r0x0c139e70;
        }
      }
      if (param_2 < 0x75a9) {
        if (param_2 < 0x75a3) {
          if (param_2 == 0x4f58) {
            param_1[0x6c] = (uint)param_3;
            return (int *)0x0;
          }
          return (int *)0x30;
        }
        switch(param_2) {
        case 0x75a3:
          if ((int)((param_4 + 1) - (uint)(param_3 != (int *)0xffffffff)) < 0 ==
              (SBORROW4(param_4,-1) != SBORROW4(param_4 + 1,(uint)(param_3 != (int *)0xffffffff))))
          {
            param_1[0x7c] = (uint)param_3;
            param_1[0x7d] = param_4;
            return (int *)0x0;
          }
          break;
        case 0x75a4:
          if ((int)((param_4 + 1) - (uint)(param_3 != (int *)0xffffffff)) < 0 ==
              (SBORROW4(param_4,-1) != SBORROW4(param_4 + 1,(uint)(param_3 != (int *)0xffffffff))))
          {
            param_1[0x84] = (uint)param_3;
            param_1[0x85] = param_4;
            return (int *)0x0;
          }
          break;
        case 0x75a5:
          if ((int)param_4 < 0) {
            return (int *)0x2b;
          }
          param_1[0x128] = (uint)param_3;
          param_1[0x129] = param_4;
          return (int *)0x0;
        default:
          return (int *)0x30;
        case 0x75a8:
          if ((int)((param_4 + 1) - (uint)(param_3 != (int *)0xffffffff)) < 0 ==
              (SBORROW4(param_4,-1) != SBORROW4(param_4 + 1,(uint)(param_3 != (int *)0xffffffff))))
          {
            uVar8 = param_1[0x5b];
            if (((int)((uVar8 - param_4) - (uint)((int *)param_1[0x5a] < param_3)) < 0 !=
                 (SBORROW4(uVar8,param_4) !=
                 SBORROW4(uVar8 - param_4,(uint)((int *)param_1[0x5a] < param_3)))) &&
               (param_1[0x58] == param_1[0x17e])) {
              piStack_38 = param_3;
              uStack_34 = param_4;
              FUN_0c1333ac(param_1 + 0x17e,0);
              param_1[0x58] = 0;
            }
            param_1[0x5a] = (uint)param_3;
            param_1[0x5b] = param_4;
            return (int *)0x0;
          }
        }
      }
      else if (param_2 == 0x75c1) {
        if (-1 < (int)param_4) {
          param_1[0x80] = (uint)param_3;
          param_1[0x81] = param_4;
          return (int *)0x0;
        }
      }
      else {
        if (param_2 != 0x75c2) {
          return (int *)0x30;
        }
        if (-1 < (int)param_4) {
          param_1[0x82] = (uint)param_3;
          param_1[0x83] = param_4;
          return (int *)0x0;
        }
      }
    }
    goto LAB_0c138db2;
  }
  if (10000 < param_2) {
    switch(param_2) {
    case 0x2711:
      param_1[0x50] = (uint)param_3;
      return (int *)0x0;
    case 0x2712:
      if ((int)((uint)*(byte *)((int)param_1 + 0xc8e) << 0x1e) < 0) {
        (*pcRam200a19cc)(param_1[0x300]);
        param_1[0x300] = 0;
        *(byte *)((int)param_1 + 0xc8e) = *(byte *)((int)param_1 + 0xc8e) & 0xfd;
      }
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x14a,param_3);
      param_1[0x300] = param_1[0x14a];
      return piVar14;
    default:
      return (int *)0x30;
    case 0x2714:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x146,param_3);
      return piVar14;
    case 0x2715:
      piVar14 = (int *)list_update(param_3,param_1 + 0x15b,param_1 + 0x15c);
      return piVar14;
    case 0x2716:
      piVar14 = (int *)list_update(param_3,param_1 + 0x15e,param_1 + 0x15f);
      return piVar14;
    case 0x2717:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x148,param_3);
      return piVar14;
    case 0x2719:
      param_1[0x51] = (uint)param_3;
      return (int *)0x0;
    case 0x271a:
      param_1[0x4e] = (uint)param_3;
      return (int *)0x0;
    case 0x271f:
      param_1[0x58] = (uint)param_3;
      FUN_0c1333ac(param_1 + 0x17e,0);
      *(undefined1 *)((int)param_1 + 0x3c2) = 1;
      return (int *)0x0;
    case 0x2720:
      if ((int)((uint)*(byte *)((int)param_1 + 0xc8e) << 0x1d) < 0) {
        (*pcRam200a19cc)(param_1[0x301]);
        param_1[0x301] = 0;
        *(byte *)((int)param_1 + 0xc8e) = *(byte *)((int)param_1 + 0xc8e) & 0xfb;
      }
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x149,param_3);
      param_1[0x301] = param_1[0x149];
      return piVar14;
    case 0x2722:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x155,param_3);
      return piVar14;
    case 0x2726:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x135,param_3);
      return piVar14;
    case 0x2727:
      param_1[0x86] = (uint)param_3;
      return (int *)0x0;
    case 0x2728:
      param_1[0x88] = (uint)param_3;
      *(undefined1 *)((int)param_1 + 0x3c2) = 2;
      *(byte *)(param_1 + 0x19b) = (byte)param_1[0x19b] & 0xf7;
      return (int *)0x0;
    case 0x2729:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x131,param_3);
      return piVar14;
    case 0x272a:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x140,param_3);
      return piVar14;
    case 0x272c:
      param_1[0xe6] = (uint)param_3;
      return (int *)0x0;
    case 0x272d:
      param_1[0x52] = (uint)param_3;
      return (int *)0x0;
    case 0x272f:
      if (param_3 == (int *)0x0) {
        FUN_0c1242c4(param_1[0x302]);
        param_1[0x302] = 0;
        if ((param_1[0x1d] == 0) || (*(int *)(param_1[0x1d] + 0x68) == 0)) {
          FUN_0c12415c(param_1[0x19c]);
          FUN_0c124184(param_1[0x19c]);
        }
        param_1[0x19c] = 0;
        return (int *)0x0;
      }
      uVar8 = func_0x0c434888(param_3);
      if (uVar8 < 0x7a1201) {
        uVar8 = FUN_0c12428c(param_1[0x302],param_3);
        if (uVar8 != 0) {
          param_1[0x302] = uVar8;
          return (int *)0x0;
        }
        FUN_0c1242c4(param_1[0x302]);
        param_1[0x302] = 0;
        return (int *)0x1b;
      }
      goto LAB_0c138db2;
    case 0x2734:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x137,param_3);
      return piVar14;
    case 0x2735:
      param_1[0x4c] = (uint)param_3;
      if (param_3 == (int *)0x0) {
        iVar4 = FUN_0c06f4ac();
        param_1[0x4c] = iVar4 + 0x1ac;
        return (int *)0x0;
      }
      break;
    case 0x2737:
      param_1[0xe7] = (uint)param_3;
      return (int *)0x0;
    case 0x2749:
      param_1[0x73] = (uint)param_3;
      return (int *)0x0;
    case 0x274e:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x139,param_3);
      return piVar14;
    case 0x2751:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x14d,param_3);
      return piVar14;
    case 0x275c:
    case 0x275d:
      return (int *)0x0;
    case 0x2762:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x136,param_3);
      uVar8 = detail_label2(param_1,0,param_1[0x19c],
                            ((uint)*(byte *)((int)param_1 + 0x66a) << 0x1d) >> 0x1f);
      if (uVar8 == 0) {
        piVar14 = (int *)0x1b;
      }
      param_1[0x19c] = uVar8;
      return piVar14;
    case 0x2763:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x151,param_3);
      return piVar14;
    case 0x2766:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x133,param_3);
      return piVar14;
    case 0x2767:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x13e,param_3);
      return piVar14;
    case 0x2768:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x142,param_3);
      return piVar14;
    case 0x2769:
      if ((param_3 != (int *)0x0) && ((char)*param_3 != '\0')) {
        piVar14 = (int *)FUN_0c1333ac(param_1 + 0x15a,param_3);
        if (piVar14 == (int *)0x0) {
          piVar14 = (int *)(**(code **)(iRam200a1a08 + 0x4c))(param_1,param_3);
          return piVar14;
        }
        return piVar14;
      }
      break;
    case 0x276d:
      param_1[0xe8] = (uint)param_3;
      return (int *)0x0;
    case 0x276f:
      param_1[0x4d] = (uint)param_3;
      return (int *)0x0;
    case 0x2771:
      if (-1 < *(int *)(iRam200a1a08 + 8) << 0x1f) {
        return (int *)0x4;
      }
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x14b,param_3);
      return piVar14;
    case 0x2774:
      if (param_1[0x1d] != 0) {
        FUN_0c45c87c(param_1,1);
        uVar10 = (uint)(byte)param_1[0x1a];
        uVar8 = param_1[0x19c];
        bVar18 = uVar10 == 2;
        if (bVar18) {
          uVar10 = 0;
        }
        if (bVar18) {
          param_1[0x19] = uVar10;
          *(char *)(param_1 + 0x1a) = (char)uVar10;
        }
        uVar10 = param_1[0x1d];
        bVar18 = *(uint *)(uVar10 + 0x68) == uVar8;
        if (bVar18) {
          uVar8 = 0;
        }
        if (bVar18) {
          param_1[0x19c] = uVar8;
        }
        uVar8 = param_1[0x216];
        bVar18 = *(uint *)(uVar10 + 0x6c) == uVar8;
        if (bVar18) {
          uVar8 = 0;
        }
        if (bVar18) {
          param_1[0x216] = uVar8;
        }
        *(int *)(uVar10 + 8) = *(int *)(uVar10 + 8) + -1;
        page_clicked_cb(param_1,1);
        param_1[0x1d] = 0;
      }
      if (param_3 == (int *)0x0) {
        return (int *)0x0;
      }
      if (*param_3 == 0x7e117a1e) {
        param_1[0x1d] = (uint)param_3;
      }
      else if (param_1[0x1d] == 0) {
        return (int *)0x0;
      }
      FUN_0c45c87c(param_1,1);
      *(int *)(param_1[0x1d] + 8) = *(int *)(param_1[0x1d] + 8) + 1;
      uVar10 = param_1[0x1d];
      uVar8 = *(int *)(uVar10 + 4) << 0x1c;
      bVar18 = (int)uVar8 < 0;
      if (bVar18) {
        uVar8 = uVar10 + 0x50;
      }
      if (bVar18) {
        param_1[0x19] = uVar8;
        *(undefined1 *)(param_1 + 0x1a) = 2;
      }
      if (*(int *)(uVar10 + 0x68) != 0) {
        FUN_0c124184(param_1[0x19c]);
        param_1[0x19c] = *(uint *)(param_1[0x1d] + 0x68);
      }
      uVar8 = param_1[0x1d];
      if (*(int *)(uVar8 + 0x6c) != 0) {
        param_1[0x121] = *(uint *)(uVar8 + 0x70);
        param_1[0x216] = *(uint *)(uVar8 + 0x6c);
      }
      page_clicked_cb(param_1,1);
      return (int *)0x0;
    case 0x2776:
      if ((param_3 != (int *)0x0) && ((char)*param_3 == '\0')) {
        iVar4 = custom_rule_setting();
        if (iVar4 == 0) {
          return (int *)0x1b;
        }
        piVar14 = (int *)FUN_0c1333ac(param_1 + 0x13a,iVar4);
        (*pcRam200a19cc)(iVar4);
        return piVar14;
      }
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x13a);
      return piVar14;
    case 0x2777:
      param_1[0x125] = (uint)param_3;
      return (int *)0x0;
    case 0x2778:
      param_1[0x126] = (uint)param_3;
      return (int *)0x0;
    case 0x277d:
      if (-1 < *(int *)(iRam200a1a08 + 8) << 0x1c) {
        return (int *)0x4;
      }
      param_1[0x102] = (uint)param_3;
      return (int *)0x0;
    case 0x2786:
      piVar14 = (int *)FUN_0c1333ac(param_1 + 0x145,param_3);
      return piVar14;
    }
    goto LAB_0c139a10;
  }
  uVar8 = param_2 - 0x13;
  if (0x128 < (uVar8 & 0xffff)) {
    return (int *)0x30;
  }
  if (0x128 < uVar8) {
LAB_0c138752:
    return (int *)0x30;
  }
  bVar2 = (byte)param_3;
  uVar10 = (int)param_3 >> 0x1f;
  piVar14 = param_3;
  switch(uVar8) {
  case 0:
    if (-1 < (int)param_3) {
      param_1[0x7e] = (uint)param_3;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 1:
    if (-1 < (int)param_3) {
      param_1[0x7f] = (uint)param_3;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 2:
    if ((int)((int)param_3 + 1) < 0 == SCARRY4((int)param_3,1)) {
      param_1[0x84] = (uint)param_3;
      param_1[0x85] = uVar10;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  default:
    goto LAB_0c138752;
  case 8:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)((int)param_1 + 0x66a) =
         *(byte *)((int)param_1 + 0x66a) & 0xf7 | (byte)(((uint)param_3 & 1) << 3);
    break;
  case 0xd:
  case 0xe7:
    if (param_2 == 0x20) {
      param_1 = param_1 + 0xf1;
    }
    if (param_2 != 0x20) {
      param_1 = param_1 + 0x109;
    }
    if (((1 < ((uint)param_3 & 0xffff) - 2) && (((uint)param_3 & 0xfff8) == 0)) &&
       (((uint)param_3 & 0xffff0000) < 0x80000)) {
      *param_1 = (uint)param_3 & 0xffff;
      param_1[1] = (uint)param_3 & 0xffff0000;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0xe:
    if (param_3 < (int *)0x4) {
      *(byte *)(param_1 + 0xf0) = bVar2;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0xf:
    piVar14 = (int *)0x0;
    param_1[0xee] = (uint)param_3;
    param_1[0xef] = uVar10;
    break;
  case 0x16:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)(param_1 + 0x19b) = (byte)param_1[0x19b] & 0xdf | (byte)(((uint)param_3 & 1) << 5);
    break;
  case 0x17:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)(param_1 + 0x19b) = (byte)param_1[0x19b] & 0xfe | (byte)param_3 & 1;
    break;
  case 0x18:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)(((uint)param_3 & 1) << 2);
    *(byte *)((int)param_1 + 0x66b) = *(byte *)((int)param_1 + 0x66b) & 0xfb | (byte)piVar14;
    bVar18 = ((uint)param_3 & 1) != 0;
    if (bVar18) {
      uVar8 = param_1[0x1ad] | 0x10;
      piVar14 = (int *)0x0;
    }
    else {
      uVar8 = param_1[0x1ad] & 0xffffffef;
    }
    if (bVar18) {
      param_1[0x1ad] = uVar8;
    }
    if (!bVar18) {
      param_1[0x1ad] = uVar8;
    }
    break;
  case 0x19:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    uVar8 = (byte)param_1[0x19b] & 0xfffffff7 | ((uint)param_3 & 1) << 3;
    *(char *)(param_1 + 0x19b) = (char)uVar8;
    if ((int)(uVar8 << 0x1c) < 0) {
      *(undefined1 *)((int)param_1 + 0x3c2) = 5;
      return (int *)0x0;
    }
    if (*(char *)((int)param_1 + 0x3c2) != '\x05') goto code_r0x0c13a590;
    goto code_r0x0c138edc;
  case 0x1a:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)((int)param_1 + 0x66b) =
         *(byte *)((int)param_1 + 0x66b) & 0xf7 | (byte)(((uint)param_3 & 1) << 3);
    break;
  case 0x1b:
  case 0x23:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    uVar8 = ((uint)param_3 & 1) << 4;
    uVar10 = (byte)param_1[0x19b] & 0xffffffef;
    uVar9 = uVar10 | uVar8;
    *(char *)(param_1 + 0x19b) = (char)uVar9;
    if ((int)(uVar9 << 0x1b) < 0) {
      *(undefined1 *)((int)param_1 + 0x3c2) = 4;
      *(byte *)(param_1 + 0x19b) = (byte)uVar10 & 0xf7 | (byte)uVar8;
      return (int *)0x0;
    }
    goto code_r0x0c138edc;
  case 0x1c:
    if (param_3 != (int *)0x0) {
      *(undefined1 *)((int)param_1 + 0x3c2) = 1;
      *(byte *)(param_1 + 0x19b) = (byte)param_1[0x19b] & 0xf7;
      return (int *)0x0;
    }
code_r0x0c138edc:
    piVar14 = (int *)0x0;
    *(undefined1 *)((int)param_1 + 0x3c2) = 0;
    break;
  case 0x1d:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)((int)param_1 + 0x66b) =
         *(byte *)((int)param_1 + 0x66b) & 0xfd | (byte)(((uint)param_3 & 1) << 1);
    break;
  case 0x1f:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)((int)param_1 + 0x66b) = *(byte *)((int)param_1 + 0x66b) & 0xfe | (byte)param_3 & 1;
    break;
  case 0x20:
    if (param_3 < (int *)0x3) {
      *(byte *)(param_1 + 0x12d) = bVar2;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x21:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)((int)param_1 + 0x66b) =
         *(byte *)((int)param_1 + 0x66b) & 0xdf | (byte)(((uint)param_3 & 1) << 5);
    break;
  case 0x22:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)((int)param_1 + 0x66a) =
         *(byte *)((int)param_1 + 0x66a) & 0x7f | (byte)(((uint)param_3 & 1) << 7);
    break;
  case 0x27:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)(param_1 + 0x19b) = (byte)param_1[0x19b] & 0xfb | (byte)(((uint)param_3 & 1) << 2);
    break;
  case 0x28:
    if (param_3 < (int *)0x10000) {
      param_1[0x4f] = (uint)param_3;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x29:
    if ((int)((uVar10 + 1) - (uint)(param_3 != (int *)0xffffffff)) < 0 ==
        (SBORROW4(uVar10,-1) != SBORROW4(uVar10 + 1,(uint)(param_3 != (int *)0xffffffff)))) {
      uVar8 = param_1[0x5b];
      if (((int)((uVar8 - uVar10) - (uint)((int *)param_1[0x5a] < param_3)) < 0 !=
           (SBORROW4(uVar8,uVar10) !=
           SBORROW4(uVar8 - uVar10,(uint)((int *)param_1[0x5a] < param_3)))) &&
         (param_1[0x58] == param_1[0x17e])) {
        piStack_38 = param_3;
        uStack_34 = uVar10;
        FUN_0c1333ac(param_1 + 0x17e,0);
        param_1[0x58] = 0;
      }
      param_1[0x5a] = (uint)param_3;
      param_1[0x5b] = uVar10;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x2a:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)((int)param_1 + 0x66a) =
         *(byte *)((int)param_1 + 0x66a) & 0xbf | (byte)(((uint)param_3 & 1) << 6);
    break;
  case 0x2d:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x3fd) = *(byte *)((int)param_1 + 0x3fd) & 0xfe | (byte)param_3 & 1;
    uVar8 = param_1[3];
    if (uVar8 != 0) {
      *(byte *)(uVar8 + 0x1c5) = *(byte *)(uVar8 + 0x1c5) & 0xfe | (byte)param_3 & 1;
      return (int *)0x0;
    }
    goto LAB_0c139a10;
  case 0x31:
    if ((int)((int)param_3 + 1) < 0 == SCARRY4((int)param_3,1)) {
      param_1[0x57] = (uint)param_3;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x32:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)((int)param_1 + 0x66a) =
         *(byte *)((int)param_1 + 0x66a) & 0xdf | (byte)(((uint)param_3 & 1) << 5);
    break;
  case 0x34:
    if (-1 < (int)param_3) {
      param_1[400] = (uint)param_3;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x37:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)((int)param_1 + 0x66d) = *(byte *)((int)param_1 + 0x66d) & 0xfe | (byte)param_3 & 1;
    break;
  case 0x38:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    piVar14 = (int *)0x0;
    *(byte *)(param_1 + 0x19b) = (byte)param_1[0x19b] & 0x7f | (byte)(((uint)param_3 & 1) << 7);
    break;
  case 0x3b:
    if (param_3 < (int *)0x20c49c) {
      param_1[0x76] = (int)param_3 * 1000;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x3d:
    if (param_3 != (int *)0x0) {
      piVar14 = (int *)0x0;
      *(undefined1 *)((int)param_1 + 0x3c2) = 0;
      *(byte *)(param_1 + 0x19b) = (byte)param_1[0x19b] & 0xe7;
    }
    break;
  case 0x3e:
    uVar8 = (uint)param_3 & 3;
    if (uVar8 != 0) {
      uVar8 = 1;
    }
    *(byte *)((int)param_1 + 0x3fd) =
         *(byte *)((int)param_1 + 0x3fd) & 0xfd | (byte)((uVar8 & 1) << 1);
    uVar10 = param_1[3];
    if (uVar10 != 0) {
      *(byte *)(uVar10 + 0x1c5) = *(byte *)(uVar10 + 0x1c5) & 0xfd | (byte)((uVar8 & 1) << 1);
      return (int *)0x0;
    }
    goto LAB_0c139a10;
  case 0x41:
    if (-1 < (int)param_3) {
      if (2 < (int)param_3) {
        return (int *)0x1;
      }
      *(byte *)((int)param_1 + 0x3c3) = bVar2;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x47:
    FUN_0c1333ac(param_1 + 0x15a,0);
    piVar14 = (int *)(**(code **)(iRam200a1a08 + 0x50))(param_1);
    break;
  case 0x48:
  case 0xce:
    piVar14 = (int *)0x0;
    break;
  case 0x49:
    if ((int)((int)param_3 + 1) < 0 == SCARRY4((int)param_3,1)) {
      param_1[0x122] = (uint)param_3;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x4d:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66a) =
         *(byte *)((int)param_1 + 0x66a) & 0xfb | (byte)(((uint)param_3 & 1) << 2);
    piVar14 = (int *)0x0;
    break;
  case 0x4f:
    if (param_1[0x20d] == 0) {
      if ((int)param_3 < 0x80001) {
        if ((int)param_3 < 1) {
          param_3 = (int *)0x4000;
        }
        else if ((int)param_3 < 0x400) {
          param_3 = (int *)0x400;
        }
      }
      else {
        param_3 = (int *)0x80000;
      }
      param_1[0x123] = (uint)param_3;
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = (int *)0x2b;
    }
    break;
  case 0x50:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66d) =
         *(byte *)((int)param_1 + 0x66d) & 0xfd | (byte)(((uint)param_3 & 1) << 1);
    piVar14 = (int *)0x0;
    break;
  case 0x52:
    if (param_3 < (int *)0x8) {
      *(byte *)((int)param_1 + 0x3c1) = bVar2;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x56:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66b) =
         *(byte *)((int)param_1 + 0x66b) & 0x7f | (byte)(((uint)param_3 & 1) << 7);
    piVar14 = (int *)0x0;
    break;
  case 0x58:
    if (param_3 == (int *)0x0) {
      param_1[0x54] = 0;
      return (int *)0x0;
    }
    *(byte *)(param_1 + 0x240) = (byte)param_1[0x240] & 0xfb | (byte)(((uint)param_3 >> 4 & 1) << 2)
    ;
    uVar8 = 0;
    if ((int)param_3 << 0x1b < 0) {
      param_3 = (int *)((uint)param_3 & 0xffffffef | 2);
    }
    do {
      uVar10 = uVar8 & 0xff;
      uVar8 = uVar8 + 1;
      if ((int)((((uint)param_3 & 0xffffffdb) >> uVar10) << 0x1f) < 0) {
        param_1[0x54] = (uint)param_3 & 0xffffffdb;
        return (int *)0x0;
      }
    } while (uVar8 != 0x1f);
    goto code_r0x0c13960c;
  case 0x5b:
    if (param_3 < (int *)0x3) {
      *(byte *)(param_1 + 0x12a) = bVar2;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x5c:
    if (param_3 == (int *)0x0) {
      param_1[0x55] = 0;
      return (int *)0x0;
    }
    *(byte *)(param_1 + 0x244) = (byte)param_1[0x244] & 0xfb | (byte)(((uint)param_3 >> 4 & 1) << 2)
    ;
    uVar8 = 0;
    if ((int)param_3 << 0x1b < 0) {
      param_3 = (int *)((uint)param_3 & 0xffffffef | 2);
    }
    do {
      uVar10 = uVar8 & 0xff;
      uVar8 = uVar8 + 1;
      if ((int)((((uint)param_3 & 0xffffffdb) >> uVar10) << 0x1f) < 0) {
        param_1[0x55] = (uint)param_3 & 0xffffffdb;
        return (int *)0x0;
      }
    } while (uVar8 != 0x1f);
code_r0x0c13960c:
    piVar14 = (int *)0x4;
    break;
  case 0x5d:
    if (param_3 < (int *)0x20c49c) {
      param_1[0x78] = (int)param_3 * 1000;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x5e:
    if (param_3 < (int *)0x3) {
      *(byte *)(param_1 + 0x127) = bVar2;
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = (int *)0x2b;
    }
    break;
  case 0x5f:
    if ((int)param_3 < 0) {
      piVar14 = (int *)0x2b;
    }
    else {
      param_1[0x128] = (uint)param_3;
      param_1[0x129] = uVar10;
      piVar14 = (int *)0x0;
    }
    break;
  case 100:
    if (param_3 < (int *)0x4) {
      *(byte *)((int)param_1 + 0x4b5) = bVar2;
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = (int *)0x2b;
    }
    break;
  case 0x66:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66d) =
         *(byte *)((int)param_1 + 0x66d) & 0xfb | (byte)(((uint)param_3 & 1) << 2);
    piVar14 = (int *)0x0;
    break;
  case 0x75:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66d) =
         *(byte *)((int)param_1 + 0x66d) & 0xf7 | (byte)(((uint)param_3 & 1) << 3);
    piVar14 = (int *)0x0;
    break;
  case 0x78:
    if (param_3 < (int *)0x10000) {
      *(short *)(param_1 + 0x5c) = (short)param_3;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x79:
    if (param_3 < (int *)0x10000) {
      param_1[0x5d] = (uint)param_3;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x7a:
    if ((int)param_3 < 3) {
      *(byte *)((int)param_1 + 0x669) = bVar2;
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = (int *)0x2b;
    }
    break;
  case 0x83:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x3fd) =
         *(byte *)((int)param_1 + 0x3fd) & 0xf7 | (byte)(((uint)param_3 & 1) << 3);
    *(byte *)((int)param_1 + 0x45d) =
         *(byte *)((int)param_1 + 0x45d) & 0xf7 | (byte)(((uint)param_3 & 1) << 3);
    piVar14 = (int *)0x0;
    break;
  case 0x88:
    param_1[0x75] = (uint)param_3;
    piVar14 = (int *)0x0;
    break;
  case 0x89:
    param_1[0x76] = (uint)param_3;
    piVar14 = (int *)0x0;
    break;
  case 0x8a:
    *(byte *)((int)param_1 + 0x66d) =
         *(byte *)((int)param_1 + 0x66d) & 0xef | (param_3 == (int *)0x0) << 4;
    piVar14 = (int *)0x0;
    break;
  case 0x8b:
    *(byte *)((int)param_1 + 0x66d) =
         *(byte *)((int)param_1 + 0x66d) & 0xdf | (param_3 == (int *)0x0) << 5;
    piVar14 = (int *)0x0;
    break;
  case 0x8e:
    if (-1 < (int)param_3) {
      *(byte *)(param_1 + 0x19a) = bVar2 & 7;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0x93:
    if (param_3 == (int *)0x0) {
      *(byte *)((int)param_1 + 0x66d) = *(byte *)((int)param_1 + 0x66d) & 0xbf;
    }
    else if (param_3 == (int *)0x1) {
      *(byte *)((int)param_1 + 0x66d) = *(byte *)((int)param_1 + 0x66d) | 0x40;
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = (int *)0x2b;
    }
    break;
  case 0x99:
    if (-1 < *(int *)(iRam200a1a08 + 8) << 0x1e) {
      return (int *)0x4;
    }
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)(param_1 + 0x108) = (byte)param_1[0x108] & 0xfe | (byte)param_3 & 1;
    return (int *)0x0;
  case 0xa2:
    param_1[0x188] = (uint)param_3;
    param_1[0x189] = uVar10;
    piVar14 = (int *)0x0;
    break;
  case 0xa3:
    param_1[0x18a] = (uint)param_3;
    param_1[0x18b] = uVar10;
    piVar14 = (int *)0x0;
    break;
  case 0xbc:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66b) =
         *(byte *)((int)param_1 + 0x66b) & 0xbf | (byte)(((uint)param_3 & 1) << 6);
    piVar14 = (int *)0x0;
    break;
  case 0xbf:
    if (-1 < (int)param_3) {
      param_1[0x18d] = (uint)param_3;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0xc2:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66e) = *(byte *)((int)param_1 + 0x66e) & 0xfe | (byte)param_3 & 1;
    piVar14 = (int *)0x0;
    break;
  case 0xc3:
    if ((int)param_3 < 0) {
      piVar14 = (int *)0x2b;
    }
    else {
      param_1[0x18e] = (uint)param_3;
      piVar14 = (int *)0x0;
    }
    break;
  case 0xc4:
    if ((int)param_3 < 0) {
      piVar14 = (int *)0x2b;
    }
    else {
      param_1[399] = (uint)param_3;
      piVar14 = (int *)0x0;
    }
    break;
  case 0xc5:
    *(byte *)(param_1 + 0xff) = bVar2;
    *(byte *)(param_1 + 0x108) = (byte)param_1[0x108] & 3 | (byte)((int)param_3 << 2);
    piVar14 = (int *)0x0;
    break;
  case 199:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66d) =
         *(byte *)((int)param_1 + 0x66d) & 0x7f | (byte)(((uint)param_3 & 1) << 7);
    piVar14 = (int *)0x0;
    break;
  case 0xcf:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66e) =
         *(byte *)((int)param_1 + 0x66e) & 0xfb | (byte)(((uint)param_3 & 1) << 2);
    piVar14 = (int *)0x0;
    break;
  case 0xd0:
    if (-1 < (int)param_3) {
      param_1[0x191] = (uint)param_3;
      return (int *)0x0;
    }
    goto LAB_0c138db2;
  case 0xd2:
    *(byte *)((int)param_1 + 0x66a) =
         *(byte *)((int)param_1 + 0x66a) & 0xfd | (byte)(((uint)param_3 & 1) << 1);
    piVar14 = (int *)0x0;
    break;
  case 0xd5:
    iVar4 = (**(code **)(iRam200a1a08 + 0x2c))();
    if (iVar4 == 0) {
      return (int *)0x4;
    }
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x3fd) =
         *(byte *)((int)param_1 + 0x3fd) & 0xfb | (byte)(((uint)param_3 & 1) << 2);
    uVar8 = param_1[3];
    if (uVar8 != 0) {
      *(byte *)(uVar8 + 0x1c5) = *(byte *)(uVar8 + 0x1c5) & 0xfb | (byte)(((uint)param_3 & 1) << 2);
      return (int *)0x0;
    }
    goto LAB_0c139a10;
  case 0xd6:
    iVar4 = (**(code **)(iRam200a1a08 + 0x58))();
    if (iVar4 == 0) {
      return (int *)0x4;
    }
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)(param_1 + 0x108) = (byte)param_1[0x108] & 0xfd | (byte)(((uint)param_3 & 1) << 1);
    return (int *)0x0;
  case 0xd7:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66e) =
         *(byte *)((int)param_1 + 0x66e) & 0xf7 | (byte)(((uint)param_3 & 1) << 3);
    piVar14 = (int *)0x0;
    break;
  case 0xda:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66e) =
         *(byte *)((int)param_1 + 0x66e) & 0xef | (byte)(((uint)param_3 & 1) << 4);
    piVar14 = (int *)0x0;
    break;
  case 0xdc:
  case 0xe1:
    piVar14 = (int *)0x4;
    break;
  case 0xe2:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66b) =
         *(byte *)((int)param_1 + 0x66b) & 0xef | (byte)(((uint)param_3 & 1) << 4);
    piVar14 = (int *)0x0;
    break;
  case 0xe5:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x45d) = *(byte *)((int)param_1 + 0x45d) & 0xfe | (byte)param_3 & 1;
    uVar8 = param_1[3];
    if (uVar8 != 0) {
      *(byte *)(uVar8 + 0x201) = *(byte *)(uVar8 + 0x201) & 0xfe | (byte)param_3 & 1;
      return (int *)0x0;
    }
    goto LAB_0c139a10;
  case 0xe6:
    uVar8 = (uint)param_3 & 3;
    if (uVar8 != 0) {
      uVar8 = 1;
    }
    *(byte *)((int)param_1 + 0x45d) =
         *(byte *)((int)param_1 + 0x45d) & 0xfd | (byte)((uVar8 & 1) << 1);
    uVar10 = param_1[3];
    if (uVar10 != 0) {
      *(byte *)(uVar10 + 0x201) = *(byte *)(uVar10 + 0x201) & 0xfd | (byte)((uVar8 & 1) << 1);
      return (int *)0x0;
    }
LAB_0c139a10:
    piVar14 = (int *)0x0;
    break;
  case 0xf2:
    *(byte *)(param_1 + 0x117) = bVar2;
    *(byte *)(param_1 + 0x120) = (byte)param_1[0x120] & 3 | (byte)((int)param_3 << 2);
    piVar14 = (int *)0x0;
    break;
  case 0xf6:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66e) =
         *(byte *)((int)param_1 + 0x66e) & 0xdf | (byte)(((uint)param_3 & 1) << 5);
    piVar14 = (int *)0x0;
    break;
  case 0xf8:
    param_1[0x56] = (uint)param_3;
    piVar14 = (int *)((uint)(((uint)param_3 & 0xfffffffa) != 0) << 2);
    break;
  case 0xfc:
    param_1[0x77] = (uint)param_3;
    piVar14 = (int *)0x0;
    break;
  case 0xff:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66f) = *(byte *)((int)param_1 + 0x66f) & 0xfe | (byte)param_3 & 1;
    piVar14 = (int *)0x0;
    break;
  case 0x100:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66e) =
         *(byte *)((int)param_1 + 0x66e) & 0xbf | (byte)(((uint)param_3 & 1) << 6);
    piVar14 = (int *)0x0;
    break;
  case 0x103:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66f) =
         *(byte *)((int)param_1 + 0x66f) & 0xfb | (byte)(((uint)param_3 & 1) << 2);
    piVar14 = (int *)0x0;
    break;
  case 0x105:
    if ((int)param_3 < 0x4000) {
      param_3 = (int *)0x4000;
    }
    if (0x1fffff < (int)param_3) {
      param_3 = (int *)0x200000;
    }
    param_1[0x124] = (uint)param_3;
    (*pcRam200a19cc)(param_1[0x20e]);
    param_1[0x20e] = 0;
    piVar14 = (int *)0x0;
    break;
  case 0x106:
    if ((int)param_3 < 0) {
      piVar14 = (int *)0x2b;
    }
    else {
      param_1[0x194] = (uint)param_3;
      piVar14 = (int *)0x0;
    }
    break;
  case 0x10a:
    if ((int)param_3 < 2) {
      if (param_3 != (int *)0x0) {
        param_3 = (int *)0x1;
      }
      *(byte *)((int)param_1 + 0x66f) =
           *(byte *)((int)param_1 + 0x66f) & 0x7f | (byte)(((uint)param_3 & 1) << 7);
      return (int *)0x0;
    }
LAB_0c138db2:
    piVar14 = (int *)0x2b;
    break;
  case 0x10b:
    if (param_1[0x19e] == 0) {
      uVar8 = device_wrist_on();
      param_1[0x19e] = uVar8;
      if (uVar8 == 0) {
        return (int *)0x1b;
      }
    }
    if (param_3 == (int *)0x0) {
      piVar14 = (int *)0x2b;
    }
    else {
      *(int **)(param_1[0x19e] + 0x14) = param_3;
      piVar14 = (int *)0x0;
    }
    break;
  case 0x10d:
    if ((int)param_3 < 0) {
      piVar14 = (int *)0x2b;
    }
    else {
      param_1[0x79] = (uint)param_3;
      piVar14 = (int *)0x0;
    }
    break;
  case 0x118:
    if (((uint)param_3 & 1) == 0) {
      FUN_0c133410(param_1 + 0x19d);
      return (int *)0x0;
    }
    if (param_1[0x19d] != 0) {
      return (int *)0x0;
    }
    uVar8 = alarm_reverse_state();
    param_1[0x19d] = uVar8;
    if (uVar8 == 0) {
      return (int *)0x1b;
    }
code_r0x0c13a590:
    piVar14 = (int *)0x0;
    break;
  case 0x11f:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66f) =
         *(byte *)((int)param_1 + 0x66f) & 0xef | (byte)(((uint)param_3 & 1) << 4);
    piVar14 = (int *)0x0;
    break;
  case 0x120:
    uVar8 = (uint)param_3 & 3;
    if (uVar8 != 0) {
      uVar8 = 1;
    }
    *(byte *)((int)param_1 + 0x66f) =
         *(byte *)((int)param_1 + 0x66f) & 0xdf | (byte)((uVar8 & 1) << 5);
    piVar14 = (int *)0x0;
    break;
  case 0x121:
    iVar4 = (**(code **)(iRam200a1a08 + 0x2c))();
    if (iVar4 == 0) {
      return (int *)0x4;
    }
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(byte *)((int)param_1 + 0x66f) =
         *(byte *)((int)param_1 + 0x66f) & 0xbf | (byte)(((uint)param_3 & 1) << 6);
    return (int *)0x0;
  case 0x127:
    if ((int)param_3 < 0) {
      piVar14 = (int *)0x2b;
    }
    else {
      param_1[0x7a] = (uint)param_3;
      piVar14 = (int *)0x0;
    }
    break;
  case 0x128:
    param_1[0x18c] = (uint)param_3;
    piVar14 = (int *)0x0;
  }
  return piVar14;
code_r0x0c139e70:
  if (-1 < *(int *)(iRam200a1a08 + 8) << 0x19) {
    return (int *)0x4;
  }
  piVar14 = (int *)share_devices_update_audio_info(param_1 + 0x186,param_3);
  return piVar14;
code_r0x0c13902e:
  if ((param_3 == (int *)0x0) || (param_1[0x5b] == 0xffffffff && param_1[0x5a] == 0xffffffff)) {
    piVar14 = (int *)FUN_0c1333ac(param_1 + 0x17e,param_3);
  }
  else {
    if (param_1[0x5b] == 0) {
      FUN_0c1333ac(param_1 + 0x17e,0);
      uVar8 = param_1[0x5a];
      if (param_1[0x5b] == 0 && uVar8 == 0) {
        uVar8 = 1;
      }
      uVar8 = (*pcRam200a19d0)(uVar8);
      if (uVar8 != 0) {
        if (param_1[0x5b] != 0 || param_1[0x5a] != 0) {
          func_0x0c4349f0(uVar8,param_3);
        }
        param_1[0x17e] = uVar8;
        piVar14 = (int *)0x0;
        goto code_r0x0c13904e;
      }
    }
    piVar14 = (int *)0x1b;
  }
code_r0x0c13904e:
  param_1[0x58] = param_1[0x17e];
  *(undefined1 *)((int)param_1 + 0x3c2) = 1;
  return piVar14;
}


