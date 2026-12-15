// FUN_0c67cf38 @ 0xc67cf38  (thumb)

void FUN_0c67cf38(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0x12) {
    return;
  }
  if (piRam20107c58 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc5f368,0x2cc5eb3c,0x2cdcd428);
  }
  else if ((((piRam20107c58[2] == 0) || (piVar1 = (int *)*piRam20107c58, piVar1 == (int *)0x0)) ||
           (piRam20107c58[3] == 0)) || (piRam20107c58[1] == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5f384,0x2cc5eb3c,0x2cdcd428);
  }
  else if (((piVar1[1] == 0) || (*piVar1 == 0)) || (piVar1[2] == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5f3b4,0x2cc5eb3c,0x2cdcd428);
  }
  else {
    FUN_0c67cb14(piRam20107c58[4]);
    FUN_0c5f97ec(*(undefined4 *)*piRam20107c58,piRam20107c58[2]);
    func_0x0c595c20(*(undefined4 *)(*piRam20107c58 + 4),piRam20107c58[3]);
    FUN_0c5f6f20(*(undefined4 *)(*piRam20107c58 + 8),0,piRam20107c58[1],0,0,0,1);
  }
  return;
}


