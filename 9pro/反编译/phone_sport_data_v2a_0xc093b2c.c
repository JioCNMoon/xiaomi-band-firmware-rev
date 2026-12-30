// phone_sport_data_v2a @ 0xc093b2c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void phone_sport_data_v2a(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint auStack_24 [3];
  
  uVar5 = (uint)*(byte *)(param_2 + -0x3c);
  iVar6 = param_2 + -0x44;
  if ((uVar5 & 0xfd) == 0xc) goto LAB_0c093b58;
  if (uVar5 == 7) goto LAB_0c093b58;
  uVar2 = 0x516;
LAB_0c093b52:
  do {
    while( true ) {
      while( true ) {
        FUN_0c064b8a(0x2c62468a,uVar2,0);
LAB_0c093b58:
        if ((*(uint *)(param_2 + -0x18) & 1) == 0) break;
        uVar2 = 0x519;
      }
      iVar7 = *(int *)(param_2 + -8);
      if (iVar7 != 0) break;
      uVar5 = *(uint *)(param_2 + 0x24);
      if ((int)uVar5 < 0) {
        uVar2 = 0x520;
      }
      else {
        if (((param_3 & 0x19) != 0) && (FUN_0c093804(iVar6), *(int *)(param_2 + 0x24) == -1)) {
          return;
        }
        if (((int)(param_3 << 0x1b) < 0) && ((*(uint *)(param_2 + -0x18) & 0x1c00) == 0x1400)) {
          auStack_24[1] = 0;
          auStack_24[2] = 0;
          FUN_0c092dd4(iVar6,auStack_24 + 1);
          if (*(int *)(param_2 + 0x24) == -1) {
            return;
          }
        }
        if ((param_3 & 0x1c) == 0) {
          return;
        }
        FUN_0c093590(iVar6);
        FUN_0c09374c(iVar6);
        if (*(int *)(param_2 + 0x28) != param_2 + 0x28) {
          return;
        }
        FUN_0c092b88(*(undefined4 *)(param_2 + -0x40),param_2,4);
        uVar5 = *(uint *)(param_2 + -0x18);
        if ((uVar5 & 0x301) != 0x100) {
          return;
        }
        iVar6 = *(int *)(param_2 + -4);
        if (iVar6 == 0) {
          uVar2 = 0x2b3;
        }
        else {
          *(undefined4 *)(param_2 + -4) = 0;
          *(uint *)(param_2 + -0x18) = uVar5 & 0xfffffeff;
          iVar7 = *(int *)(*(int *)(param_2 + -0x40) + 0x10);
          if (iVar7 != 0) {
            *(int *)(*(int *)(param_2 + -0x40) + 0x10) = iVar7 + -1;
            iVar7 = FUN_0c2f017c(*(undefined4 *)(param_2 + 0x24),2);
            if (iVar7 != 0) {
              piVar1 = (int *)nfc_app_bridge_sem_timedwait();
              if (*piVar1 != 0) {
                iVar7 = -*piVar1;
                goto LAB_0c093ce2;
              }
            }
            iVar7 = 0;
            *(uint *)(param_2 + -0x18) = *(uint *)(param_2 + -0x18) | 0x200;
LAB_0c093ce2:
            if (*(code **)(iVar6 + 0x24) == (code *)0x0) {
              return;
            }
            (**(code **)(iVar6 + 0x24))(iVar6,iVar7);
            return;
          }
          uVar2 = 0x2b8;
          uVar5 = 0;
        }
      }
    }
    auStack_24[1] = 4;
    if ((uVar5 != 0xc) && (uVar5 != 7)) {
      uVar2 = 0x54f;
      goto LAB_0c093b52;
    }
    uVar3 = *(uint *)(param_2 + 0x3c);
    if (uVar3 == 0) {
      if (-1 < *(int *)(param_2 + 0x24)) {
        FUN_0c4546e0(*(int *)(param_2 + 0x24),4,auStack_24,auStack_24 + 1);
        auStack_24[0] = -auStack_24[0];
        goto LAB_0c093b90;
      }
      uVar2 = 0x55b;
    }
    else {
      *(undefined4 *)(param_2 + 0x3c) = 0;
      auStack_24[0] = uVar3;
LAB_0c093b90:
      if (auStack_24[0] == 0xffffff8d) {
        return;
      }
      *(undefined4 *)(param_2 + -8) = 0;
      iVar4 = *(int *)(*(int *)(param_2 + -0x40) + 0x10);
      if (iVar4 != 0) {
        *(int *)(*(int *)(param_2 + -0x40) + 0x10) = iVar4 + -1;
        if (((int)auStack_24[0] < 0) || (*(int *)(param_2 + 0x28) == param_2 + 0x28)) {
          FUN_0c092b88(*(undefined4 *)(param_2 + -0x40),param_2,4);
        }
        if (*(code **)(iVar7 + 0x20) != (code *)0x0) {
          (**(code **)(iVar7 + 0x20))(iVar7,auStack_24[0]);
        }
        if ((*(int *)(param_2 + 0x24) != -1) && ((int)auStack_24[0] < 0)) {
          FUN_0c450da4(iVar6);
          FUN_0c09374c(iVar6);
        }
        return;
      }
      uVar2 = 0x568;
      uVar5 = auStack_24[0];
    }
  } while( true );
}


