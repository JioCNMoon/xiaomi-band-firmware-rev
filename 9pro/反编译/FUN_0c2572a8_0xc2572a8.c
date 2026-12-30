// FUN_0c2572a8 @ 0xc2572a8  (thumb)

void FUN_0c2572a8(float *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar2;
  
  uVar5 = (uint)(0.0 < *param_1 * 100.0) * (int)(*param_1 * 100.0);
  uVar4 = uVar5 / 100;
  uVar2 = (uVar5 % 100) / 10;
  uVar1 = (undefined1)uVar2;
  if ((4 < uVar5 % 10) && (iVar3 = uVar2 + 1, uVar1 = (undefined1)iVar3, iVar3 == 10)) {
    uVar1 = 0;
    uVar4 = uVar4 + 1;
  }
  FUN_0c068350(param_2,0x14,0x2c6b0225,uVar4,uVar1);
  return;
}


