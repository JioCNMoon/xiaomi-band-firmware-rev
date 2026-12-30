// FUN_0c716e6c @ 0xc716e6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c716e6c(undefined4 param_1,int param_2,int param_3,undefined4 param_4,ushort param_5)

{
  undefined2 uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  short *psVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  int iStack_d4;
  undefined1 auStack_d0 [16];
  int iStack_c0;
  undefined4 uStack_bc;
  undefined2 uStack_b8;
  undefined2 uStack_b6;
  ushort *puStack_b4;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  ushort uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  int aiStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined1 *puStack_1c;
  
  uVar12 = (uint)param_5;
  uVar13 = 0xc716e81;
  uVar14 = FUN_0c717e94();
  iVar2 = (int)uVar14;
  if (iVar2 == 0) {
    return 0;
  }
  uStack_3c = (undefined2)param_4;
  uStack_3a = (undefined2)((uint)param_4 >> 0x10);
  if (param_3 != 2) {
    if (param_2 == 1) {
      iVar11 = FUN_0c71434c();
      if ((iVar11 != 0) && (uVar8 = FUN_0c714708(0x2cc22c84), 1 < uVar8)) {
        FUN_0c6427d0(0x2cc22ec8);
      }
      iVar11 = 0;
LAB_0c716f68:
      uVar10 = *(ushort *)(iVar2 + 0x10);
      if ((uVar10 & 0xe) != 0) {
        uVar8 = FUN_0c714708(0x2cc22c84);
        if (3 < uVar8) {
          FUN_0c6427d0(0x2cc22f40);
        }
        uVar1 = *(undefined2 *)(iVar2 + 0xe);
        uStack_3e = 0;
        uStack_32 = 0;
        uStack_36 = 0;
        uStack_34 = 0;
        uStack_38 = param_5;
        uStack_40 = uVar1;
        psVar5 = (short *)hidd_receive_report_cb(0x150);
        if (psVar5 == (short *)0x0) {
          iVar2 = FUN_0c714708(0x2cc22c84);
          if (iVar2 != 0) {
            iVar2 = FUN_0c6427d0(0x2cc22d10);
          }
        }
        else {
          FUN_0c70ddb8(aiStack_30,param_4,uVar12);
          iVar6 = FUN_0c70eb1c(aiStack_30,0x2cd9a76c,psVar5);
          if (iVar6 == 0) {
            iVar2 = FUN_0c714708(0x2cc22c84);
            if (iVar2 != 0) {
              if (iStack_24 == 0) {
                iStack_24 = 0x2cb77080;
              }
              FUN_0c6427d0(0x2cc22d3c,0x2cd9e4c8,iStack_24);
            }
          }
          else {
            if (((char)*psVar5 != '\x01') && (iVar11 == 0)) {
              iVar2 = FUN_0c714708(0x2cc22c84);
              if (iVar2 == 0) {
                return 0;
              }
              iVar2 = FUN_0c6427d0(0x2cc22d68);
              return iVar2;
            }
            iVar11 = FUN_0c720350(uVar1,psVar5);
            if (iVar11 == 0) {
              uVar12 = FUN_0c714708(0x2cc22c84);
              if (3 < uVar12) {
                FUN_0c6427d0(0x2cc22d94);
              }
            }
            else {
              iVar11 = FUN_0c722748(uVar1,psVar5);
              if (iVar11 == 0) {
                uVar12 = FUN_0c714708(0x2cc22c84);
                if (3 < uVar12) {
                  FUN_0c6427d0(0x2cc22dbc);
                }
              }
              else if ((char)*psVar5 == '\x16') {
                uVar12 = FUN_0c714708(0x2cc22c84);
                if (3 < uVar12) {
                  FUN_0c6427d0(0x2cc22de0);
                }
                FUN_0c71f534(iVar2,psVar5);
              }
              else if (((char)*psVar5 == '\x01') && (2 < *(byte *)((int)psVar5 + 1) - 0x1d)) {
                uVar12 = FUN_0c714708(0x2cc22c84);
                if (3 < uVar12) {
                  FUN_0c6427d0(0x2cc22e04);
                }
                FUN_0c710238(uVar1,psVar5);
              }
              else {
                if (*psVar5 == 0xd02) {
                  uVar12 = FUN_0c714708(0x2cc22c84);
                  if (2 < uVar12) {
                    FUN_0c6427d0(0x2cc22e28);
                  }
                  puVar7 = (undefined4 *)hidd_receive_report_cb(8);
                  if (puVar7 != (undefined4 *)0x0) {
                    *(undefined2 *)(puVar7 + 1) = uVar1;
                    FUN_0c641d6c(puVar7,&UNK_0c7d6a51,0);
                    FUN_0c641e00(*puVar7,2,puVar7);
                  }
                }
                uVar12 = FUN_0c714708(0x2cc22c84);
                if (3 < uVar12) {
                  FUN_0c6427d0(0x2cc22e60);
                }
                uStack_34 = SUB42(psVar5,0);
                uStack_32 = (undefined2)((uint)psVar5 >> 0x10);
                FUN_0c718114(0,&uStack_40);
              }
            }
            FUN_0c70ec84(0x2cd9a76c,psVar5);
          }
          iVar2 = FUN_0c5f9cf0(psVar5);
        }
        return iVar2;
      }
    }
    else {
      if (param_2 == 8) {
        iVar2 = FUN_0c714708(0x2cc22c84);
        if (iVar2 == 0) {
          return 0;
        }
        puStack_1c = &stack0xfffffff4;
        iVar2 = FUN_0c130cf8(6,0x2cc22f04);
        return iVar2;
      }
      iVar11 = 0;
      uVar10 = *(ushort *)(iVar2 + 0x10);
LAB_0c716e94:
      if ((uVar10 & 0xe) != 0) goto LAB_0c716f94;
    }
    if ((uVar10 & 0xf) == 1) {
      FUN_0c717fd0(*(undefined2 *)(iVar2 + 0xe));
    }
    if (param_2 == 7) {
      FUN_0c7194f4();
      uVar8 = FUN_0c714708(0x2cc22c84);
      if (3 < uVar8) {
        FUN_0c6427d0(0x2cc22fcc,uVar12);
      }
      iVar2 = FUN_0c651610(*(undefined2 *)(iVar2 + 0xe),param_4,uVar12);
      return iVar2;
    }
LAB_0c716f90:
    uVar13 = 0xc716f95;
    uVar14 = FUN_0c7195a0();
LAB_0c716f94:
    uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
    param_2 = param_2 + -1;
    switch(param_2) {
    case 0:
      uStack_28 = 0xc716fa0;
      iVar2 = FUN_0c1db590();
      return iVar2;
    case 1:
      goto FUN_0c7d6fee;
    case 2:
    case 3:
    case 4:
      iVar2 = FUN_0c1b8068();
      return iVar2;
    case 5:
      uStack_34 = (undefined2)uVar13;
      uStack_32 = (undefined2)((uint)uVar13 >> 0x10);
      uStack_38 = uStack_3c;
      uStack_36 = uStack_3a;
      iVar2 = FUN_0c1b8c58((int)uVar14);
      return iVar2;
    case 6:
      iVar2 = FUN_0c20fb44();
      return iVar2;
    case 7:
      iVar2 = FUN_0c21368c();
      return iVar2;
    default:
      return (int)uVar14;
    }
  }
  iVar11 = FUN_0c5f9cfc(1,uVar12);
  if (iVar11 == 0) {
    return 0;
  }
  aiStack_30[0] = iVar11;
  iVar6 = FUN_0c7146a4(iVar2,0,uVar12,param_4);
  if (iVar6 != 0) {
    iVar2 = FUN_0c714708(0x2cc22c84);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc22e8c);
    }
    iVar2 = aod_alarm_cb(iVar11);
    return iVar2;
  }
  func_0x0c4c8db0(param_4,iVar11,uVar12);
  uVar13 = 0xc716f17;
  uVar14 = FUN_0c5f9cf0(iVar11);
  if (param_2 == 1) {
    FUN_0c71434c(iVar2);
    iVar11 = 1;
    goto LAB_0c716f68;
  }
  uVar10 = *(ushort *)(iVar2 + 0x10);
  if (param_2 != 8) {
    iVar11 = 1;
    goto LAB_0c716e94;
  }
  if ((uVar10 & 0xe) == 0) {
    if ((uVar10 & 0xf) == 1) {
      FUN_0c717fd0(*(undefined2 *)(iVar2 + 0xe));
      iVar11 = 1;
      goto LAB_0c716f90;
    }
    FUN_0c7195a0();
  }
  uVar8 = FUN_0c714708(0x2cc22c84);
  if (3 < uVar8) {
    FUN_0c6427d0(0x2cc23000,uVar12);
  }
  uVar1 = *(undefined2 *)(iVar2 + 0xe);
  puVar3 = (ushort *)report_screen_on_count_power_event(uVar12 + 2);
  if (puVar3 == (ushort *)0x0) {
    iVar2 = FUN_0c124180(0x2cc15d4c,0x50,0);
  }
  else {
    func_0x0c4c8db0(puVar3 + 1,param_4,uVar12);
    *puVar3 = param_5;
    func_0x0c4c8980(&uStack_bc,0,0xa4);
    uStack_bc = 0x150013;
    uStack_b6 = 2;
    uStack_b8 = uVar1;
    puStack_b4 = puVar3;
    iVar2 = FUN_0c70fcec(&iStack_d4,0x2cdc3e04,&uStack_bc);
    iVar11 = iStack_d4;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cc15e14,0x2cb9da58,0x2cd4b600);
      aod_alarm_cb(puVar3);
      return 0;
    }
    iVar2 = report_screen_on_count_power_event(iStack_d4);
    if (iVar2 != 0) {
      FUN_0c70f540(auStack_d0,iVar2,iVar11);
      iVar11 = FUN_0c70fc74(auStack_d0,0x2cdc3e04,&uStack_bc);
      if (iVar11 == 0) {
        if (iStack_c0 == 0) {
          iStack_c0 = 0x2cb77080;
        }
        FUN_0c130d20(3,0x2cc11a18,0x2cb9da58,0x2cd4b600,iStack_c0);
        aod_alarm_cb(iVar2);
        aod_alarm_cb(puVar3);
        return 0;
      }
      aod_alarm_cb(puVar3);
      puVar4 = (ushort *)report_screen_on_count_power_event(4);
      puVar3 = puVar4;
      if (puVar4 != (ushort *)0x0) {
        *(int *)puVar4 = iStack_d4;
        iVar11 = FUN_0c648a44(0xb,iVar2,iStack_d4,0xc710e7d,puVar4);
        if (iVar11 == 0) {
          iRam20126c84 = iRam20126c84 + iStack_d4;
        }
        else {
          FUN_0c130d20(3,0x2cc15e38,0x2cb9da58,0x2cd4b600);
          aod_alarm_cb(puVar4);
        }
        aod_alarm_cb(iVar2);
        return 0;
      }
      goto LAB_0c6511a2;
    }
  }
  puVar4 = (ushort *)FUN_0c124180(0x2cc15d4c,0x65,iVar2);
LAB_0c6511a2:
  iVar2 = FUN_0c124180(0x2cc15d4c,0x72,puVar4);
  *(char *)(iVar2 + 2) = (char)iVar2;
  if ((int)puVar3 < 0xb7) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar3[6] = 0xffff;
  puVar3[7] = 0xffff;
  uRam20126c8b = 0;
  return iVar2;
FUN_0c7d6fee:
  iVar2 = iVar2 + 1;
  FUN_0c1b80b0(param_2,uVar9);
  if (iVar11 == iVar2) {
    iVar2 = FUN_0c1b8000(param_2);
    return iVar2;
  }
  uVar9 = *(undefined4 *)(uVar12 + iVar2 * 8);
  goto FUN_0c7d6fee;
}


