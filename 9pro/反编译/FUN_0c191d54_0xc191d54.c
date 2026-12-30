// FUN_0c191d54 @ 0xc191d54  (thumb)

void FUN_0c191d54(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  FUN_0c440f24();
  *(byte *)(param_1 + 0x5bd) =
       *(byte *)(param_1 + 0x5bd) & 0xf0 |
       (char)*(undefined4 *)(param_2 + 0xc) - (char)*(undefined4 *)(param_3 + 0xc) & 0xfU;
  *(byte *)(param_1 + 0x5bd) =
       *(byte *)(param_1 + 0x5bd) & 0xf |
       (byte)((*(int *)(param_2 + 0x10) - *(int *)(param_3 + 0x10) & 0xfU) << 4);
  *(char *)(param_1 + 0x5be) = (char)*(undefined4 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 0x5bf) = *(undefined1 *)(param_2 + 0x1a);
  *(uint *)(param_1 + 0x668) = *(int *)(param_1 + 0x668) + (uint)*(byte *)(param_2 + 0x1b);
  *(undefined1 *)(param_1 + 0x5c0) = *(undefined1 *)(param_2 + 0x28);
  *(short *)(param_1 + 0x5c7) = (short)*(undefined4 *)(param_2 + 0x20);
  *(char *)(param_1 + 0x5c6) = (char)*(undefined2 *)(param_2 + 0x24);
  uVar1 = *(ushort *)(param_2 + 0x24);
  *(uint *)(param_1 + 0x674) =
       *(int *)(param_1 + 0x674) + (uint)CARRY4(*(uint *)(param_1 + 0x670),(uint)uVar1);
  uVar5 = *(uint *)(param_1 + 0x680);
  *(uint *)(param_1 + 0x670) = *(uint *)(param_1 + 0x670) + (uint)uVar1;
  *(uint *)(param_1 + 0x680) = uVar5 + 1;
  *(uint *)(param_1 + 0x684) = *(int *)(param_1 + 0x684) + (uint)(0xfffffffe < uVar5);
  bVar2 = *(byte *)(param_2 + 0x28);
  uVar5 = *(uint *)(param_1 + 0x678);
  *(uint *)(param_1 + 0x678) = uVar5 + bVar2;
  *(uint *)(param_1 + 0x67c) = *(int *)(param_1 + 0x67c) + (uint)CARRY4(uVar5,(uint)bVar2);
  uVar5 = (uint)*(byte *)(param_2 + 0x28);
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  *(uint *)(param_1 + 0x68c) =
       *(int *)(param_1 + 0x68c) + (uint)CARRY4(*(uint *)(param_1 + 0x688),uVar5);
  *(uint *)(param_1 + 0x688) = *(uint *)(param_1 + 0x688) + uVar5;
  iVar3 = FUN_0c1895bc(param_1 + 4,param_1 + 0x5bd,0xc);
  if (iVar3 != 0xc) {
    uVar6 = *(undefined4 *)(param_1 + 0x540);
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar6,*puVar4);
  }
  iVar3 = *(int *)(param_1 + 0x5b0) + 1;
  *(int *)(param_1 + 0x5b0) = iVar3;
  FUN_0c06b0e8(6,0x2c673432,0x2c670e35,*(undefined1 *)(param_2 + 0x28),iVar3);
  return;
}


