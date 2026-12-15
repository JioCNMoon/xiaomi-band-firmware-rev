// FUN_0c2fd978 @ 0xc2fd978  (thumb)

undefined4 FUN_0c2fd978(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  undefined1 auStack_2c [2];
  ushort auStack_2a [3];
  
  uVar4 = *(uint *)(param_1 + 4) & 0x7fff0000;
  if (param_4 << 0x1b < 0) {
    if (uVar4 == 0) {
      uVar4 = param_1;
      if (-1 < *(int *)(param_1 + 8) << 0x10) goto LAB_0c2fd99c;
      iVar2 = *(int *)(param_1 + 0x2e4);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x2e4);
    }
    uVar4 = iVar2 << 0x1b;
    if (-1 < iVar2 << 0x1b) {
      return 7;
    }
LAB_0c2fd99c:
    if (param_3 == 0) {
      return 0;
    }
    puVar5 = (uint *)(param_5 + -4);
    param_3 = param_3 + param_2;
    do {
      while (*(char *)(param_1 + 0x124) != '\0') {
        uVar4 = (**(code **)(*(int *)(param_1 + 0x21c) + 0x9c))
                          (param_1,1,param_2,auStack_2c,auStack_2a);
        param_2 = param_2 + 1;
        puVar5 = puVar5 + 1;
        *puVar5 = (uint)auStack_2a[0];
        if (param_3 == param_2) {
          return 0;
        }
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0x174);
      param_2 = param_2 + 1;
      bVar6 = uVar3 == 0xffff;
      if (!bVar6) {
        uVar3 = (uint)*(short *)(param_1 + 0x1bc);
      }
      if (bVar6) {
        uVar3 = (uint)*(short *)(param_1 + 0xde);
      }
      if (!bVar6) {
        uVar4 = (uint)*(short *)(param_1 + 0x1ba);
      }
      if (bVar6) {
        uVar4 = (uint)*(short *)(param_1 + 0xdc);
      }
      uVar1 = (uVar3 & 0xffff) - (uVar4 & 0xffff);
      if ((int)uVar3 <= (int)uVar4) {
        uVar1 = (uVar4 & 0xffff) - (uVar3 & 0xffff);
      }
      puVar5 = puVar5 + 1;
      *puVar5 = uVar1 & 0xffff;
    } while (param_3 != param_2);
    return 0;
  }
  if (uVar4 == 0) {
    if (-1 < *(int *)(param_1 + 8) << 0x10) goto LAB_0c2fda26;
    iVar2 = *(int *)(param_1 + 0x2e4);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2e4);
  }
  if (-1 < iVar2 << 0x1e) {
    return 7;
  }
LAB_0c2fda26:
  if (param_3 != 0) {
    param_3 = param_3 + param_2;
    puVar5 = (uint *)(param_5 + -4);
    do {
      (**(code **)(*(int *)(param_1 + 0x21c) + 0x9c))(param_1,0,param_2,auStack_2c,auStack_2a);
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = (uint)auStack_2a[0];
    } while (param_3 != param_2);
  }
  return 0;
}


