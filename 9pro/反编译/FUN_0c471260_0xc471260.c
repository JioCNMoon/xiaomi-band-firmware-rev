// FUN_0c471260 @ 0xc471260  (thumb)

void FUN_0c471260(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int aiStack_1a0 [4];
  int *piStack_190;
  undefined1 auStack_188 [8];
  uint uStack_180;
  undefined4 auStack_128 [65];
  
  iVar1 = maxSize(param_1,auStack_188);
  if (iVar1 == 0) {
    if ((uStack_180 & 0xf000) == 0x4000) {
      iVar1 = FUN_0c064138(param_1);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar7 = *puVar2;
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
        FUN_0c35e5e0(3,0x2c79a73b,0x2c76a93a,0x2c1,0x2c76a93a,uVar7,uVar3);
      }
      else {
        iVar4 = FUN_0c064198();
        while (iVar4 != 0) {
          iVar4 = iVar4 + 1;
          iVar5 = func_0x0c434c78(iVar4,0x2c62b00f);
          if ((iVar5 != 0) && (iVar5 = func_0x0c434c78(iVar4,0x2c6f6a08), iVar5 != 0)) {
            FUN_0c068300(auStack_128,0x2c70ab86,param_1,iVar4);
            piVar6 = (int *)param_2[4];
            if (piVar6 != (int *)0x0) {
              if (piVar6 == param_2) {
                piStack_190 = aiStack_1a0;
                (**(code **)(*param_2 + 0xc))(param_2,aiStack_1a0);
                piVar6 = piStack_190;
              }
              else {
                piVar6 = (int *)(**(code **)(*piVar6 + 8))();
              }
            }
            piStack_190 = piVar6;
            FUN_0c471260(auStack_128,aiStack_1a0,param_3);
            FUN_0c46995c(aiStack_1a0);
          }
          iVar4 = FUN_0c064198(iVar1);
        }
        tms_cityConfig_update_data(iVar1);
      }
    }
    else if ((uStack_180 & 0xf000) == 0x8000) {
      piVar6 = (int *)param_2[4];
      aiStack_1a0[0] = param_1;
      auStack_128[0] = param_3;
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)FUN_0c064b80();
      }
      (**(code **)(*piVar6 + 0x18))(piVar6,aiStack_1a0,auStack_128);
    }
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar7 = *puVar2;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    FUN_0c35e5e0(3,0x2c79a70e,0x2c76a93a,699,0x2c76a93a,param_1,uVar7,uVar3);
  }
  return;
}


