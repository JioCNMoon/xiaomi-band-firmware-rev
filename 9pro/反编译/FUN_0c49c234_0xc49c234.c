// FUN_0c49c234 @ 0xc49c234  (thumb)

void FUN_0c49c234(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  piVar3 = (int *)(param_1 + 0x14);
  if ((piVar3 <= param_2) && (param_4 = *(int **)(param_1 + 0x10), param_2 <= param_4))
  goto LAB_0c49c25c;
  func_0x0c434630(0x11,0x2c7a2f62,param_2);
  uVar2 = 0xb7;
  while( true ) {
    while( true ) {
      uVar4 = FUN_0c064b8a(0x2c7a301b,uVar2,0x2c6797c4);
LAB_0c49c25c:
      if (param_4 <= (int *)uVar4) {
        return;
      }
      piVar1 = (int *)FUN_0c49c200((int)((ulonglong)uVar4 >> 0x20));
      if ((piVar3 <= piVar1) && (piVar1 <= *(int **)(param_1 + 0x10))) break;
      func_0x0c434630(0x11,0x2c7a2f62,param_2);
      uVar2 = 0xbb;
    }
    if (-1 < *param_2 << 0x1f) {
      return;
    }
    param_4 = (int *)param_2[1];
    if ((piVar3 <= param_4) && (param_4 <= *(int **)(param_1 + 0x10))) break;
    func_0x0c434630(0x11,0x2c7a2f62,param_2 + 1);
    uVar2 = 0xbe;
  }
  return;
}


