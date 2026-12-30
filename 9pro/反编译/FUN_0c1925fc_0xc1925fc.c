// FUN_0c1925fc @ 0xc1925fc  (thumb)

void FUN_0c1925fc(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 uVar6;
  
  FUN_0c440f24(*(int *)(*param_1 + -0xc) + (int)param_1);
  param_1[0x2a] = param_1[0x2a] + (uint)*(byte *)(param_2 + 0x1b);
  bVar5 = *(byte *)((int)param_1 + 0x15) & 0xf |
          (byte)((*(int *)(param_2 + 0x10) - *(int *)(param_3 + 0x10) & 0xfU) << 4);
  *(byte *)((int)param_1 + 0x15) = bVar5;
  *(char *)((int)param_1 + 0x16) = (char)*(undefined4 *)(param_2 + 8);
  iVar3 = (uint)(*(float *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x550) < 65535.0) << 0x1f;
  if (-1 < iVar3) {
    bVar5 = 0;
  }
  if (iVar3 < 0) {
    bVar5 = *(byte *)(param_2 + 0x18);
  }
  bVar1 = *(byte *)((int)param_1 + 0x17);
  if (iVar3 < 0) {
    bVar5 = bVar5 & 0x3f;
  }
  bVar5 = bVar5 & 0x3f;
  *(byte *)((int)param_1 + 0x17) = bVar1 & 0xc0 | bVar5;
  bVar2 = (byte)((*(byte *)(param_2 + 0x19) & 1) << 6);
  *(byte *)((int)param_1 + 0x17) = bVar1 & 0x80 | bVar5 | bVar2;
  *(byte *)((int)param_1 + 0x17) = bVar5 | bVar2 | (byte)((*(byte *)(param_2 + 0x29) & 1) << 7);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 0x1b);
  *(char *)((int)param_1 + 0x1b) = (char)*(undefined2 *)(param_2 + 0x24);
  *(undefined2 *)((int)param_1 + 0x19) = *(undefined2 *)(param_2 + 0x1c);
  iVar3 = FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 4,(int)param_1 + 0x15,7);
  if (iVar3 != 7) {
    uVar6 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar6,*puVar4);
  }
  param_1[2] = param_1[2] + 1;
  return;
}


