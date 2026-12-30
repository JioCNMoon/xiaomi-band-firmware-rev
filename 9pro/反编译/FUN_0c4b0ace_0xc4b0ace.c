// FUN_0c4b0ace @ 0xc4b0ace  (thumb)

void FUN_0c4b0ace(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x11,0x2c7acffa,param_1,param_4,param_4);
    param_3 = 0x2c7ad00e;
    uVar2 = FUN_0c064b8a(0x2c7ad364,0x357);
  }
  iVar1 = (int)uVar2;
  *(int *)(iVar1 * 4 + 0x200eaef0) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 * 4 + 0x200eaf54) = param_3;
  *(undefined **)(iVar1 * 4 + 0x200eaeb8) = &UNK_0c530c05;
  return;
}


