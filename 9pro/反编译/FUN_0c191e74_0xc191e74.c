// FUN_0c191e74 @ 0xc191e74  (thumb)

undefined4 FUN_0c191e74(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  float fVar6;
  
  *(undefined4 *)((int)param_1 + 0x5c9) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x5cd) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x5d1) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)param_1 + 0x5d5) = *(undefined4 *)(param_2 + 0x18);
  *(undefined2 *)((int)param_1 + 0x5d9) = *(undefined2 *)(param_2 + 0x34);
  *(undefined4 *)((int)param_1 + 0x5df) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)((int)param_1 + 0x5e3) = *(undefined4 *)(param_2 + 0x28);
  uVar5 = *(uint *)(param_2 + 0x18);
  if (uVar5 != 0) {
    fVar6 = ((float)*(uint *)(param_2 + 0x14) * 1000.0) / (float)uVar5;
    uVar5 = (uint)(0.0 < fVar6) * (int)fVar6;
  }
  *(uint *)((int)param_1 + 0x5db) = uVar5;
  if (param_1[0x1a2] == 0 && param_1[0x1a3] == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c486a24(param_1[0x19e],param_1[0x19f]);
  }
  *(undefined2 *)((int)param_1 + 0x5eb) = uVar1;
  *(undefined4 *)((int)param_1 + 0x5e7) = *(undefined4 *)(param_2 + 0x1c);
  if (*(int *)(param_2 + 0x14) != 0) {
    if (param_1[0x1a0] != 0 || param_1[0x1a1] != 0) {
      uVar1 = FUN_0c486a24(param_1[0x19c],param_1[0x19d]);
      *(undefined2 *)((int)param_1 + 0x5ed) = uVar1;
    }
  }
  *(undefined2 *)((int)param_1 + 0x5ef) = *(undefined2 *)(param_2 + 0x20);
  *(undefined1 *)((int)param_1 + 0x5f1) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((int)param_1 + 0x5f2) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)((int)param_1 + 0x5f3) = *(undefined1 *)(param_2 + 0x3a);
  param_1[0x17d] = *(int *)(param_2 + 0x94);
  *(undefined1 *)(param_1 + 0x17e) = *(undefined1 *)(param_2 + 0x98);
  *(undefined1 *)((int)param_1 + 0x5f9) = *(undefined1 *)(param_2 + 0x69);
  *(undefined1 *)((int)param_1 + 0x5fa) = *(undefined1 *)(param_2 + 0x6a);
  *(undefined1 *)((int)param_1 + 0x5fb) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)(param_1 + 0x17f) = (short)*(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)((int)param_1 + 0x5fe) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((int)param_1 + 0x602) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)((int)param_1 + 0x606) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)((int)param_1 + 0x60a) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)((int)param_1 + 0x60e) = *(undefined4 *)(param_2 + 0x80);
  *(undefined2 *)((int)param_1 + 0x612) = *(undefined2 *)(param_2 + 0x36);
  param_1[0x185] = *(int *)(param_2 + 0x60);
  param_1[0x186] = *(int *)(param_2 + 0x9c);
  *(undefined1 *)(param_1 + 0x187) = *(undefined1 *)(param_2 + 0xa0);
  *(short *)((int)param_1 + 0x61d) = (short)param_1[0x151];
  cVar4 = (char)param_1[0x14c];
  *(char *)((int)param_1 + 0x61f) = cVar4;
  if (cVar4 != '\0') {
    cVar4 = '\x01';
  }
  *(char *)(param_1 + 0x188) = cVar4;
  *(int *)((int)param_1 + 0x621) = param_1[0x145];
  *(short *)((int)param_1 + 0x625) = (short)param_1[0x147];
  *(int *)((int)param_1 + 0x627) = param_1[0x146];
  *(int *)((int)param_1 + 0x62b) = param_1[0x148];
  *(int *)((int)param_1 + 0x62f) = param_1[0x149];
  *(short *)((int)param_1 + 0x633) = (short)param_1[0x14a];
  *(undefined2 *)((int)param_1 + 0x639) = *(undefined2 *)(param_2 + 0xa2);
  *(char *)((int)param_1 + 0x64a) =
       (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
  *(undefined1 *)((int)param_1 + 0x63b) = *(undefined1 *)(param_2 + 0xa4);
  *(undefined1 *)((int)param_1 + 0x641) = *(undefined1 *)(param_2 + 0xa5);
  *(undefined2 *)((int)param_1 + 0x642) = *(undefined2 *)(param_2 + 0xb8);
  *(undefined2 *)(param_1 + 0x191) = *(undefined2 *)(param_2 + 0xba);
  *(undefined2 *)((int)param_1 + 0x646) = *(undefined2 *)(param_2 + 0xbc);
  *(undefined2 *)(param_1 + 0x192) = *(undefined2 *)(param_2 + 0xbe);
  param_1[399] = *(int *)(param_2 + 0xa8);
  *(char *)(param_1 + 400) =
       (0.0 < *(float *)(param_2 + 0xac)) * (char)(int)*(float *)(param_2 + 0xac);
  (**(code **)(*param_1 + 0x44))(param_1);
  iVar2 = FUN_0c1895bc(param_1 + 0xb,(int)param_1 + 0x5c9,0x9f);
  if (iVar2 != 0x9f) {
    iVar2 = param_1[0x150];
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731e9,0x2c670e35,iVar2,*puVar3);
  }
  uVar5 = *(uint *)((int)param_1 + 0x635);
  if (uVar5 == 0) {
    uVar5 = *(uint *)((int)param_1 + 0x5d5);
  }
  param_1[0x33] = param_1[0x33] & 0xff000000U | uVar5 & 0xffffff;
  FUN_0c06b0e8(6,0x2c673456,0x2c670e35,*(undefined4 *)((int)param_1 + 0x5df),
               *(undefined2 *)((int)param_1 + 0x5ef),*(undefined2 *)((int)param_1 + 0x5eb));
  FUN_0c06b0e8(6,0x2c6733a7,0x2c670e35,*(undefined4 *)((int)param_1 + 0x5db),
               *(undefined2 *)((int)param_1 + 0x5ed),*(undefined2 *)((int)param_1 + 0x5eb));
  app_watchface_get_support_data_cb(param_1 + 0xb);
  FUN_0c189714(param_1 + 1);
  return 1;
}


