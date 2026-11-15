// uinput_button_initialize @ 0xc002c04  (thumb)

void uinput_button_initialize(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c0029fc();
  iVar1 = *(int *)((int)uVar3 * 4 + 0x2007fa20);
  uVar2 = *(uint *)(iVar1 + 0x14);
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar2 = uVar2 & 0xffffffef;
  }
  else {
    uVar2 = uVar2 | 0x10;
  }
  *(uint *)(iVar1 + 0x14) = uVar2;
  return;
}


