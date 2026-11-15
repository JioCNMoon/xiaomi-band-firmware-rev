// set_scroll_bar @ 0xc79b0e6  (FUN_0c3a2658)

undefined4 set_scroll_bar(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(ushort *)(param_1 + 7);
  uVar2 = uVar1 - 1;
  if (uVar2 < 0xfffe) {
    if ((*(char *)(param_4 + 0x13) == '\x02') || (*(char *)(param_4 + 0x13) == '\x03')) {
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
  iVar5 = param_1[0xd];
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c858581) {
    if ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1f) < 0) {
      iVar4 = param_1[0x17];
    }
    else {
      iVar4 = (int)param_1 + 0x55;
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x34))(param_1);
    uVar1 = *(ushort *)(param_1 + 7);
    param_4 = param_1[8];
  }
  func_0x0c130d20(6,0x2cc87640,0x2cc87630,0x2cc8762c,iVar5,param_1,iVar4,uVar1,
                  *(undefined1 *)(param_4 + 0x13),param_1[6],*(undefined4 *)(param_4 + 0x18));
  if ((short)param_1[7] == 0) {
    if ((*(char *)((int)param_1 + 0x11) != '\0') ||
       (iVar5 = param_1[8], bVar3 = 0, 1 < *(byte *)(iVar5 + 0x13) - 2)) {
      return 0;
    }
  }
  else {
    bVar3 = *(byte *)((int)param_1 + 0x11);
    iVar5 = param_1[8];
  }
  param_1[6] = -*(int *)(iVar5 + 0x1c);
  *(byte *)((int)param_1 + 0x11) = bVar3 ^ 1;
  param_1[9] = 0;
  if (*(byte *)(iVar5 + 0x13) - 2 < 2) {
    func_0x0c79b068(param_1);
  }
  return 1;
}


