// FUN_0c8fba66 @ 0xc8fba66  (thumb)

void FUN_0c8fba66(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *(undefined1 *)(param_1 + 0x281) = param_3;
  if ((*(byte *)(param_1 + 0x274) & 0xfd) == 0) {
    iVar1 = func_0x0ca00ff8(*(undefined4 *)(param_1 + 0x14));
    uVar3 = func_0x0ca012c8(*(undefined4 *)(param_1 + 0x14));
  }
  else {
    iVar1 = func_0x0ca00a78();
    uVar3 = func_0x0ca004f8(*(undefined4 *)(param_1 + 0x14));
  }
  if (iVar1 == 0) {
    uVar2 = 0x40000;
  }
  else if ((int)uVar3 == 0) {
    uVar2 = 0x20000;
  }
  else {
    uVar2 = 0x10000;
  }
  FUN_0c8fb8e8(param_1,(int)((ulonglong)uVar3 >> 0x20),uVar2,0);
  FUN_0c8fb8e8(param_1,extraout_r1,0x80000,0);
  return;
}


