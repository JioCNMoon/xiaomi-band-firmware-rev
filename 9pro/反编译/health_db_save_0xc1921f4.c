// health_db_save @ 0xc1921f4  (thumb)

undefined4 health_db_save(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  float fVar4;
  
  param_1[0x16f] = *(int *)(param_2 + 0xc);
  param_1[0x170] = *(int *)(param_2 + 0x10);
  param_1[0x171] = *(int *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x172) = *(undefined2 *)(param_2 + 0x34);
  *(undefined4 *)((int)param_1 + 0x5ca) = *(undefined4 *)(param_2 + 0xc0);
  *(short *)(param_1 + 0x174) = (short)*(undefined4 *)(param_2 + 0xc4);
  fVar4 = ((float)*(uint *)(param_2 + 0xc0) / (float)*(uint *)(param_2 + 0x14)) * 60.0;
  *(ushort *)((int)param_1 + 0x5ce) = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
  *(undefined1 *)((int)param_1 + 0x5d2) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((int)param_1 + 0x5d3) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)(param_1 + 0x175) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined4 *)((int)param_1 + 0x5d5) = *(undefined4 *)(param_2 + 0x94);
  *(undefined1 *)((int)param_1 + 0x5da) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)((int)param_1 + 0x5db) = (short)*(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)((int)param_1 + 0x5dd) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((int)param_1 + 0x5e1) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)((int)param_1 + 0x5e5) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)((int)param_1 + 0x5e9) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)((int)param_1 + 0x5ed) = *(undefined4 *)(param_2 + 0x80);
  *(undefined2 *)((int)param_1 + 0x5f1) = *(undefined2 *)(param_2 + 0x36);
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
  *(short *)(param_1 + 0x181) = (short)param_1[0x14a];
  *(undefined1 *)((int)param_1 + 0x5d9) = *(undefined1 *)(param_2 + 0x98);
  *(undefined1 *)((int)param_1 + 0x5fb) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined2 *)((int)param_1 + 0x606) = *(undefined2 *)(param_2 + 0xa2);
  *(char *)((int)param_1 + 0x609) =
       (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
  *(undefined1 *)(param_1 + 0x182) = *(undefined1 *)(param_2 + 0xa4);
  (**(code **)(*param_1 + 0x44))();
  iVar1 = FUN_0c1895bc(param_1 + 0xb,param_1 + 0x16f,0x4f);
  if (iVar1 != 0x4f) {
    iVar1 = param_1[0x150];
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731e9,0x2c670e35,iVar1,*puVar2);
  }
  param_1[0x33] = param_1[0x33] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x34);
  app_watchface_get_support_data_cb(param_1 + 0xb);
  FUN_0c189714(param_1 + 1);
  return 1;
}


