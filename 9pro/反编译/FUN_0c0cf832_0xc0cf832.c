// FUN_0c0cf832 @ 0xc0cf832  (thumb)

undefined4 FUN_0c0cf832(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined2 unaff_r7;
  uint in_stack_000000bc;
  
  uVar1 = *(undefined4 *)(in_stack_000000bc + 0x20);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  iVar2 = clearExcept(uVar1,1);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c639943,*puVar3,iVar2);
    http_connect(0x2c6e94b7);
  }
  else {
    iVar4 = FUN_0c0711f4(0x19000);
    if (iVar4 == 0) {
      FUN_0c2fdba4(iVar2);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      iVar6 = 0x19000;
      uVar5 = *puVar3;
      uVar1 = 0x2c63995f;
    }
    else {
      uVar7 = 0xffffffff;
      while (iVar6 = FUN_0c2ff458(iVar2,iVar4,0x19000), 0 < iVar6) {
        uVar7 = FUN_0c064660(iVar4,iVar6,uVar7);
      }
      FUN_0c0707a4(iVar4);
      FUN_0c2fdba4(iVar2);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(4,0x2c63997a,*puVar3,uVar1);
      if (~uVar7 == in_stack_000000bc) {
        return 1;
      }
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar3;
      uVar1 = 0x2c639999;
    }
    FUN_0c06b0e8(4,uVar1,uVar5,iVar6);
  }
  return 0;
}


