// FUN_0c1908e8 @ 0xc1908e8  (thumb)

void FUN_0c1908e8(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined1 auStack_78 [100];
  
  FUN_0c440f24(*(int *)(*param_1 + -0xc) + (int)param_1);
  if ((char)param_1[1] == '\0') {
    *(char *)(param_1 + 1) = (char)*(undefined4 *)(param_2 + 0x2c);
  }
  if ((uint)*(byte *)(param_1 + 1) != *(uint *)(param_2 + 0x2c)) {
    pcVar5 = *(code **)(*param_1 + 8);
    func_0x0c4349c0(auStack_78,0,0x60);
    (*pcVar5)(param_1,auStack_78);
  }
  *(char *)((int)param_1 + 0x11) = (char)*(undefined4 *)(param_2 + 0x10);
  *(char *)((int)param_1 + 0x12) = (char)*(undefined4 *)(param_2 + 8);
  bVar1 = (byte)((*(byte *)(param_2 + 0x19) & 1) << 7);
  *(byte *)((int)param_1 + 0x13) = *(byte *)((int)param_1 + 0x13) & 0x7f | bVar1;
  *(byte *)((int)param_1 + 0x13) = bVar1 | *(byte *)(param_2 + 0x18) & 0x7f;
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 0x1b);
  *(undefined2 *)((int)param_1 + 0x15) = *(undefined2 *)(param_2 + 0x1c);
  iVar2 = FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 4,(int)param_1 + 0x11,6);
  if (iVar2 != 6) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar4,*puVar3);
  }
  *(char *)(param_1 + 1) = (char)*(undefined4 *)(param_2 + 0x2c);
  *(int *)((int)param_1 + 9) = *(int *)((int)param_1 + 9) + 1;
  return;
}


