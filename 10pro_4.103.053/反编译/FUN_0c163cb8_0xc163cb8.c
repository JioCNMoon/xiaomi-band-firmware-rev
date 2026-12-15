// FUN_0c163cb8 @ 0xc163cb8  (thumb)

void FUN_0c163cb8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c171ac0(0x2cd864e8,0x3c,param_2,uRam2cd81d3c,uRam2cd81d40,uRam2cd81d44);
  *(int *)(param_1 + 0x2c) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 0x2cbdd128;
  }
  return;
}


