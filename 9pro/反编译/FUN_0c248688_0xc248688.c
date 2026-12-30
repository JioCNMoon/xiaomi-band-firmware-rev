// FUN_0c248688 @ 0xc248688  (thumb)

void FUN_0c248688(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_c4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [128];
  
  if (cRam200cc784 != '\0') {
    if (iRam200cc6b8 != 0) {
      FUN_0c1d8698();
      iRam200cc6b8 = 0;
    }
    uStack_100 = num_connects(0);
    iVar1 = FUN_0c0712b4(&uStack_100);
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    FUN_0c0712f4();
    iVar3 = *(int *)(iVar1 + 0x10);
    iVar4 = *(int *)(iVar1 + 0x14);
    uVar5 = *(undefined4 *)(iVar1 + 0xc);
    uStack_a0 = 0;
    func_0x0c4349c0(auStack_9c,0,0x7c);
    uVar2 = FUN_0c0645e0(0x2c6ac3aa);
    FUN_0c068350(&uStack_a0,0x80,uVar2,iVar4 + 0x76c,iVar3 + 1,uVar5);
    func_0x0c4349c0(auStack_f0,0,0x50);
    uStack_f8 = 0x80000001;
    uStack_f4 = 7;
    uStack_e8 = FUN_0c0645e0(0x2c6ac3d2);
    puStack_e4 = &uStack_a0;
    uStack_ec = FUN_0c0645e0(0x2c6a8bed);
    uStack_dc = 0x2c6a1880;
    uStack_d8 = 0x2c6a214b;
    uStack_c4 = 0xffff4d63;
    FUN_0c471f28(&uStack_f8);
    FUN_0c246cb0();
    FUN_0c2485cc();
    FUN_0c2485b4();
    uRam200cc6a8 = 0;
    cRam200cc784 = '\0';
    bt_event_setupwizard_status_update(0x36,0,1,0);
  }
  return;
}


