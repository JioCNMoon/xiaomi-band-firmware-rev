// FUN_0c1909b4 @ 0xc1909b4  (thumb)

undefined4 FUN_0c1909b4(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  *(undefined4 *)((int)param_1 + 0x17) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x1b) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x14);
  iVar4 = *param_1;
  if (*(int *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x544) == 0x2c6) {
    uVar3 = *(undefined4 *)(param_2 + 0x18);
  }
  else {
    uVar3 = *(undefined4 *)(param_2 + 0xc0);
  }
  *(undefined4 *)((int)param_1 + 0x23) = uVar3;
  *(undefined2 *)((int)param_1 + 0x27) = *(undefined2 *)(param_2 + 0x34);
  *(undefined4 *)((int)param_1 + 0x29) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)((int)param_1 + 0x2d) = *(undefined4 *)(param_2 + 0x30);
  *(undefined1 *)((int)param_1 + 0x31) = *(undefined1 *)(param_2 + 0xc4);
  *(undefined1 *)((int)param_1 + 0x32) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((int)param_1 + 0x33) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined4 *)((int)param_1 + 0x35) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)((int)param_1 + 0x39) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((int)param_1 + 0x3d) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)((int)param_1 + 0x41) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)((int)param_1 + 0x45) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)((int)param_1 + 0x49) = *(undefined4 *)(param_2 + 0x94);
  *(undefined1 *)((int)param_1 + 0x4d) = *(undefined1 *)(param_2 + 0x98);
  *(undefined1 *)((int)param_1 + 0x4e) = *(undefined1 *)(param_2 + 0x69);
  *(undefined1 *)((int)param_1 + 0x4f) = *(undefined1 *)(param_2 + 0x6a);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)((int)param_1 + 0x51) = (short)*(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)((int)param_1 + 0x53) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((int)param_1 + 0x57) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)((int)param_1 + 0x5b) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)((int)param_1 + 0x5f) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)((int)param_1 + 99) = *(undefined4 *)(param_2 + 0x80);
  *(undefined2 *)((int)param_1 + 0x67) = *(undefined2 *)(param_2 + 0xc6);
  *(undefined2 *)((int)param_1 + 0x69) = *(undefined2 *)(param_2 + 0x36);
  *(undefined4 *)((int)param_1 + 0x6b) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)((int)param_1 + 0x6f) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined1 *)((int)param_1 + 0x73) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined2 *)(param_1 + 0x1d) = *(undefined2 *)(param_2 + 8);
  *(undefined1 *)((int)param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x77) = *(undefined1 *)(param_2 + 0x38);
  param_1[0x1e] = *(int *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x514);
  *(short *)(param_1 + 0x1f) = (short)*(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x51c)
  ;
  *(undefined4 *)((int)param_1 + 0x7e) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x518);
  *(undefined2 *)((int)param_1 + 0x82) =
       *(undefined2 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x52a);
  *(undefined2 *)(param_1 + 0x21) = *(undefined2 *)(param_2 + 0xa2);
  *(undefined1 *)((int)param_1 + 0x86) = *(undefined1 *)(param_2 + 0xa4);
  uVar5 = (uint)(0.0 < *(float *)(param_2 + 0xb0)) * (int)*(float *)(param_2 + 0xb0);
  uVar2 = (undefined1)uVar5;
  if (0x4f < (uVar5 & 0xff)) {
    uVar2 = 0x50;
  }
  *(undefined1 *)((int)param_1 + 0x87) = uVar2;
  (**(code **)(iVar4 + 0x24))(param_1);
  iVar4 = FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,(int)param_1 + 0x17,0x72);
  if (iVar4 != 0x72) {
    uVar3 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731e9,0x2c670e35,uVar3,*puVar1);
  }
  *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcc) =
       *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcc) & 0xff000000 |
       *(uint *)((int)param_1 + 0x23) & 0xffffff;
  FUN_0c06b0e8(6,0x2c673200,0x2c670e35,*(undefined4 *)((int)param_1 + 0x23),
               *(undefined2 *)((int)param_1 + 0x67));
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
  FUN_0c189714((int)param_1 + *(int *)(*param_1 + -0xc) + 4);
  return 1;
}


