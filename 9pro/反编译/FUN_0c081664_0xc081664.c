//  @ 0xc081664  (thumb)

uint FUN_0c081664(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  char cStack_34;
  byte bStack_33;
  ushort uStack_32;
  ushort uStack_30;
  int iStack_2c;
  
  func_0x0c4349c0(&iStack_48,0,0x20);
  iVar4 = 0;
  uStack_32 = 0x200;
  iVar5 = 0;
  uStack_3c = 0xffffffff;
  iStack_48 = param_1;
  for (iVar6 = 1; iVar6 < param_2; iVar6 = iVar6 + 1) {
    iVar9 = *(int *)(param_3 + iVar6 * 4);
    iVar2 = FUN_0c066608(iVar9,0x2c5e8dbc,3);
    if (iVar2 == 0) {
      if (iVar5 != 0) {
        FUN_0c070790(iVar5);
      }
      iVar5 = FUN_0c07c894(param_1,*(int *)(param_3 + iVar6 * 4) + 3);
    }
    else {
      iVar2 = FUN_0c066608(iVar9,0x2c5e8dc0,3);
      if (iVar2 == 0) {
        if (iVar4 != 0) {
          FUN_0c070790(iVar4);
        }
        iVar4 = FUN_0c07c894(param_1,*(int *)(param_3 + iVar6 * 4) + 3);
      }
      else {
        iVar2 = FUN_0c066608(iVar9,0x2c5e8dc4,3);
        if (iVar2 == 0) {
          uStack_32 = FUN_0c065b16(iVar9 + 3);
        }
        else {
          iVar2 = FUN_0c066608(iVar9,0x2c5e8dc8,6);
          if (iVar2 == 0) {
            uStack_3c = FUN_0c065b16(iVar9 + 6);
          }
          else {
            iVar2 = FUN_0c066608(iVar9,0x2c5e8dcf,5);
            if (iVar2 == 0) {
              iStack_38 = FUN_0c065b16(iVar9 + 5);
            }
            else {
              iVar2 = FUN_0c066608(iVar9,0x2c70e21c,6);
              if (iVar2 == 0) {
                bStack_33 = 1;
              }
            }
          }
        }
      }
    }
  }
  if ((iVar5 == 0) || (iVar4 == 0)) {
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea29e,0x2c5ea25c);
    uVar3 = 0xffffffff;
    if (iVar5 == 0) goto LAB_0c0816b6;
  }
  else {
    iStack_2c = FUN_0c071170(uStack_32);
    if (iStack_2c == 0) {
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2f9,0x2c5ea25c);
      uVar3 = 0xffffffff;
    }
    else {
      iStack_44 = func_0x0c2fe30c(iVar5,1);
      iVar6 = iStack_48;
      if (iStack_44 < 0) {
        pcVar7 = *(code **)(iStack_48 + 0x14);
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        (*pcVar7)(iVar6,0x2c5ea2c5,0x2c5ea25c,0x2c6e94b7,*puVar1);
        uVar3 = 0xffffffff;
      }
      else {
        uVar10 = func_0x0c2fe30c(iVar4,bStack_33 + 0x26,0x1a4);
        iVar6 = iStack_48;
        iStack_40 = (int)uVar10;
        if (iStack_40 < 0) {
          pcVar7 = *(code **)(iStack_48 + 0x14);
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          (*pcVar7)(iVar6,0x2c5ea2c5,0x2c5ea25c,0x2c6e94b7,*puVar1);
          uVar3 = 0xffffffff;
        }
        else {
          if (iStack_38 == 0) {
LAB_0c0818c4:
            uVar8 = 0;
            while ((iStack_40 = (int)uVar10, cStack_34 == '\0' && (uVar8 < uStack_3c))) {
              uVar11 = FUN_0c07baa8(&iStack_48);
              uVar10 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),iStack_40);
              uVar3 = (uint)uVar11;
              if ((int)uVar3 < 0) goto LAB_0c0818bc;
              if (cStack_34 == '\0') {
                uVar3 = 0;
                iVar6 = iStack_2c;
                do {
                  uVar11 = func_0x0c2ff0fc(iStack_40,iVar6,uStack_30 - uVar3);
                  uVar10 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),iStack_40);
                  iVar2 = (int)uVar11;
                  if (iVar2 < 0) {
                    (**(code **)(iStack_48 + 0x14))
                              (iStack_48,0x2c5ea2c5,0x2c5ea25c,0x2c7aaa3b,-iVar2);
                    goto LAB_0c08182c;
                  }
                  iVar6 = iVar6 + iVar2;
                  uVar3 = uVar3 + iVar2 & 0xffff;
                } while (uVar3 < uStack_30);
                uVar8 = uVar8 + 1;
              }
            }
            uVar3 = (uint)bStack_33;
            if (uVar3 != 0) {
              iVar6 = iStack_38;
              if (iStack_38 != 0) {
                iVar6 = (uint)uStack_32 * iStack_38;
              }
              uVar8 = 0;
              uVar10 = func_0x0c2fe1f4(iStack_44,(int)((ulonglong)uVar10 >> 0x20),iVar6,0,0);
              uVar3 = (uint)uVar10;
              if (-1 < (int)uVar3) {
                cStack_34 = '\0';
                uVar3 = func_0x0c2fe1f4(iStack_40,(int)((ulonglong)uVar10 >> 0x20),0,0,0);
                if (-1 < (int)uVar3) {
                  iVar6 = FUN_0c071170(uStack_32);
                  if (iVar6 != 0) {
LAB_0c0818ec:
                    if ((cStack_34 == '\0') && (uVar8 < uStack_3c)) {
                      uVar3 = FUN_0c07baa8(&iStack_48);
                      if ((int)uVar3 < 0) goto LAB_0c0819c6;
                      uVar3 = func_0x0c2ff458(iStack_40,iVar6,uStack_30);
                      iVar2 = iStack_48;
                      if (uVar3 == uStack_30) {
                        iVar2 = FUN_0c06674e(iStack_2c,iVar6,uVar3);
                        if (iVar2 == 0) goto LAB_0c081a08;
                        (**(code **)(iStack_48 + 0x18))(iStack_48,0x2c5e8dd5,uVar8);
                        uVar3 = 0;
                        while( true ) {
                          if ((int)(uint)uStack_30 <= (int)uVar3) break;
                          if ((uVar3 & 0xf) == 0) {
                            (**(code **)(iStack_48 + 0x18))(iStack_48,0x2c62929c);
                          }
                          (**(code **)(iStack_48 + 0x18))
                                    (iStack_48,0x2c68e3f0,*(undefined1 *)(iStack_2c + uVar3));
                          uVar3 = uVar3 + 1;
                        }
                        (**(code **)(iStack_48 + 0x18))(iStack_48,0x2c5e8de6,uVar8);
                        uVar3 = 0;
                        while( true ) {
                          if ((int)(uint)uStack_30 <= (int)uVar3) break;
                          if ((uVar3 & 0xf) == 0) {
                            (**(code **)(iStack_48 + 0x18))(iStack_48,0x2c62929c);
                          }
                          (**(code **)(iStack_48 + 0x18))
                                    (iStack_48,0x2c68e3f0,*(undefined1 *)(iVar6 + uVar3));
                          uVar3 = uVar3 + 1;
                        }
                        (**(code **)(iStack_48 + 0x18))(iStack_48,0x2c62929c);
                        uVar3 = 0xffffffff;
LAB_0c0819c6:
                        (**(code **)(iStack_48 + 0x14))
                                  (iStack_48,0x2c5ea2c5,0x2c5ea25c,0x2c5e8df9,uVar3);
                      }
                      else {
                        pcVar7 = *(code **)(iStack_48 + 0x14);
                        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                        (*pcVar7)(iVar2,0x2c5ea2c5,0x2c5ea25c,0x2c654db4,*puVar1);
                        if ((int)uVar3 < 0) goto LAB_0c0819c6;
                      }
                    }
                    FUN_0c070790(iVar6);
                    goto LAB_0c0818bc;
                  }
                  goto LAB_0c08182c;
                }
              }
              iVar6 = iStack_48;
              pcVar7 = *(code **)(iStack_48 + 0x14);
              puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              (*pcVar7)(iVar6,0x2c5ea2c5,0x2c5ea25c,0x2c5e8ce8,*puVar1);
            }
          }
          else {
            uVar11 = func_0x0c2fe1f4(iStack_44,(uint)uStack_32,(uint)uStack_32 * iStack_38,0,0);
            uVar10 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),iStack_40);
            if ((int)uVar11 + 1 < 0 == SCARRY4((int)uVar11,1)) goto LAB_0c0818c4;
            pcVar7 = *(code **)(param_1 + 0x14);
            puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            (*pcVar7)(param_1,0x2c5ea2c5,0x2c5ea25c,0x2c5e8ce8,*puVar1);
LAB_0c08182c:
            uVar3 = 0xffffffff;
          }
LAB_0c0818bc:
          func_0x0c2fdba4(iStack_40);
        }
        func_0x0c2fdba4(iStack_44);
      }
      FUN_0c070790(iStack_2c);
    }
  }
  FUN_0c07bbb2(iVar5);
LAB_0c0816b6:
  if (iVar4 != 0) {
    FUN_0c07bbb2(iVar4);
  }
  return uVar3;
LAB_0c081a08:
  uVar8 = uVar8 + 1;
  goto LAB_0c0818ec;
}


