// FUN_0c2f1b34 @ 0xc2f1b34  (thumb)

void FUN_0c2f1b34(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1 + (param_2 >> 5) * 4;
  uVar3 = *(uint *)(iVar4 + 8);
  uVar2 = 1 << (param_2 & 0x1f);
  uVar1 = uVar2 & uVar3;
  if (uVar1 != 0) {
    *(uint *)(iVar4 + 8) = uVar3 & ~uVar2;
    if (param_2 < *(byte *)(param_1 + 4)) {
      *(char *)(param_1 + 4) = (char)param_2;
    }
    return;
  }
  iVar4 = FUN_0c124180(0x2cb532a8,0x4f);
  aod_alarm_cb(uVar1 + 0xa8);
  if (iVar4 != 0) {
    return;
  }
  FUN_0c2261a0(uRam20103ae8);
  return;
}


