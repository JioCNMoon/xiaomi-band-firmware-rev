// FUN_0c21b9c0 @ 0xc21b9c0  (thumb)

undefined4 FUN_0c21b9c0(undefined4 param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint auStack_24 [2];
  
  uVar1 = FUN_0c1bf09c();
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  FUN_0c1c309a(uVar1,0x18,0);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1baf58(uVar1,0x148,0x70);
  FUN_0c1f0074(uVar1,0);
  FUN_0c1bbaba(uVar1,0x10);
  if (param_3 != (int *)0x0) {
    for (puVar5 = (undefined4 *)param_3[1]; puVar5 != (undefined4 *)0x0;
        puVar5 = *(undefined4 **)((int)puVar5 + *param_3 + 4)) {
      if (param_2 == 0) {
        iVar3 = (**(code **)(iRam200a1de8 + 4))(*(undefined2 *)puVar5);
        if (iVar3 != 0) {
          close_sync_timer(uVar1,&UNK_0c296b65,7,*puVar5);
          uVar4 = FUN_0c3c83e0(uVar1);
          if (*(int *)(iVar3 + 0xc) != 0) {
            FUN_0c3c83fc();
            auStack_24[0] = param_2;
            FUN_0c1c4020(*(undefined4 *)(iVar3 + 0xc),auStack_24);
            if (((auStack_24[0] & 0x1ffc00) != 0) && ((auStack_24[0] & 0xffe00000) != 0)) {
              FUN_0c1def2c(uVar4,0x4000 / ((auStack_24[0] << 0xb) >> 0x15));
            }
          }
          FUN_0c1bafe2(uVar4,7,0xfffffffc,0);
          uVar4 = FUN_0c1debbc(uVar1);
          uVar2 = (**(code **)(iVar3 + 0x1c))(iVar3);
          vibrate_custom_timer_cb(uVar4,uVar2);
          get_connect_state(uVar4,3);
          uVar2 = FUN_0c2f3b20(0x200c90a8);
          FUN_0c1c305a(uVar4,uVar2,0);
          FUN_0c1c308a(uVar4,1,0);
          FUN_0c1b913a(uVar4,0xa4);
          FUN_0c1bafe2(uVar4,7,0x58,0);
          uVar4 = FUN_0c1debbc(uVar1);
          iVar3 = puVar5[1];
          if (iVar3 < 2) {
            iVar3 = 0x2c62996e;
            uVar2 = 0x2c64bb12;
          }
          else {
            uVar2 = 0x2c7af0ac;
          }
          check_support_language(uVar4,uVar2,iVar3);
          uVar2 = FUN_0c2f3b20(0x200c90a8);
          FUN_0c1c305a(uVar4,uVar2,0);
          FUN_0c1c308a(uVar4,3,0);
          FUN_0c1bafe2(uVar4,8,0xfffffff4,0);
          FUN_0c1c303a(uVar4,0xff666666,0);
          return uVar1;
        }
        uVar4 = 0x2c6d039c;
        goto LAB_0c21bb42;
      }
      param_2 = (uint)(short)((short)param_2 + -1);
    }
  }
  uVar4 = 0x2c69a918;
LAB_0c21bb42:
  FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69b994,uVar4);
  return uVar1;
}


