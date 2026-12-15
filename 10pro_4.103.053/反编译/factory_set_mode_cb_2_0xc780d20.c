// factory_set_mode_cb_2 @ 0xc780d20  (thumb)

void factory_set_mode_cb_2(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = param_1 + param_3 * 0x14;
  *(byte *)(iVar6 + 0x11) = *(byte *)(iVar6 + 0x11) & 0xc1;
  if (param_2 == 0) {
    *(byte *)(iVar6 + 0x11) = *(byte *)(iVar6 + 0x11) & 0xc1 | 2;
    return;
  }
  uVar5 = 0;
  iVar4 = param_1;
  do {
    pbVar1 = (byte *)(iVar4 + 0x11);
    iVar4 = iVar4 + 0x14;
    if ((*pbVar1 & 0x3e) != 0) {
      uVar5 = uVar5 + 1;
    }
  } while (iVar4 != param_1 + param_2 * 0x14);
  if ((uVar5 != 0) && (param_1 != 0)) {
    iVar4 = param_1 + param_2 * 0x14 + -0x14;
    uVar3 = uVar5;
    while( true ) {
      bVar2 = *(byte *)(param_1 + 0x11);
      while ((bVar2 & 0x3e) != 0) {
        *(byte *)(param_1 + 0x11) = bVar2 & 0xc1 | (byte)((uVar3 & 0x1f) << 1);
        if ((iVar4 == param_1) || (uVar3 - 1 == 0)) goto LAB_0c780d9a;
        bVar2 = *(byte *)(param_1 + 0x25);
        uVar3 = uVar3 - 1;
        param_1 = param_1 + 0x14;
      }
      if (iVar4 == param_1) break;
      param_1 = param_1 + 0x14;
    }
  }
LAB_0c780d9a:
  *(byte *)(iVar6 + 0x11) = *(byte *)(iVar6 + 0x11) & 0xc1 | (byte)((uVar5 + 1 & 0x1f) << 1);
  return;
}


