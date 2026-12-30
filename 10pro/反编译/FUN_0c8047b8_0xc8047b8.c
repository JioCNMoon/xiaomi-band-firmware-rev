// FUN_0c8047b8 @ 0xc8047b8  (thumb)

undefined4 * FUN_0c8047b8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1[2];
  *param_1 = 0x2cda7860;
  iVar1 = *(int *)(iVar4 + 0x170);
  iVar2 = *(int *)(iVar4 + 0x17c) + -1;
  *(int *)(iVar4 + 0x17c) = iVar2;
  if (*(int *)(iVar4 + 0x16c) == iVar1) {
    uVar3 = -(iVar2 + *(int *)(iVar4 + 0x178));
  }
  else {
    uVar3 = ((iVar1 - *(int *)(iVar4 + 0x16c) >> 2) * 0x1000 + -1) -
            (iVar2 + *(int *)(iVar4 + 0x178));
  }
  if (uVar3 < 0x2000) {
    widget_suntime_update(param_1[1]);
    return param_1;
  }
  FUN_0c688864(*(undefined4 *)(iVar1 + -4),0x1000);
  *(int *)(iVar4 + 0x170) = *(int *)(iVar4 + 0x170) + -4;
  widget_suntime_update(param_1[1]);
  return param_1;
}


