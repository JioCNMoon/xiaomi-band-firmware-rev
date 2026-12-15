// FUN_0c166754 @ 0xc166754  (thumb)

void FUN_0c166754(int param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  bVar1 = *(byte *)(param_3 + 9);
  iVar6 = *(int *)(param_1 + 0x1c);
  if ((bVar1 & 3) == 0) {
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      *(byte *)(iVar6 + 0x11) = bVar1 & 3;
      *(undefined1 *)(iVar6 + 0x18) = 0xff;
    }
  }
  else {
    uVar3 = FUN_0c1676ac();
    iVar4 = FUN_0c144710();
    iVar5 = FUN_0c144738(uVar3);
    uVar2 = (int)*(short *)(param_3 + 10);
    if ((int)(iVar4 - 1U) <= (int)*(short *)(param_3 + 10)) {
      uVar2 = iVar4 - 1U;
    }
    *param_2 = uVar2 & ~((int)uVar2 >> 0x1f);
    uVar2 = (int)*(short *)(param_3 + 0xc);
    if ((int)(iVar5 - 1U) <= (int)*(short *)(param_3 + 0xc)) {
      uVar2 = iVar5 - 1U;
    }
    param_2[1] = uVar2 & ~((int)uVar2 >> 0x1f);
    *(undefined1 *)(iVar6 + 0x11) = 1;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      *(undefined1 *)(iVar6 + 0x18) = *(undefined1 *)(param_3 + 8);
      *(short *)(iVar6 + 0x1a) = (short)*param_2;
      *(short *)(iVar6 + 0x1c) = (short)param_2[1];
    }
  }
  uVar2 = func_0x0c195aa4(*(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),1000,0);
  param_2[8] = uVar2;
  return;
}


