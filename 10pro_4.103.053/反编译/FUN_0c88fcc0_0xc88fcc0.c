// FUN_0c88fcc0 @ 0xc88fcc0  (thumb)

void FUN_0c88fcc0(float param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  
  if (param_3 == 0) {
    uVar1 = ~((uint)(0.0 < param_1 * 255.0) * (int)(param_1 * 255.0)) & 0xff;
  }
  else if (0.5 < param_1) {
    fVar2 = ((param_1 - 0.5) + (param_1 - 0.5)) * 255.0;
    uVar1 = (uint)(0.0 < fVar2) * (int)fVar2 & 0xff;
  }
  else {
    uVar1 = 0;
  }
  (*(code *)0x2c5ca5)(param_2,uVar1,0);
  return;
}


