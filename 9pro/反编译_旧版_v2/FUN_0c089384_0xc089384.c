// FUN_0c089384 @ 0xc089384  (thumb)

undefined4 FUN_0c089384(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iStack_1c;
  uint auStack_18 [2];
  undefined2 uStack_10;
  undefined4 uStack_c;
  
  func_0x0c03bc74(0,&iStack_1c);
  if (iStack_1c != 0xff) {
    iStack_1c = 0xff;
    iVar2 = func_0x0c03bbc0(0,&iStack_1c);
    if (iVar2 < 0) {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      *piVar3 = -iVar2;
    }
  }
  uRam200b8b24 = 0x2c5ea41c;
  uRam200b8b14 = 0x2c5eba64;
  auStack_18[1] = 0xdd0;
  uStack_10 = 0x40;
  uStack_c = 0x2c5ebd2c;
  auStack_18[0] = auStack_18[0] & 0xffffff00;
  iVar2 = FUN_0c06b10c(0xff08,auStack_18);
  if (-1 < iVar2) goto LAB_0c08948e;
  FUN_0c06b0e8(3,0x2c5eb71d,0x2c5eba39,-iVar2);
  while( true ) {
    FUN_0c06b10c(0xff01,0);
    iVar2 = FUN_0c080578(0);
    NjO1O(iVar2,0x2c5eb79d,0x2c5eb78e,0);
    auStack_18[0] = 0x200000a;
    func_0x0c477bc6(0x2c5eb7a5,auStack_18);
    auStack_18[0] = 0x100000a;
    FUN_0c0839b2(0x2c5eb7a5,auStack_18);
    auStack_18[0] = 0xffffff;
    func_0x0c477b7a(0x2c5eb7a5,auStack_18);
    FUN_0c0838b0(0x2c5eb7a5);
    FUN_0c06b10c(0xff02,0);
    func_0x0c03bacc();
    cVar1 = cRam200b8b34;
    cRam200b8b34 = '\x01';
    func_0x0c03b900();
    if (cVar1 == '\0') {
      NjO1O(iVar2,0x2c67b27d,0x2c5eb7aa,1);
      *(undefined1 *)(iVar2 + 0x42f) = 2;
    }
    (**(code **)(iVar2 + 8))(iVar2);
    iVar2 = FUN_0c080578(1);
    if (iVar2 != 0) break;
    FUN_0c064b8a(0x2c5eb7ba,0x43,0);
LAB_0c08948e:
    iVar2 = func_0x0c301728(0x2c5eb75a,0x2c5eb755,0x2c5eb74f,1,0);
    if (iVar2 < 0) {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      *piVar3 = -iVar2;
      puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c5eb764,0x2c5eba39,0x2c5eb75a,0x2c5eb755,*puVar4);
    }
  }
  uVar5 = FUN_0c081398(iVar2,1,param_1,param_2);
  (**(code **)(iVar2 + 0x28))(iVar2,uVar5);
  return 0xb;
}


