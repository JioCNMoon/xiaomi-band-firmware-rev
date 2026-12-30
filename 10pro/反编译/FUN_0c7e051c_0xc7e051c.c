// FUN_0c7e051c @ 0xc7e051c  (thumb)

undefined8 FUN_0c7e051c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000004;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar1 = (undefined4 *)execute_scene();
  if (puVar1 == (undefined4 *)0x0) {
    return 0x600000000;
  }
  iStack_64 = 0;
  uVar7 = FUN_0c7e0f74(param_1,0,*in_stack_00000004,in_stack_00000004[1],&uStack_48);
  if ((int)uVar7 == 0) {
    FUN_0c85475c(3,0x2cc978c8,0x2cc97a00,0x110);
    return 0x100000000;
  }
  if (puVar1[6] == 5) {
    uVar7 = app_flashlight_subscribe_task
                      (param_1,(int)((ulonglong)uVar7 >> 0x20),*in_stack_00000004,
                       in_stack_00000004[1],0x2cb47da8);
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar4 = (undefined4)uVar7;
    iVar2 = FUN_0c7d62a8();
    if ((iVar2 == 0) && (iVar2 = FUN_0c7d62c0(uVar4,uVar5), iVar2 == 0)) {
      uVar8 = FUN_0c7d63a0(uVar4,uVar5);
      if ((int)uVar8 != 0) {
        uVar7 = FUN_0c7d6fa0(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar4,uVar5);
        FUN_0c7d63f8(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar4,uVar5);
      }
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar5 = (undefined4)uVar7;
      iVar2 = FUN_0c7d62d8(uVar5,uVar4);
      if ((iVar2 == 0) && (iVar2 = FUN_0c7d62ec(uVar5,uVar4), iVar2 == 0)) {
        uVar7 = bind_ok_handle(param_1,&iStack_60,uVar5,uVar4,&iStack_60,&iStack_5c,0);
        uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar2 = FUN_0c7d6290();
        if (iVar2 != 0) {
          return uVar7;
        }
        uVar8 = cache_put(param_1,&iStack_64,(int)uVar7,uVar4);
        FUN_0c7d63f8(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar4);
        uVar4 = 0x13c;
        if ((int)uVar8 == 0) {
LAB_0c7e0772:
          FUN_0c85475c(3,0x2cc97a70,0x2cc97a00,uVar4);
          return 0x600000000;
        }
        iStack_64 = iStack_5c;
        puVar3 = (undefined4 *)data_proxy_wear_pb_send_tophone(param_1,iStack_5c + 0x29);
        iVar2 = iStack_64;
        if (puVar3 == (undefined4 *)0x0) {
          return 0x600000000;
        }
        puVar6 = puVar3 + 9;
        func_0x0c4c8db0(puVar6,(int)uVar8 + iStack_60,iStack_64);
      }
      else {
        iVar2 = bes_partition_init(param_1,&iStack_64,uVar5,uVar4);
        if (iVar2 == 0) {
          uVar4 = 0x130;
          goto LAB_0c7e0772;
        }
        puVar3 = (undefined4 *)data_proxy_wear_pb_send_tophone(param_1,iStack_64 + 0x29);
        if (puVar3 == (undefined4 *)0x0) {
          return 0x600000000;
        }
        puVar6 = puVar3 + 9;
        func_0x0c4c8db0(puVar6,iVar2,iStack_64);
        detail_refresh(param_1,iVar2);
        iVar2 = iStack_64;
      }
      *(undefined1 *)((int)puVar3 + iVar2 + 0x24) = 0;
      *puVar3 = uStack_48;
      puVar3[1] = uStack_44;
      puVar3[2] = uStack_40;
      puVar3[3] = uStack_3c;
      puVar3[4] = uStack_38;
      puVar3[5] = uStack_34;
      puVar3[6] = uStack_30;
      puVar3[7] = uStack_2c;
      puVar1[8] = puVar6;
      puVar1[0x13] = puVar3;
      iStack_58 = iStack_64;
      iStack_5c = CONCAT31(iStack_5c._1_3_,0x83);
      puStack_4c = puVar6;
      iVar2 = FUN_0c228684(puVar1 + 1,0,&iStack_5c,&UNK_0c8a07b1,puVar3);
      if (iVar2 == 0) {
        FUN_0c85475c(1,0x2cc97adc,0x2cc97a00,0x161,iStack_64);
        return 0x100000001;
      }
      FUN_0c85475c(3,0x2cc97aa0,0x2cc97a00,0x157);
      FUN_0c7d6de4(*puVar1,puVar1[0x13]);
      uVar4 = 0x191;
      uVar5 = 0x2cc97ad0;
    }
    else {
      uVar4 = 0xca;
      uVar5 = 0x2cb4ff44;
    }
  }
  else {
    FUN_0c85475c(3,0x2cc97a10,0x2cc97a00,0x115);
    uVar4 = 0x3ee;
    uVar5 = 0x2cc97a58;
  }
  FUN_0c7e1110(&uStack_48,uVar4,uVar5);
  FUN_0c7e1280(&uStack_48);
  FUN_0c7e12f0(&uStack_48);
  return 0x100000000;
}


