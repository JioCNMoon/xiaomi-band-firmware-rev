//  @ 0xc1f09c4  (thumb)

void FUN_0c1f09c4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  
  func_0x0c0645e0();
  vibrate_custom_timer_cb();
  uVar1 = func_0x0c3beedc();
  func_0x0c1baf58(uVar1,0x138,0x27d1);
  uVar1 = FUN_0c1debbc(uVar1);
  func_0x0c2eee14(uVar1,0x200c90c0,0xff);
  func_0x0c1b913a(uVar1,0x138);
  uVar2 = func_0x0c0645e0(0x2c6898fb);
  vibrate_custom_timer_cb(uVar1,uVar2);
  get_connect_state(uVar1);
  iVar3 = func_0x0c3be7dc();
  uVar2 = func_0x0c0645e0(0x2c689911);
  func_0x0c3c3b06(iVar3,uVar2);
  func_0x0c1baf58(iVar3,0xf0,0x60);
  uVar2 = *(undefined4 *)(iVar3 + 0x68);
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  func_0x0c2eee14(uVar2,0x200c90b8,0xff);
  func_0x0c1b913a(*(undefined4 *)(unaff_r7 + 4),0xdc);
  func_0x0c1c308a(*(undefined4 *)(unaff_r7 + 4),2);
  get_connect_state(*(undefined4 *)(unaff_r7 + 4),3);
  func_0x0c1c2f3a(iVar3,0xffffffff);
  func_0x0c1c2f4a(iVar3,0x19);
  func_0x0c1c1158(iVar3,&UNK_0c270ec1,7);
  iVar4 = func_0x0c3be7dc();
  uVar2 = func_0x0c0645e0(0x2c68991a);
  func_0x0c3c3b06(iVar4,uVar2);
  func_0x0c1baf58(iVar4,0xf0,0x60);
  uVar2 = *(undefined4 *)(iVar4 + 0x68);
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  func_0x0c2eee14(uVar2,0x200c90b8,0xff);
  func_0x0c1b913a(*(undefined4 *)(unaff_r7 + 4),0xdc);
  func_0x0c1c308a(*(undefined4 *)(unaff_r7 + 4),2);
  get_connect_state(*(undefined4 *)(unaff_r7 + 4),3);
  func_0x0c1c2f3a(iVar4,0xffffffff);
  func_0x0c1c2f4a(iVar4,0x19);
  func_0x0c1c1158(iVar4,&UNK_0c270ec1,7,6);
  func_0x0c1bc8b8();
  func_0x0c1bc8b8(uVar1);
  func_0x0c1bc8b8(iVar3,uVar1,0xe);
  func_0x0c1bc8b8(iVar4,iVar3,0xe);
  return;
}


