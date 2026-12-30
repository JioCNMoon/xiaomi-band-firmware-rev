// FUN_0c08fc00 @ 0xc08fc00  (thumb)

undefined4 FUN_0c08fc00(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int *piStack_324;
  undefined1 auStack_320 [256];
  undefined1 auStack_220 [512];
  
  uVar3 = 0x20098224;
  if (iRam200b8ba8 == 0) {
    uVar3 = 0;
  }
  iVar4 = iRam200b8bac;
  if (iRam200b8bac != 0) {
    iVar4 = 1;
  }
  uVar5 = uRam200b8ba4;
  if (uRam200b8ba4 != 0) {
    uVar5 = 1;
  }
  iVar4 = FUN_0c08e5b0(&piStack_324,param_1,uVar3,6,0x1a4,uVar5 | iVar4 << 1);
  if (iVar4 == -1) {
    iVar4 = FUN_0c06f4ac();
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar1);
    FUN_0c06a0ec(iVar4 + 0x1ac,0x2c623a3e,uVar3);
  }
  else {
    puVar1 = (undefined4 *)0x0;
    do {
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*param_3;
      }
      else {
        puVar1 = (undefined4 *)puVar1[1];
      }
      if (puVar1 == (undefined4 *)0x0) {
        func_0x0c4349c0(auStack_220,0,0x200);
        iVar4 = (**(code **)(*piStack_324 + 0xc))(piStack_324[2],auStack_220,0x200);
        if ((iVar4 == 0x200) &&
           (iVar4 = (**(code **)(*piStack_324 + 0xc))(piStack_324[2],auStack_220,0x200),
           iVar4 == 0x200)) {
          iVar4 = FUN_0c089c74(piStack_324);
          if (iVar4 != 0) {
            iVar4 = FUN_0c06f4ac();
            puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar1);
            FUN_0c06a0ec(iVar4 + 0x1ac,0x2c623a85,uVar3);
            return 0xffffffff;
          }
          return 0;
        }
        if (iVar4 != -1) {
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar1 = 0x16;
        }
        iVar4 = FUN_0c06f4ac();
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar1);
        FUN_0c06a0ec(iVar4 + 0x1ac,0x2c623a6f,uVar3);
        piVar2 = piStack_324;
        goto LAB_0c08fcc4;
      }
      pcVar6 = (char *)*puVar1;
      if ((*pcVar6 == '/') || (param_2 == 0)) {
        FUN_0c0669c8(auStack_320,pcVar6,0x100);
      }
      else {
        FUN_0c068350(auStack_320,0x100,0x2c70ab86,param_2,pcVar6);
      }
      piVar2 = piStack_324;
      iVar4 = FUN_0c08fb1c(piStack_324,auStack_320,pcVar6);
    } while (iVar4 == 0);
    iVar4 = FUN_0c06f4ac();
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar1);
    FUN_0c06a0ec(iVar4 + 0x1ac,0x2c623a4e,auStack_320,pcVar6,uVar3);
LAB_0c08fcc4:
    FUN_0c089c74(piVar2);
  }
  return 0xffffffff;
}


