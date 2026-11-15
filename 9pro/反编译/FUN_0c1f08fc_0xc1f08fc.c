//  @ 0xc1f08fc  (thumb)

void FUN_0c1f08fc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 unaff_r4;
  undefined1 *puVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    if (((*(byte *)(*unaff_r7 + 8) & 0x7f) == 0x23) &&
       (puVar8 = *(undefined1 **)(*unaff_r7 + 0xc), puVar8 != (undefined1 *)0x0)) {
      func_0x0c06b0e8(3,0x2c689c11,0x2c689ae5,0x2c68cb93,*(undefined4 *)(puVar8 + 4));
      *puVar8 = 0;
    }
    return;
  }
  uRam200c8d80 = unaff_r4;
  uRam200c91d0 = unaff_r6;
  func_0x0c1be9ee();
  uRam200c8d60 = unaff_r5;
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c6898bd);
  func_0x0c1bc8b8(uVar1);
  uVar2 = FUN_0c1debbc();
  func_0x0c1c308a(uVar2,1);
  func_0x0c2eee14(uVar2,0x200c90a8,0xff);
  uVar3 = func_0x0c0645e0(0x2c6898ec);
  vibrate_custom_timer_cb(uVar2,uVar3);
  uVar3 = func_0x0c3beedc();
  func_0x0c1baf58(uVar3,0x138,0x27d1);
  uVar3 = FUN_0c1debbc(uVar3);
  func_0x0c2eee14(uVar3,0x200c90c0,0xff);
  func_0x0c1b913a(uVar3,0x138);
  uVar4 = func_0x0c0645e0(0x2c6898fb);
  vibrate_custom_timer_cb(uVar3,uVar4);
  get_connect_state(uVar3);
  iVar5 = func_0x0c3be7dc();
  uVar4 = func_0x0c0645e0(0x2c689911);
  func_0x0c3c3b06(iVar5,uVar4);
  func_0x0c1baf58(iVar5,0xf0,0x60);
  iVar6 = *(int *)(iVar5 + 0x68);
  unaff_r7[1] = iVar6;
  func_0x0c2eee14(iVar6,0x200c90b8,0xff);
  func_0x0c1b913a(unaff_r7[1],0xdc);
  func_0x0c1c308a(unaff_r7[1],2);
  get_connect_state(unaff_r7[1],3);
  func_0x0c1c2f3a(iVar5,0xffffffff);
  func_0x0c1c2f4a(iVar5,0x19);
  func_0x0c1c1158(iVar5,&UNK_0c270ec1,7);
  iVar6 = func_0x0c3be7dc();
  uVar4 = func_0x0c0645e0(0x2c68991a);
  func_0x0c3c3b06(iVar6,uVar4);
  func_0x0c1baf58(iVar6,0xf0,0x60);
  iVar7 = *(int *)(iVar6 + 0x68);
  unaff_r7[1] = iVar7;
  func_0x0c2eee14(iVar7,0x200c90b8,0xff);
  func_0x0c1b913a(unaff_r7[1],0xdc);
  func_0x0c1c308a(unaff_r7[1],2);
  get_connect_state(unaff_r7[1],3);
  func_0x0c1c2f3a(iVar6,0xffffffff);
  func_0x0c1c2f4a(iVar6,0x19);
  func_0x0c1c1158(iVar6,&UNK_0c270ec1,7,6);
  func_0x0c1bc8b8(uVar2,uVar1,0xe);
  func_0x0c1bc8b8(uVar3,uVar2,0xe);
  func_0x0c1bc8b8(iVar5,uVar3,0xe);
  func_0x0c1bc8b8(iVar6,iVar5,0xe);
  return;
}


