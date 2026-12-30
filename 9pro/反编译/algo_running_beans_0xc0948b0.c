// algo_running_beans @ 0xc0948b0  (thumb)

int * algo_running_beans(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    uVar10 = 0x2c624a1f;
    uVar8 = 0x1ea;
  }
  else if (param_2 == 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    uVar10 = 0x2c624a28;
    uVar8 = 0x1eb;
  }
  else {
    piVar4 = (int *)FUN_0c07110c(1,0x30);
    if (piVar4 != (int *)0x0) {
      iVar5 = FUN_0c06e7a6(param_1,0);
      if (iVar5 == 0) {
        iVar5 = FUN_0c450dd4(param_1);
        piVar4[2] = iVar5;
        if (iVar5 == 0) {
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar8 = CURL_SSLVERSION_TLSv1_3(*puVar2);
          uVar10 = 0x2c624a8f;
          uVar3 = 0x1f0;
        }
        else {
          iVar6 = *(int *)(iVar5 + 0x3c);
          iVar7 = *(int *)(iVar5 + 0x40);
          iVar9 = *(int *)(iVar5 + 0x44);
          piVar4[4] = *(int *)(iVar5 + 0x38);
          piVar4[5] = iVar6;
          piVar4[6] = iVar7;
          piVar4[7] = iVar9;
          iVar5 = FUN_0c06756c(param_1);
          *piVar4 = iVar5;
          if (iVar5 == 0) {
            puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar8 = CURL_SSLVERSION_TLSv1_3(*puVar2);
            uVar10 = 0x2c624ac6;
            uVar3 = 500;
          }
          else {
            iVar5 = FUN_0c06756c(param_2);
            piVar4[1] = iVar5;
            if (iVar5 != 0) {
              return piVar4;
            }
            puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar8 = CURL_SSLVERSION_TLSv1_3(*puVar2);
            uVar10 = 0x2c624af3;
            uVar3 = 0x1f5;
          }
        }
      }
      else {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar8 = CURL_SSLVERSION_TLSv1_3(*puVar2);
        uVar10 = 0x2c624a73;
        uVar3 = 0x1ef;
      }
      http_code(0x2c624736,uVar8,0x2c624655,uVar3,uVar10);
      FUN_0c476fec(piVar4[2]);
      FUN_0c070790(piVar4[1]);
      FUN_0c070790(*piVar4);
      FUN_0c070790(piVar4);
      return (int *)0x0;
    }
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    uVar10 = 0x2c624a31;
    uVar8 = 0x1ed;
  }
  http_code(0x2c624736,uVar3,0x2c624655,uVar8,uVar10);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc0948de);
  (*pcVar1)();
}


