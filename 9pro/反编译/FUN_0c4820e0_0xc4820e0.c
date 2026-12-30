// FUN_0c4820e0 @ 0xc4820e0  (thumb)

void FUN_0c4820e0(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined *puStack_58;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c79de40,0x2c6bf31a,0x2c79e938);
  }
  else {
    FUN_0c1bbaba(uRam200cd8e4,0x10);
    uVar2 = FUN_0c258772(param_1);
    close_sync_timer(uVar2,&UNK_0c2ebf6d,0x23,param_2);
    uRam200cd8d4 = uVar2;
    FUN_0c1c2f4a(uVar2,0xb2,0);
    FUN_0c1c30aa(uVar2,0);
    uVar3 = FUN_0c258772(uVar2);
    FUN_0c1baf58(uVar3,0x27d1);
    if (param_2 == 0) {
      FUN_0c1bafe2(uVar3,2,0,0x7c);
    }
    else {
      uStack_64 = 0;
      puStack_60 = (undefined *)0x0;
      iVar4 = FUN_0c1c073c(param_2);
      if (iVar4 == 0) {
        iVar4 = param_2 + 0x14;
      }
      else {
        iVar4 = iVar4 + 0x14;
      }
      FUN_0c1ba580(&uStack_64,iVar4);
      iVar4 = 0x94 - (short)((short)puStack_60 - (short)uStack_64);
      sVar1 = (short)((uint)((iVar4 - (iVar4 >> 0x1f)) * 0x8000) >> 0x10);
      FUN_0c1baf42(uVar3,(int)(short)((short)uStack_64 - sVar1),
                   (int)(short)(uStack_64._2_2_ - sVar1));
      FUN_0c1bba44(param_2,1);
    }
    uVar5 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar5,0x2c79de56);
    FUN_0c1efff6(uVar5);
    iVar4 = FUN_0c1d8cfc(uVar3);
    FUN_0c1baf58(iVar4,0x94);
    de_DE(iVar4,0,0x168);
    *(undefined2 *)(iVar4 + 0x24) = 0x10e;
    FUN_0c1bb38a(iVar4);
    FUN_0c1dd05c(iVar4,0,0x168);
    FUN_0c1dca2a(iVar4,0x168);
    FUN_0c1bbaba(iVar4,2);
    FUN_0c1c300a(iVar4,8,0);
    FUN_0c1c302a(iVar4,0x33,0);
    FUN_0c1c301a(iVar4,0xffff4343,0);
    FUN_0c1c300a(iVar4,8,0x20000);
    FUN_0c1c302a(iVar4,0xff,0x20000);
    FUN_0c1c301a(iVar4,0xffff4343,0x20000);
    push_cqueue(iVar4,0);
    FUN_0c1c2f4a(iVar4,0,0x30000);
    FUN_0c1efff6(iVar4);
    uVar2 = FUN_0c1debbc(uVar2);
    FUN_0c1c308a(uVar2,2,0);
    FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
    FUN_0c1baf58(uVar2,0x130,0x27d1);
    uVar5 = FUN_0c0645e0(0x2c6b7a5a);
    vibrate_custom_timer_cb(uVar2,uVar5);
    iVar6 = FUN_0c1bae32(uVar3,0);
    if (iVar6 < 0x50) {
      uVar3 = 5;
    }
    else {
      uVar3 = 2;
    }
    FUN_0c1bafe2(uVar2,uVar3);
    FUN_0c1d9218(&uStack_64);
    puStack_60 = &UNK_0c2e7f65;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0x168;
    uStack_38 = 1000;
    puStack_58 = &UNK_0c2ea9e5;
    uStack_64 = iVar4;
    FUN_0c1dbb58(&uStack_64);
  }
  return;
}


