// FUN_0c0cf968 @ 0xc0cf968  (thumb)

undefined4 FUN_0c0cf968(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar1 = FUN_0c0711f4(0x19000);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c6399ce,*puVar2);
    uVar5 = 1;
  }
  else {
    puVar2 = (undefined4 *)FUN_0c0711f4(0x6c);
    iVar6 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      FUN_0c0a6b54();
      puVar2[2] = 0x6a09e667;
      puVar2[3] = 0xbb67ae85;
      puVar2[4] = 0x3c6ef372;
      puVar2[5] = 0xa54ff53a;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[6] = 0x510e527f;
      puVar2[7] = 0x9b05688c;
      puVar2[0x1a] = 0;
      puVar2[8] = 0x1f83d9ab;
      puVar2[9] = 0x5be0cd19;
      for (; iVar6 < param_2; iVar6 = iVar6 + iVar4) {
        iVar4 = param_2 - iVar6;
        if (0x18fff < iVar4) {
          iVar4 = 0x19000;
        }
        iVar4 = FUN_0c2ff458(param_1,iVar1,iVar4);
        if (iVar4 < 1) {
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(4,0x2c7d0975,*puVar3,iVar4);
          uVar5 = 0;
          goto LAB_0c0cfa20;
        }
        FUN_0c0a85dc(puVar2,iVar1,iVar4);
      }
      FUN_0c0a8672(puVar2,param_3);
      FUN_0c0a1808(0x2c657791,param_3,0x20);
      uVar5 = 1;
LAB_0c0cfa20:
      lv_disp_set_bg_color(puVar2);
      FUN_0c0707a4(iVar1);
      FUN_0c0707a4(puVar2);
    }
  }
  return uVar5;
}


