// FUN_0c8fba58 @ 0xc8fba58  (thumb)

void FUN_0c8fba58(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x50);
  *(undefined1 *)(iVar1 + 0x281) = 0;
  if ((*(byte *)(iVar1 + 0x274) & 0xfd) == 0) {
    iVar2 = func_0x0ca00ff8(*(undefined4 *)(iVar1 + 0x14),param_1);
    uVar4 = func_0x0ca012c8(*(undefined4 *)(iVar1 + 0x14));
  }
  else {
    iVar2 = func_0x0ca00a78();
    uVar4 = func_0x0ca004f8(*(undefined4 *)(iVar1 + 0x14));
  }
  if (iVar2 == 0) {
    uVar3 = 0x40000;
  }
  else if ((int)uVar4 == 0) {
    uVar3 = 0x20000;
  }
  else {
    uVar3 = 0x10000;
  }
  FUN_0c8fb8e8(iVar1,(int)((ulonglong)uVar4 >> 0x20),uVar3,0);
  FUN_0c8fb8e8(iVar1,extraout_r1,0x80000,0);
  return;
}


