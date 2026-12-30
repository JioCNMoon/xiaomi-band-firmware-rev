// FUN_0c19149c @ 0xc19149c  (thumb)

undefined4 FUN_0c19149c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  short sVar4;
  float fVar5;
  
  *(undefined4 *)((int)param_1 + 0x5c3) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x5c7) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x5cb) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)((int)param_1 + 0x5cf) = *(undefined2 *)(param_2 + 0x34);
  *(undefined1 *)((int)param_1 + 0x5d1) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((int)param_1 + 0x5d2) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)((int)param_1 + 0x5d3) = *(undefined1 *)(param_2 + 0x3a);
  param_1[0x175] = *(int *)(param_2 + 0x94);
  *(undefined1 *)((int)param_1 + 0x5d9) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)((int)param_1 + 0x5da) = (short)*(undefined4 *)(param_2 + 0xb4);
  param_1[0x177] = *(int *)(param_2 + 0x70);
  param_1[0x178] = *(int *)(param_2 + 0x74);
  param_1[0x179] = *(int *)(param_2 + 0x78);
  param_1[0x17a] = *(int *)(param_2 + 0x7c);
  param_1[0x17b] = *(int *)(param_2 + 0x80);
  *(undefined2 *)(param_1 + 0x17c) = *(undefined2 *)(param_2 + 0x36);
  *(undefined4 *)((int)param_1 + 0x5f2) = *(undefined4 *)(param_2 + 0xc0);
  fVar5 = ((float)*(uint *)(param_2 + 0xc0) / (float)*(uint *)(param_2 + 0x14)) * 60.0;
  *(uint *)((int)param_1 + 0x5f6) = (uint)(0.0 < fVar5) * (int)fVar5 & 0xffff;
  *(undefined4 *)((int)param_1 + 0x5fa) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)((int)param_1 + 0x5fe) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)((int)param_1 + 0x602) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)((int)param_1 + 0x606) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)((int)param_1 + 0x60a) = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)((int)param_1 + 0x60e) = *(undefined4 *)(param_2 + 0xd8);
  *(undefined4 *)((int)param_1 + 0x612) = *(undefined4 *)(param_2 + 0xdc);
  *(char *)((int)param_1 + 0x616) = (char)*(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)((int)param_1 + 0x617) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)((int)param_1 + 0x61b) = *(undefined4 *)(param_2 + 0x9c);
  cVar3 = (char)param_1[0x14c];
  *(char *)(param_1 + 0x188) = cVar3;
  if (cVar3 != '\0') {
    cVar3 = '\x01';
  }
  *(char *)((int)param_1 + 0x621) = cVar3;
  *(int *)((int)param_1 + 0x622) = param_1[0x145];
  *(short *)((int)param_1 + 0x626) = (short)param_1[0x147];
  *(short *)(param_1 + 0x18a) = (short)param_1[0x14b];
  sVar4 = *(short *)(param_2 + 0xe0);
  if (sVar4 != 0) {
    sVar4 = sVar4 + -1;
  }
  *(short *)((int)param_1 + 0x62a) = sVar4;
  *(undefined1 *)(param_1 + 0x176) = *(undefined1 *)(param_2 + 0x98);
  *(undefined1 *)((int)param_1 + 0x61f) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined2 *)(param_1 + 0x18b) = *(undefined2 *)(param_2 + 0xa2);
  *(char *)((int)param_1 + 0x62f) =
       (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
  *(undefined1 *)((int)param_1 + 0x62e) = *(undefined1 *)(param_2 + 0xa4);
  (**(code **)(*param_1 + 0x44))(param_1);
  iVar1 = FUN_0c1895bc(param_1 + 0xb,(int)param_1 + 0x5c3,0x6e);
  if (iVar1 != 0x6e) {
    iVar1 = param_1[0x150];
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731e9,0x2c670e35,iVar1,*puVar2);
  }
  param_1[0x33] = param_1[0x33] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x34);
  app_watchface_get_support_data_cb(param_1 + 0xb);
  FUN_0c189714(param_1 + 1);
  return 1;
}


