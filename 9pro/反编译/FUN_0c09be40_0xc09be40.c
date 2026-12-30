// FUN_0c09be40 @ 0xc09be40  (thumb)

undefined4 FUN_0c09be40(int param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  *param_4 = 0;
  while( true ) {
    uVar4 = param_3 - *param_4;
    if (0x3fffffff < uVar4) {
      uVar4 = 0x40000000;
    }
    iVar1 = FUN_0c2ff458(*(undefined4 *)(param_1 + 0x14),*param_4 + param_2,uVar4);
    if (iVar1 < 1) break;
    uVar4 = *param_4;
    *param_4 = uVar4 + iVar1;
    if (param_3 <= uVar4 + iVar1) {
      return 0;
    }
  }
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    FUN_0c099744(param_1,0xffffffff,uVar3);
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x40) = 1;
  return 0;
}


