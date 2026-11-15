//  @ 0xc1f80d8  (thumb)

void FUN_0c1f80d8(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  undefined4 *puVar6;
  
  func_0x0c1be9ee();
  func_0x0c1bafe2();
  iVar5 = 0xc;
  puVar6 = (undefined4 *)0x2c691908;
  do {
    uVar2 = func_0x0c3beedc();
    func_0x0c1baf58(uVar2,0x136,0x32);
    func_0x0c1baf42(uVar2,0x10,iVar5);
    uVar3 = FUN_0c1debbc(uVar2);
    func_0x0c2eee14(uVar3,0x200c90a8,0x99,0);
    uVar4 = func_0x0c0645e0(*puVar6);
    vibrate_custom_timer_cb(uVar3,uVar4);
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      func_0x0c1bafe2(uVar3,3,0);
    }
    iVar5 = FUN_0c1debbc();
    func_0x0c1b913a(iVar5,0x130);
    if ((unaff_r4 == 2) && (cRam200c9008 == '\0')) {
      func_0x0c1b913a(iVar5,0x132);
    }
    get_connect_state(iVar5,0);
    func_0x0c2eee14(iVar5,0x200ba28c,0xff,0);
    func_0x0c1bc8b8(iVar5,uVar2,0xd,0);
    uVar2 = func_0x0c0645e0(puVar6[1]);
    vibrate_custom_timer_cb(iVar5,uVar2);
    func_0x0c1bc880(iVar5);
    sVar1 = func_0x0c1bc44c(iVar5);
    unaff_r4 = unaff_r4 + 1;
    iVar5 = (int)(short)(((*(short *)(iVar5 + 0x1a) + 0x15) - *(short *)(iVar5 + 0x16)) + sVar1);
    puVar6 = puVar6 + 2;
  } while (unaff_r4 != 4);
  return;
}


