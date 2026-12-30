// FUN_0c89bbe0 @ 0xc89bbe0  (thumb)

void FUN_0c89bbe0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_r4;
  
  piVar1 = *(int **)(param_1 + 0x30);
  *unaff_r4 = 0x2cdb28cc;
  if (piVar1 == unaff_r4 + 8) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  piVar1 = (int *)unaff_r4[6];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
  }
  piVar1 = (int *)unaff_r4[4];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
    return;
  }
  return;
}


