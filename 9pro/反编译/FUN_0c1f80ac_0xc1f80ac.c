//  @ 0xc1f80ac  (thumb)

void FUN_0c1f80ac(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar6;
  undefined4 *puVar7;
  
  miwear_dfx_file_manager_set_sync_buffer_to_file_space();
  uVar2 = func_0x0c1bf09c(*unaff_r5);
  func_0x0c1baf58(uVar2,0x150,0x1a8);
  func_0x0c2f3a00(uVar2);
  func_0x0c1c2efa(uVar2,0x20);
  func_0x0c1be9ee(uVar2);
  func_0x0c1bafe2(uVar2,2);
  iVar6 = 0xc;
  puVar7 = (undefined4 *)0x2c691908;
  do {
    uVar3 = func_0x0c3beedc(uVar2);
    func_0x0c1baf58(uVar3,0x136,0x32);
    func_0x0c1baf42(uVar3,0x10,iVar6);
    uVar4 = FUN_0c1debbc(uVar3);
    func_0x0c2eee14(uVar4,0x200c90a8,0x99,0);
    uVar5 = func_0x0c0645e0(*puVar7);
    vibrate_custom_timer_cb(uVar4,uVar5);
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      func_0x0c1bafe2(uVar4,3,0);
    }
    iVar6 = FUN_0c1debbc(uVar2);
    func_0x0c1b913a(iVar6,0x130);
    if ((unaff_r4 == 2) && (cRam200c9008 == '\0')) {
      func_0x0c1b913a(iVar6,0x132);
    }
    get_connect_state(iVar6,0);
    func_0x0c2eee14(iVar6,0x200ba28c,0xff,0);
    func_0x0c1bc8b8(iVar6,uVar3,0xd,0);
    uVar3 = func_0x0c0645e0(puVar7[1]);
    vibrate_custom_timer_cb(iVar6,uVar3);
    func_0x0c1bc880(iVar6);
    sVar1 = func_0x0c1bc44c(iVar6);
    unaff_r4 = unaff_r4 + 1;
    iVar6 = (int)(short)(((*(short *)(iVar6 + 0x1a) + 0x15) - *(short *)(iVar6 + 0x16)) + sVar1);
    puVar7 = puVar7 + 2;
  } while (unaff_r4 != 4);
  return;
}


