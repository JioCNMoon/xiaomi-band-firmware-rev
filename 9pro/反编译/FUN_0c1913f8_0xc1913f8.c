// FUN_0c1913f8 @ 0xc1913f8  (thumb)

void FUN_0c1913f8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c440f24();
  *(char *)(param_1 + 0x5bd) = (char)*(undefined4 *)(param_2 + 8);
  *(char *)(param_1 + 0x5be) =
       (char)*(undefined4 *)(param_2 + 0x10) - (char)*(undefined4 *)(param_3 + 0x10);
  *(undefined1 *)(param_1 + 0x5c1) = *(undefined1 *)(param_2 + 0x36);
  *(byte *)(param_1 + 0x5c2) =
       *(byte *)(param_1 + 0x5c2) & 0xc0 |
       (char)*(undefined4 *)(param_2 + 0x2c) - (char)*(undefined4 *)(param_3 + 0x2c) & 0x3fU;
  *(byte *)(param_1 + 0x5c2) =
       *(byte *)(param_1 + 0x5c2) & 0x3f |
       (byte)(((uint)*(ushort *)(param_2 + 0x34) - (uint)*(ushort *)(param_3 + 0x34) & 3) << 6);
  *(int *)(param_1 + 0x634) =
       *(int *)(param_1 + 0x634) + (*(int *)(param_2 + 0x2c) - *(int *)(param_3 + 0x2c));
  *(short *)(param_1 + 0x5bf) = (short)*(undefined4 *)(param_2 + 0x30);
  iVar1 = FUN_0c1895bc(param_1 + 4,param_1 + 0x5bd,6);
  if (iVar1 != 6) {
    uVar3 = *(undefined4 *)(param_1 + 0x540);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x5b0) = *(int *)(param_1 + 0x5b0) + 1;
  return;
}


