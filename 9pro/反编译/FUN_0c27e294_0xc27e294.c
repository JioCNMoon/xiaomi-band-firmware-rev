// FUN_0c27e294 @ 0xc27e294  (thumb)

void FUN_0c27e294(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0c06b0e8(6,0x2c6b85bb,0x2c6be566,0x2c6c00f4);
  uVar1 = FUN_0c1bf09c(param_1);
  FUN_0c2f3a00();
  FUN_0c1baf58(uVar1,0x150,0x1e0);
  FUN_0c1efff6(uVar1);
  uVar2 = FUN_0c1deba0(uVar1);
  iVar3 = FUN_0c1deba0(uVar1);
  iVar4 = FUN_0c1deba0(uVar1);
  *(undefined4 *)(iVar4 + 0x10) = uVar2;
  FUN_0c1bba44(iVar4,2);
  close_sync_timer(iVar4,&UNK_0c2fdded,0,iVar3);
  FUN_0c2795ec(iVar3,iVar4);
  uVar2 = FUN_0c1debbc(uVar1);
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c2eee14(uVar2,0x200c9cac,0x99,0);
  FUN_0c1c308a(uVar2,2,0);
  uVar5 = FUN_0c0645e0(0x2c6be6b3);
  vibrate_custom_timer_cb(uVar2,uVar5);
  FUN_0c1bafe2(uVar2,2,0,0x1b0);
  if (iRam200cde08 != 0) {
    FUN_0c1dbae8();
    *(byte *)(iRam200cde08 + 0x14) = *(byte *)(iRam200cde08 + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  FUN_0c27df04(uVar1,0,0xff);
  uRam200cde18 = uVar1;
  return;
}


