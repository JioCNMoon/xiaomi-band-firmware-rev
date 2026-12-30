// FUN_0c42a178 @ 0xc42a178  (thumb)

void FUN_0c42a178(int param_1,float *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  
  fVar4 = *param_2;
  uVar5 = (uint)(0.0 < fVar4) * (int)fVar4;
  if (param_1 == 5) {
    uVar6 = (uint)(0.0 < fVar4 / 1000.0) * (int)(fVar4 / 1000.0);
    if (uVar6 == 0) {
      if (0.0 < fVar4) {
        uVar3 = 0x2c6b06d4;
        uVar1 = 0x2c6b06e9;
        goto LAB_0c42a1cc;
      }
    }
    else {
      if (uVar5 % 100 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      *param_3 = uVar2;
      fVar4 = (float)func_0x0c258920(uVar5);
      *param_2 = fVar4;
    }
    uVar3 = 0x2c6b06d0;
    uVar1 = 0x2c6b06e5;
    uVar5 = uVar6;
  }
  else {
    uVar3 = 0x2c6bdced;
    uVar1 = 0x2c6bdd00;
  }
LAB_0c42a1cc:
  func_0x0c0645fa(uVar1,uVar3,uVar5);
  return;
}


