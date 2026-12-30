// FUN_0c79b0e0 @ 0xc79b0e0  (thumb)

undefined4 FUN_0c79b0e0(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = param_1[8];
  if (iVar4 == 0) {
    return 0;
  }
  uVar1 = *(ushort *)(param_1 + 7);
  uVar2 = uVar1 - 1;
  if (uVar2 < 0xfffe) {
    if ((*(char *)(iVar4 + 0x13) == '\x02') || (*(char *)(iVar4 + 0x13) == '\x03')) {
      if (*(char *)((int)param_1 + 0x11) == '\0') {
        *(ushort *)(param_1 + 7) = uVar1 - 1;
        uVar1 = uVar2;
      }
    }
    else {
      *(ushort *)(param_1 + 7) = uVar1 - 1;
      uVar1 = uVar2;
    }
  }
  iVar6 = param_1[0xd];
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c858581) {
    if ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1f) < 0) {
      iVar5 = param_1[0x17];
    }
    else {
      iVar5 = (int)param_1 + 0x55;
    }
  }
  else {
    iVar5 = (**(code **)(*param_1 + 0x34))(param_1);
    uVar1 = *(ushort *)(param_1 + 7);
    iVar4 = param_1[8];
  }
  FUN_0c130d20(6,0x2cc87640,0x2cc87630,0x2cc8762c,iVar6,param_1,iVar5,uVar1,
               *(undefined1 *)(iVar4 + 0x13),param_1[6],*(undefined4 *)(iVar4 + 0x18));
  if ((short)param_1[7] == 0) {
    if ((*(char *)((int)param_1 + 0x11) != '\0') ||
       (iVar4 = param_1[8], bVar3 = 0, 1 < *(byte *)(iVar4 + 0x13) - 2)) {
      return 0;
    }
  }
  else {
    bVar3 = *(byte *)((int)param_1 + 0x11);
    iVar4 = param_1[8];
  }
  param_1[6] = -*(int *)(iVar4 + 0x1c);
  *(byte *)((int)param_1 + 0x11) = bVar3 ^ 1;
  param_1[9] = 0;
  if (*(byte *)(iVar4 + 0x13) - 2 < 2) {
    FUN_0c79b068(param_1);
  }
  return 1;
}


