// FUN_0c261770 @ 0xc261770  (thumb)

void FUN_0c261770(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = *(int **)(param_2 + 4);
  piVar3 = piVar1;
  if (((piVar1 != (int *)0x0) && (piVar2 = (int *)piVar1[1], piVar2 != (int *)0x0)) &&
     (piVar3 = piVar2, *piVar2 != 0x2c68da78)) {
    piVar3 = piVar1;
  }
  if (((piVar1 != (int *)0x0) && (piVar2 = (int *)piVar1[1], piVar2 != (int *)0x0)) &&
     (*piVar2 == 0x2c68da78)) {
    piVar1 = piVar2;
  }
  if (piVar1[4] != 0) {
    uStack_1c = *(undefined4 *)(piVar1[4] + 4);
    uStack_20 = *(undefined4 *)(param_2 + 0xc);
    FUN_0c06b0e8(6,0x2c6b51af,0x2c6bf31a,0x2c6b6874,param_1);
    FUN_0c25b500(param_1,&uStack_20);
    if (param_3 != 0) {
      arc_img_src(piVar3,0xf0002,param_3,uStack_20);
    }
  }
  return;
}


