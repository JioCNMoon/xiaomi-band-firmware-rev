// health_db_load @ 0xc192a78  (thumb)

undefined4 health_db_load(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  char cVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  float fVar3;
  
  *(undefined1 *)(param_1 + 0x5d0) = param_4;
  *(undefined4 *)(param_1 + 0x5d1) = *(undefined4 *)(param_2 + 0x94);
  *(undefined1 *)(param_1 + 0x5d6) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)(param_1 + 0x5d7) = (short)*(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0x5d9) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x5dd) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x5e1) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x5e5) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x5e9) = *(undefined4 *)(param_2 + 0x80);
  *(undefined2 *)(param_1 + 0x5ed) = *(undefined2 *)(param_2 + 0x36);
  *(undefined4 *)(param_1 + 0x5ef) = *(undefined4 *)(param_2 + 0xc0);
  fVar3 = ((float)*(uint *)(param_2 + 0xc0) / (float)*(uint *)(param_2 + 0x14)) * 60.0;
  *(uint *)(param_1 + 0x5f3) = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
  *(undefined4 *)(param_1 + 0x5f7) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)(param_1 + 0x5fb) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)(param_1 + 0x5ff) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)(param_1 + 0x603) = *(undefined4 *)(param_2 + 0x90);
  *(char *)(param_1 + 0x607) = (char)*(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x608) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 0x60c) = *(undefined4 *)(param_2 + 0x9c);
  cVar2 = *(char *)(param_1 + 0x530);
  *(char *)(param_1 + 0x611) = cVar2;
  if (cVar2 != '\0') {
    cVar2 = '\x01';
  }
  *(char *)(param_1 + 0x612) = cVar2;
  *(undefined4 *)(param_1 + 0x613) = *(undefined4 *)(param_1 + 0x514);
  *(short *)(param_1 + 0x617) = (short)*(undefined4 *)(param_1 + 0x51c);
  *(undefined2 *)(param_1 + 0x619) = *(undefined2 *)(param_1 + 0x52e);
  *(undefined1 *)(param_1 + 0x5d5) = *(undefined1 *)(param_2 + 0x98);
  *(undefined1 *)(param_1 + 0x610) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined2 *)(param_1 + 0x61b) = *(undefined2 *)(param_2 + 0xa2);
  *(char *)(param_1 + 0x61e) =
       (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
  *(undefined1 *)(param_1 + 0x61d) = *(undefined1 *)(param_2 + 0xa4);
  (**(code **)(*unaff_r6 + 0x44))();
  iVar1 = FUN_0c1895bc(unaff_r6 + 0xb,unaff_r4 + 0x5c0,0x60);
  if (iVar1 != 0x60) {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x540);
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731e9,0x2c670e35,*(undefined4 *)(unaff_r7 + 4));
  }
  *(uint *)(unaff_r4 + 0xcc) =
       *(uint *)(unaff_r4 + 0xcc) & 0xff000000 | (uint)*(ushort *)(unaff_r5 + 0x34);
  app_watchface_get_support_data_cb(unaff_r6 + 0xb);
  FUN_0c189714(unaff_r4 + 4);
  return 1;
}


