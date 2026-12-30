// lua_topic_subscribe @ 0xc3b8280  (thumb)

void lua_topic_subscribe(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0c1baf58(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14),(int)*(short *)(param_1 + 4),
                 (int)*(short *)(param_1 + 8));
    remove_app_from_list(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14));
    FUN_0c1c2f4a(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14),0xff,0);
    FUN_0c1c2f3a(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14),0xff000000,0);
    uVar5 = FUN_0c1bf09c(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14));
    *(undefined4 *)(param_1 + 0x14) = uVar5;
    FUN_0c37db40();
    FUN_0c1baf58(*(undefined4 *)(param_1 + 0x14),(int)*(short *)(param_1 + 4),
                 (int)*(short *)(param_1 + 8));
    remove_app_from_list(*(undefined4 *)(param_1 + 0x14));
    uVar5 = FUN_0c1d8e0c(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    FUN_0c1bafe2(uVar5,4,0x5a,0xffffffe2);
    FUN_0c1c2d28(*(undefined4 *)(param_1 + 0x1c),iRam200d5b4c + 0x3c,0);
    FUN_0c1c2f3a(*(undefined4 *)(param_1 + 0x1c),0xffffffff,0);
    FUN_0c1c2f4a(*(undefined4 *)(param_1 + 0x1c),0x19,0);
    uVar5 = FUN_0c1deba0(*(undefined4 *)(param_1 + 0x1c));
    ingore_call_or_msg(uVar5,0x2c74d31c);
    remove_app_from_list(uVar5);
    uVar5 = FUN_0c1d8e0c(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x18) = uVar5;
    FUN_0c1bafe2(uVar5,6,0xffffffa6,0xffffffe2);
    FUN_0c1c2d28(*(undefined4 *)(param_1 + 0x18),iRam200d5b4c + 0x3c,0);
    uVar5 = FUN_0c1deba0(*(undefined4 *)(param_1 + 0x18));
    ingore_call_or_msg(uVar5,0x2c74d9fc);
    remove_app_from_list(uVar5);
    uVar5 = FUN_0c1d1df8(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x24) = uVar5;
    FUN_0c1bafe2(uVar5,2,0,0x26);
    FUN_0c1c308a(*(undefined4 *)(param_1 + 0x24),2,0);
    FUN_0c1d1e14(*(undefined4 *)(param_1 + 0x24),1);
    FUN_0c1c2d28(*(undefined4 *)(param_1 + 0x24),iRam200d5b4c + 0x44,0);
    uVar5 = FUN_0c1d1e50(*(undefined4 *)(param_1 + 0x24));
    if ((int)((uint)*(byte *)(param_1 + 0x38) << 0x1f) < 0) {
      iVar6 = *(int *)(param_1 + 0x40);
    }
    else {
      iVar6 = param_1 + 0x39;
    }
    FUN_0c1d1e84(uVar5,iVar6);
    sVar2 = FUN_0c433608(*(undefined4 *)(param_1 + 0x18));
    iVar6 = FUN_0c1c427c(*(undefined4 *)(param_1 + 0x24),0,0x57);
    sVar1 = *(short *)(iVar6 + 8);
    sVar3 = FUN_0c4185f8(*(undefined4 *)(param_1 + 0x14));
    sVar4 = FUN_0c418608(*(undefined4 *)(param_1 + 0x14));
    uVar7 = *(undefined4 *)(param_1 + 8);
    uVar5 = FUN_0c1bf09c(*(undefined4 *)(param_1 + 0x14));
    FUN_0c37db40();
    nfc_nfcid_crack_sector_callback(uVar5,(int)(short)(sVar1 + 0x2b));
    FUN_0c1baf58(uVar5,0x2064,
                 (int)(short)(((((short)uVar7 + (-0x4e - sVar1)) - sVar3) - sVar4) - sVar2));
    uVar5 = FUN_0c1d1df8(uVar5);
    *(undefined4 *)(param_1 + 0x20) = uVar5;
    FUN_0c1b913a(uVar5,0x205a);
    remove_app_from_list(*(undefined4 *)(param_1 + 0x20));
    *(byte *)(*(int *)(param_1 + 0x20) + 0x3c) =
         *(byte *)(*(int *)(param_1 + 0x20) + 0x3c) & 0xfc | 2;
    FUN_0c1d3a50();
    FUN_0c1c308a(*(undefined4 *)(param_1 + 0x20),2,0);
    FUN_0c1d1e14(*(undefined4 *)(param_1 + 0x20),1);
    FUN_0c1c2d28(*(undefined4 *)(param_1 + 0x20),iRam200d5b4c + 0x34,0);
    uVar5 = FUN_0c1d1e50(*(undefined4 *)(param_1 + 0x20));
    if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1f) < 0) {
      iVar6 = *(int *)(param_1 + 0x34);
    }
    else {
      iVar6 = param_1 + 0x2d;
    }
    FUN_0c1d1e84(uVar5,iVar6);
    close_sync_timer(*(undefined4 *)(param_1 + 0x14),&UNK_0c433161,0,param_1);
    close_sync_timer(*(undefined4 *)(param_1 + 0x18),&UNK_0c433161,0,param_1);
    close_sync_timer(*(undefined4 *)(param_1 + 0x1c),&UNK_0c433161,0,param_1);
  }
  return;
}


