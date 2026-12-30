// FUN_0c162df8 @ 0xc162df8  (FUN_0c3a2658)

void FUN_0c162df8(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  piVar3 = (int *)(param_1 + 0x14);
  if ((piVar3 <= param_2) && (param_4 = *(int **)(param_1 + 0x10), param_2 <= param_4))
  goto LAB_0c162e20;
  func_0x0c4c83c0(0x11,0x2cccc4d8,param_2);
  uVar2 = 0xb7;
  while( true ) {
    while( true ) {
      uVar4 = func_0x0c124180(0x2ccd432a,uVar2,0x2cccc99a);
LAB_0c162e20:
      if (param_4 <= (int *)uVar4) {
        return;
      }
      piVar1 = (int *)mK((int)((ulonglong)uVar4 >> 0x20));
      if ((piVar3 <= piVar1) && (piVar1 <= *(int **)(param_1 + 0x10))) break;
      func_0x0c4c83c0(0x11,0x2cccc4d8,param_2);
      uVar2 = 0xbb;
    }
    if (-1 < *param_2 << 0x1f) {
      return;
    }
    param_4 = (int *)param_2[1];
    if ((piVar3 <= param_4) && (param_4 <= *(int **)(param_1 + 0x10))) break;
    func_0x0c4c83c0(0x11,0x2cccc4d8,param_2 + 1);
    uVar2 = 0xbe;
  }
  return;
}


