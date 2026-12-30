// record_today_total_time @ 0xc194348  (thumb)

void record_today_total_time(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  FUN_0c440f24();
  *(uint *)(param_1 + 0x664) = *(int *)(param_1 + 0x664) + (uint)*(byte *)(param_2 + 0x1a);
  *(byte *)(param_1 + 0x5bd) =
       *(byte *)(param_1 + 0x5bd) & 0xf |
       (byte)((*(int *)(param_2 + 0x10) - *(int *)(param_3 + 0x10) & 0xfU) << 4);
  *(undefined1 *)(param_1 + 0x5bf) = *(undefined1 *)(param_2 + 0x1a);
  *(char *)(param_1 + 0x5be) = (char)*(undefined4 *)(param_2 + 8);
  *(char *)(param_1 + 0x5c5) = (char)*(undefined2 *)(param_2 + 0x24);
  uVar5 = FUN_0c486028((float)*(byte *)(param_2 + 0x1a));
  FUN_0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xcccccccd,0x400ccccc);
  uVar1 = FUN_0c486688();
  *(undefined2 *)(param_1 + 0x5c3) = uVar1;
  iVar2 = FUN_0c1895bc(param_1 + 4,param_1 + 0x5bd,9);
  if (iVar2 != 9) {
    uVar4 = *(undefined4 *)(param_1 + 0x540);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar4,*puVar3);
  }
  *(int *)(param_1 + 0x5b0) = *(int *)(param_1 + 0x5b0) + 1;
  return;
}


