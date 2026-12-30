// detail_get_time @ 0xc18cc08  (thumb)

undefined4 detail_get_time(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 uStack_a0;
  char acStack_9f [131];
  
  uVar1 = func_0x0c434888();
  if (uVar1 < 0x80) {
    FUN_0c0669b4(&uStack_a0,param_1);
    puVar7 = &uStack_a0;
    for (uVar8 = 1; uVar8 <= uVar1; uVar8 = uVar8 + 1) {
      if ((puVar7[1] == '/') || (uVar8 == uVar1)) {
        puVar7[1] = 0;
        iVar3 = FUN_0c2fe248(&uStack_a0,0x1ed);
        if (iVar3 == -1) {
          piVar4 = (int *)nfc_app_bridge_sem_timedwait();
          if (*piVar4 != 0x11) {
            puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar6 = *puVar5;
            puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar5);
            FUN_0c06b0e8(3,0x2c672489,0x2c667578,&uStack_a0,uVar6,uVar2);
            goto LAB_0c18cc8c;
          }
        }
        puVar7[1] = 0x2f;
      }
      puVar7 = puVar7 + 1;
    }
    uVar2 = 1;
  }
  else {
LAB_0c18cc8c:
    uVar2 = 0;
  }
  return uVar2;
}


