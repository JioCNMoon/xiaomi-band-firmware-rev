// FUN_0c300d38 @ 0xc300d38  (thumb)

void FUN_0c300d38(int param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    return;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x48);
  uVar4 = (uint)(ushort)(param_3 + *(short *)(param_1 + 0x14));
  uVar6 = uVar4;
  if (uVar5 <= uVar4) {
    uVar6 = uVar5;
  }
  if (*(short *)(param_1 + 0x14) == 0) {
    if (uVar6 < uVar5) {
      *(undefined4 *)(param_1 + 0x18) = param_2;
      *(short *)(param_1 + 0x14) = (short)uVar6;
      uVar2 = FUN_0c2f28e8(0xf,0,&UNK_0c3c0e21,*(undefined4 *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0x10) = uVar2;
      *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x48) - (short)uVar6;
      return;
    }
  }
  else {
    FUN_0c2f2954(*(undefined4 *)(param_1 + 0x10));
    param_2 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0x4a) = *(undefined2 *)(param_1 + 0x48);
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_0c2f8a44(6,param_1 + 0x25);
  iVar1 = FUN_0c2fd960(*(undefined2 *)(param_1 + 0x2e),param_2,uVar6);
  if (iVar1 == 0) {
    cVar3 = *(char *)(param_1 + 0x60) + -1;
    *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + uVar6;
    *(char *)(param_1 + 0x60) = cVar3;
    if (cVar3 == '\0') {
      FUN_0c2e9b6c(*(undefined4 *)(param_1 + 0xc));
    }
    if (uVar4 <= uVar5) {
      return;
    }
    FUN_0c124180(0x2cb56a08,0x304,0);
  }
  else {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 == 0) goto LAB_0c300dbe;
  }
  FUN_0c130d20(3,0x2cb569e0,0x2ccfff38);
LAB_0c300dbe:
  FUN_0c2f8a28(6,param_1 + 0x25);
  aod_alarm_cb(param_2);
  return;
}


