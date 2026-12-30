// reminder_on_create @ 0xc192210  (thumb)

undefined4 reminder_on_create(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  float fVar3;
  
  *(undefined2 *)(param_1 + 0x5c8) = *(undefined2 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x5ca) = *(undefined4 *)(param_2 + 0xc0);
  *(short *)(param_1 + 0x5d0) = (short)*(undefined4 *)(param_2 + 0xc4);
  fVar3 = ((float)*(uint *)(param_2 + 0xc0) / (float)*(uint *)(param_2 + 0x14)) * 60.0;
  *(ushort *)(param_1 + 0x5ce) = (ushort)(0.0 < fVar3) * (short)(int)fVar3;
  *(undefined1 *)(param_1 + 0x5d2) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)(param_1 + 0x5d3) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)(param_1 + 0x5d4) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined4 *)(param_1 + 0x5d5) = *(undefined4 *)(param_2 + 0x94);
  *(undefined1 *)(param_1 + 0x5da) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)(param_1 + 0x5db) = (short)*(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0x5dd) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x5e1) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x5e5) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x5e9) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x5ed) = *(undefined4 *)(param_2 + 0x80);
  *(undefined2 *)(param_1 + 0x5f1) = *(undefined2 *)(param_2 + 0x36);
  *(undefined4 *)(param_1 + 0x5f3) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 0x5f7) = *(undefined4 *)(param_2 + 0x9c);
  cVar2 = *(char *)(param_1 + 0x530);
  *(char *)(param_1 + 0x5fc) = cVar2;
  if (cVar2 != '\0') {
    cVar2 = '\x01';
  }
  *(char *)(param_1 + 0x5fd) = cVar2;
  *(undefined4 *)(param_1 + 0x5fe) = *(undefined4 *)(param_1 + 0x514);
  *(short *)(param_1 + 0x602) = (short)*(undefined4 *)(param_1 + 0x51c);
  *(undefined2 *)(param_1 + 0x604) = *(undefined2 *)(param_1 + 0x528);
  *(undefined1 *)(param_1 + 0x5d9) = *(undefined1 *)(param_2 + 0x98);
  *(undefined1 *)(param_1 + 0x5fb) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined2 *)(param_1 + 0x606) = *(undefined2 *)(param_2 + 0xa2);
  *(char *)(param_1 + 0x609) =
       (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
  *(undefined1 *)(param_1 + 0x608) = *(undefined1 *)(param_2 + 0xa4);
  (**(code **)(*unaff_r6 + 0x44))();
  iVar1 = FUN_0c1895bc(unaff_r6 + 0xb,unaff_r4 + 0x5bc,0x4f);
  if (iVar1 != 0x4f) {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x540);
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731e9,0x2c670e35,*(undefined4 *)(unaff_r7 + 4));
  }
  *(uint *)(unaff_r4 + 0xcc) =
       *(uint *)(unaff_r4 + 0xcc) & 0xff000000 | (uint)*(ushort *)(param_2 + 0x34);
  app_watchface_get_support_data_cb(unaff_r6 + 0xb);
  FUN_0c189714(unaff_r4 + 4);
  return 1;
}


