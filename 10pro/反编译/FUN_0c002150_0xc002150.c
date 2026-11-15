// FUN_0c002150 @ 0xc002150  (FUN_0c3a2658)

void FUN_0c002150(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  if ((*(char *)(param_1 + 7) != *(char *)(param_1 + 8)) ||
     (uVar1 = (uint)*(byte *)(param_1 + 9), uVar1 != 0)) {
    func_0x0c002338(0x10,0x2009e613);
    uVar2 = func_0x0c124180(0x200b0594,0x61e,0x2009e626);
    param_1 = (int)((ulonglong)uVar2 >> 0x20);
    uVar1 = (uint)uVar2;
  }
  (*(code *)0x2989ad)(uVar1,param_1,0x200b27fc,param_4);
  return;
}


