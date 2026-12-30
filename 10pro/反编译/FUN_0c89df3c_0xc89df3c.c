// FUN_0c89df3c @ 0xc89df3c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c89df38) */

void FUN_0c89df3c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  int *unaff_r6;
  
  *param_4 = param_3 + -1;
  if (param_3 == 0) {
    (**(code **)(*unaff_r6 + 8))();
    FUN_0c15ca60();
  }
  FUN_0c688864();
  piVar2 = (int *)unaff_r4[7];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
  }
  piVar2 = (int *)unaff_r4[4];
  if (piVar2 == unaff_r4) {
    (**(code **)(*unaff_r4 + 0x10))();
  }
  else if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  FUN_0c688864();
  return;
}


