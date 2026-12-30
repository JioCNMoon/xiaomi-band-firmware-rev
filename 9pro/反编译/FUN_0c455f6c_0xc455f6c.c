// FUN_0c455f6c @ 0xc455f6c  (thumb)

int FUN_0c455f6c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_80 [24];
  int iStack_68;
  
  iVar1 = FUN_0c06e7a6(0x2c671bdf,0);
  if (iVar1 != 0) {
    FUN_0c06b0e8(4,0x2c77d6d1,0x2c63fbc8,0x2c77e619);
    return -8;
  }
  iVar1 = clearExcept(0x2c671bdf,0x401);
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c77d6e9,0x2c63fbc8,0x2c77e619,*puVar2);
    return -3;
  }
  func_0x0c4349c0(auStack_80,0,0x60);
  uVar5 = FUN_0c2fe038(iVar1,auStack_80);
  if ((int)uVar5 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c77d704,0x2c63fbc8,0x2c77e619,*puVar2);
    iVar4 = -4;
LAB_0c455ff8:
    if (iVar1 < 0) goto LAB_0c456028;
LAB_0c4560be:
    FUN_0c2fdba4(iVar1);
    if (iVar4 != -5) goto LAB_0c456028;
  }
  else {
    if (iStack_68 - 0x19U < 0x1068) {
      FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar5 >> 0x20),0x18,0,0);
      if (extraout_r1 < 0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c77d732,0x2c63fbc8,0x2c77e619,*puVar2);
        iVar4 = -6;
      }
      else {
        iVar4 = FUN_0c071170(iStack_68 + -0x18);
        *param_1 = iVar4;
        if (iVar4 == 0) {
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c77d749,0x2c63fbc8,0x2c77e619,*puVar2);
          iVar4 = -2;
        }
        else {
          iVar3 = FUN_0c2ff458(iVar1,iVar4,iStack_68 + -0x18);
          iVar4 = 0;
          if (iVar3 < 0) {
            FUN_0c070790(*param_1);
            *param_1 = 0;
            puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            FUN_0c06b0e8(3,0x2c77d760,0x2c63fbc8,0x2c77e619,*puVar2);
            iVar4 = -7;
          }
          *param_2 = iVar3;
        }
      }
      goto LAB_0c455ff8;
    }
    FUN_0c06b0e8(3,0x2c77d71b,0x2c63fbc8,0x2c77e619,iStack_68);
    if (-1 < iVar1) {
      iVar4 = -5;
      goto LAB_0c4560be;
    }
  }
  FUN_0c064a70(0x2c671bdf);
  iVar4 = -5;
LAB_0c456028:
  return (int)(char)iVar4;
}


