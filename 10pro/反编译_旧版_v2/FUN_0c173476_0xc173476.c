// FUN_0c173476 @ 0xc173476  (FUN_0c3a2658)

void FUN_0c173476(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x11,0x2cccfd7a,param_1,param_4,param_4);
    param_3 = 0x2cccfd8e;
    uVar2 = func_0x0c124180(0x2ccdaf01,0x357);
  }
  iVar1 = (int)uVar2;
  *(int *)(iVar1 * 4 + 0x200ff56c) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 * 4 + 0x200ff55c) = param_3;
  *(undefined **)(iVar1 * 4 + 0x200ff57c) = &UNK_0c2335d9;
  return;
}


