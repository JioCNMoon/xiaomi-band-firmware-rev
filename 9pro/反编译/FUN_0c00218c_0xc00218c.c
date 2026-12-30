// FUN_0c00218c @ 0xc00218c  (thumb)

void FUN_0c00218c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  if ((*(char *)(param_1 + 7) != *(char *)(param_1 + 8)) ||
     (uVar1 = (uint)*(byte *)(param_1 + 9), uVar1 != 0)) {
    func_0x0c002238(0x10,0x200807e4);
    uVar2 = FUN_0c064b8a(0x200808bd,0x61e,0x200807f7);
    param_1 = (int)((ulonglong)uVar2 >> 0x20);
    uVar1 = (uint)uVar2;
  }
  (*(code *)0x27af21)(uVar1,param_1,0x20082d00,param_4);
  return;
}


