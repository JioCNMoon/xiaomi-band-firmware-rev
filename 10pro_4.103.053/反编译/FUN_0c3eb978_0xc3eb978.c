// FUN_0c3eb978 @ 0xc3eb978  (thumb)

void FUN_0c3eb978(float param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x40) + 8))();
  uVar2 = (uint)(0.0 < param_1) * (int)param_1 & 0xff;
  if ((iVar1 == 0x29) &&
     (iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0x40) + 0xf4) + 0x20), iVar1 != 0)) {
    (*(code *)0x2c59fd)(iVar1,uVar2,0);
    return;
  }
  (*(code *)0x2c5ca5)(*(undefined4 *)(*(int *)(param_2 + 0x40) + 8),uVar2,0);
  return;
}


