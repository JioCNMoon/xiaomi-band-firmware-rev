// fitness_read_settings_len @ 0xc192438  (thumb)

undefined4 fitness_read_settings_len(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  
  *(undefined4 *)((int)param_1 + 0x5bb) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x5bf) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x5c3) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)((int)param_1 + 0x5c7) = *(undefined2 *)(param_2 + 0x34);
  *(undefined1 *)((int)param_1 + 0x5c9) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((int)param_1 + 0x5ca) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)((int)param_1 + 0x5cb) = *(undefined1 *)(param_2 + 0x3a);
  param_1[0x173] = *(int *)(param_2 + 0x94);
  *(undefined1 *)((int)param_1 + 0x5d1) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)((int)param_1 + 0x5d2) = (short)*(undefined4 *)(param_2 + 0xb4);
  param_1[0x175] = *(int *)(param_2 + 0x70);
  param_1[0x176] = *(int *)(param_2 + 0x74);
  param_1[0x177] = *(int *)(param_2 + 0x78);
  param_1[0x178] = *(int *)(param_2 + 0x7c);
  param_1[0x179] = *(int *)(param_2 + 0x80);
  *(undefined2 *)(param_1 + 0x17a) = *(undefined2 *)(param_2 + 0x36);
  *(undefined4 *)((int)param_1 + 0x5ea) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)((int)param_1 + 0x5ee) = *(undefined4 *)(param_2 + 0x84);
  *(char *)((int)param_1 + 0x5f2) = (char)*(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)((int)param_1 + 0x5f3) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)((int)param_1 + 0x5f7) = *(undefined4 *)(param_2 + 0x9c);
  cVar3 = (char)param_1[0x14c];
  *(char *)(param_1 + 0x17f) = cVar3;
  if (cVar3 != '\0') {
    cVar3 = '\x01';
  }
  *(char *)((int)param_1 + 0x5fd) = cVar3;
  *(int *)((int)param_1 + 0x5fe) = param_1[0x145];
  *(short *)((int)param_1 + 0x602) = (short)param_1[0x147];
  *(undefined1 *)(param_1 + 0x174) = *(undefined1 *)(param_2 + 0x98);
  *(undefined1 *)((int)param_1 + 0x5fb) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined2 *)(param_1 + 0x181) = *(undefined2 *)(param_2 + 0xa2);
  *(char *)((int)param_1 + 0x607) =
       (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
  *(undefined1 *)((int)param_1 + 0x606) = *(undefined1 *)(param_2 + 0xa4);
  (**(code **)(*param_1 + 0x44))();
  iVar1 = FUN_0c1895bc(param_1 + 0xb,(int)param_1 + 0x5bb,0x4e);
  if (iVar1 != 0x4e) {
    iVar1 = param_1[0x150];
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731e9,0x2c670e35,iVar1,*puVar2);
  }
  param_1[0x33] = param_1[0x33] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x34);
  app_watchface_get_support_data_cb(param_1 + 0xb);
  FUN_0c189714(param_1 + 1);
  return 1;
}


