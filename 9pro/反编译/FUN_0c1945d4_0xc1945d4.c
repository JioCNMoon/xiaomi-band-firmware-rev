// FUN_0c1945d4 @ 0xc1945d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1945d4(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = param_1[0x170];
  iVar1 = FUN_0c474d4c(iVar5);
  param_1[0x171] = *(int *)(param_2 + 0xc);
  param_1[0x172] = *(int *)(param_2 + 0x10);
  param_1[0x173] = *(int *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x174) = *(undefined2 *)(param_2 + 0x34);
  *(undefined1 *)((int)param_1 + 0x5d2) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((int)param_1 + 0x5d3) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)(param_1 + 0x175) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined1 *)((int)param_1 + 0x5d5) = *(undefined1 *)(param_2 + 0x3b);
  *(undefined1 *)((int)param_1 + 0x5d6) = *(undefined1 *)(param_2 + 0x3c);
  *(undefined1 *)((int)param_1 + 0x5d7) = *(undefined1 *)(param_2 + 0x3d);
  *(undefined1 *)(param_1 + 0x176) = *(undefined1 *)(param_2 + 0x3e);
  *(undefined1 *)((int)param_1 + 0x5d9) = *(undefined1 *)(param_2 + 0x3f);
  *(undefined1 *)((int)param_1 + 0x5da) = *(undefined1 *)(param_2 + 0x40);
  *(undefined4 *)((int)param_1 + 0x5db) = *(undefined4 *)(param_2 + 0x94);
  *(undefined1 *)(param_1 + 0x178) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)((int)param_1 + 0x5e1) = (short)*(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)((int)param_1 + 0x5e3) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((int)param_1 + 0x5e7) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)((int)param_1 + 0x5eb) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)((int)param_1 + 0x5ef) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)((int)param_1 + 0x5f3) = *(undefined4 *)(param_2 + 0x80);
  *(undefined2 *)((int)param_1 + 0x5f7) = *(undefined2 *)(param_2 + 0x36);
  *(undefined4 *)((int)param_1 + 0x5f9) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)((int)param_1 + 0x5fd) = *(undefined4 *)(param_2 + 0x9c);
  *(short *)((int)param_1 + 0x602) = (short)*(undefined4 *)(iVar5 + 0x544);
  cVar3 = *(char *)(iVar5 + 0x530);
  *(char *)(param_1 + 0x181) = cVar3;
  if (cVar3 != '\0') {
    cVar3 = '\x01';
  }
  if (iVar1 == 0) {
    *(char *)((int)param_1 + 0x60d) = cVar3;
    iVar1 = *(int *)(iVar5 + 0x514);
    *(int *)((int)param_1 + 0x60e) = iVar1;
    *(short *)((int)param_1 + 0x612) = (short)*(undefined4 *)(iVar5 + 0x51c);
    *(undefined1 *)((int)param_1 + 0x5df) = *(undefined1 *)(param_2 + 0x98);
    *(undefined1 *)((int)param_1 + 0x601) = *(undefined1 *)(param_2 + 0xa0);
    *(undefined2 *)(param_1 + 0x185) = *(undefined2 *)(param_2 + 0xa2);
    *(char *)((int)param_1 + 0x617) =
         (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
    *(undefined1 *)((int)param_1 + 0x616) = *(undefined1 *)(param_2 + 0xa4);
    if (iVar1 == 0) {
      pillar_refresh(iVar5,0x1d);
    }
    if (*(short *)((int)param_1 + 0x612) == 0) {
      pillar_refresh(iVar5,0x1e);
    }
    uVar4 = *(undefined4 *)(param_1[0x170] + 0x53c);
    *(undefined4 *)((int)param_1 + 0x605) = *(undefined4 *)(param_1[0x170] + 0x538);
    *(undefined4 *)((int)param_1 + 0x609) = uVar4;
  }
  else {
    *(char *)((int)param_1 + 0x605) = cVar3;
    iVar1 = *(int *)(iVar5 + 0x514);
    *(int *)((int)param_1 + 0x606) = iVar1;
    *(short *)((int)param_1 + 0x60a) = (short)*(undefined4 *)(iVar5 + 0x51c);
    *(undefined1 *)((int)param_1 + 0x5df) = *(undefined1 *)(param_2 + 0x98);
    *(undefined1 *)((int)param_1 + 0x601) = *(undefined1 *)(param_2 + 0xa0);
    *(undefined2 *)(param_1 + 0x183) = *(undefined2 *)(param_2 + 0xa2);
    *(char *)((int)param_1 + 0x60f) =
         (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
    *(undefined1 *)((int)param_1 + 0x60e) = *(undefined1 *)(param_2 + 0xa4);
    if (iVar1 == 0) {
      pillar_refresh(iVar5,0x1d);
    }
    if (*(short *)((int)param_1 + 0x60a) == 0) {
      pillar_refresh(iVar5,0x1e);
    }
  }
  (**(code **)(*param_1 + 0x44))(param_1);
  FUN_0c474d4c(param_1[0x170]);
  iVar1 = FUN_0c1895bc(param_1 + 0xb,param_1 + 0x171);
  iVar5 = FUN_0c474d4c(param_1[0x170]);
  if (iVar5 == 0) {
    iVar5 = 0x6a;
  }
  else {
    iVar5 = 0x62;
  }
  if (iVar1 != iVar5) {
    iVar1 = param_1[0x150];
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731e9,0x2c670e35,iVar1,*puVar2);
  }
  param_1[0x33] = param_1[0x33] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x34);
  *(char *)((int)param_1 + 0xcf) = (char)param_1[0x14c];
  FUN_0c06b0e8(6,0x2c6736e6,0x2c670e35);
  if ((char)param_1[0x14c] == -3) {
    FUN_0c41d7c0(_FUN_0c194850,param_1 + 0x38,0x2c62996e);
    iVar1 = func_0x0c434888(param_1 + 0x38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c673702,0x2c670e35,*puVar2);
    }
  }
  app_watchface_get_support_data_cb(param_1 + 0xb);
  FUN_0c189714(param_1 + 1);
  return 1;
}


