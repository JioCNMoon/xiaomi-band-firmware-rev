// FUN_0c19a004 @ 0xc19a004  (thumb)

undefined4 FUN_0c19a004(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)((int)param_1 + 0x5c6) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x5ca) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x5ce) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)param_1 + 0x5d2) = *(undefined4 *)(param_2 + 0x18);
  *(undefined2 *)((int)param_1 + 0x5d6) = *(undefined2 *)(param_2 + 0x34);
  param_1[0x176] = *(int *)(param_2 + 0x30);
  *(undefined1 *)(param_1 + 0x177) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((int)param_1 + 0x5dd) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)((int)param_1 + 0x5de) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined4 *)((int)param_1 + 0x5df) = *(undefined4 *)(param_2 + 0x94);
  *(undefined1 *)(param_1 + 0x179) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)((int)param_1 + 0x5e5) = (short)*(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)((int)param_1 + 0x5e7) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((int)param_1 + 0x5eb) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)((int)param_1 + 0x5ef) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)((int)param_1 + 0x5f3) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)((int)param_1 + 0x5f7) = *(undefined4 *)(param_2 + 0x80);
  *(undefined2 *)((int)param_1 + 0x5fb) = *(undefined2 *)(param_2 + 0x36);
  *(undefined4 *)((int)param_1 + 0x5fd) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)((int)param_1 + 0x601) = *(undefined4 *)(param_2 + 0x9c);
  param_1[0x182] = param_1[0x145];
  *(short *)(param_1 + 0x183) = (short)param_1[0x147];
  *(int *)((int)param_1 + 0x60e) = param_1[0x146];
  *(undefined1 *)((int)param_1 + 0x63d) = *(undefined1 *)(param_2 + 0x69);
  *(undefined1 *)((int)param_1 + 0x5e3) = *(undefined1 *)(param_2 + 0x98);
  *(undefined1 *)((int)param_1 + 0x605) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined2 *)(param_1 + 0x18b) = *(undefined2 *)(param_2 + 0xa2);
  *(char *)((int)param_1 + 0x63f) =
       (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
  *(undefined1 *)((int)param_1 + 0x62e) = *(undefined1 *)(param_2 + 0xa4);
  *(undefined1 *)(param_1 + 0x18d) = *(undefined1 *)(param_2 + 0xa5);
  *(undefined2 *)((int)param_1 + 0x635) = *(undefined2 *)(param_2 + 0xb8);
  *(undefined2 *)((int)param_1 + 0x637) = *(undefined2 *)(param_2 + 0xba);
  *(undefined2 *)((int)param_1 + 0x639) = *(undefined2 *)(param_2 + 0xbc);
  *(undefined2 *)((int)param_1 + 0x63b) = *(undefined2 *)(param_2 + 0xbe);
  *(undefined4 *)((int)param_1 + 0x62f) = *(undefined4 *)(param_2 + 0xa8);
  *(char *)((int)param_1 + 0x633) =
       (0.0 < *(float *)(param_2 + 0xac)) * (char)(int)*(float *)(param_2 + 0xac);
  (**(code **)(*param_1 + 0x44))();
  iVar1 = FUN_0c1895bc(param_1 + 0xb,(int)param_1 + 0x5c6,0x9b);
  if (iVar1 != 0x9b) {
    iVar1 = param_1[0x150];
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731e9,0x2c670e35,iVar1,*puVar2);
  }
  param_1[0x33] = param_1[0x33] & 0xff000000U | (uint)*(ushort *)((int)param_1 + 0x5d6);
  app_watchface_get_support_data_cb(param_1 + 0xb);
  FUN_0c189714(param_1 + 1);
  return 1;
}


