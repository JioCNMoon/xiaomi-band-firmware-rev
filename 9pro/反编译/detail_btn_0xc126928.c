// detail_btn @ 0xc126928  (thumb)

undefined4 detail_btn(short *param_1,uint param_2,undefined1 *param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (*param_1 == 1) {
    if (param_2 < 3) {
      *param_3 = 0;
    }
    else {
      FUN_0c13665c(param_3,0x2e,0x2c64bb12,param_1 + 1,param_4);
    }
    uVar3 = 0;
  }
  else {
    if ((*param_1 != 2) || (iVar1 = FUN_0c068438(2,param_1 + 2,param_3,0x2e), iVar1 == 0)) {
      *param_3 = 0;
      *param_4 = 0;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar2 = 0x61;
      return 0;
    }
    uVar3 = ((ushort)param_1[1] & 0xff) << 8 | (uint)((ushort)param_1[1] >> 8);
  }
  *param_4 = uVar3;
  return 1;
}


