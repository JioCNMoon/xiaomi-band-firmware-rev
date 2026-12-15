// FUN_0c7e1100 @ 0xc7e1100  (thumb)

void FUN_0c7e1100(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int *piVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar2 = 0x2cc946f0;
  FUN_0ca4ef40(6,0,0x2cca3cac,0x2cc946f0,0x2cde7544);
  piVar3 = *(int **)(param_1 + 0x48);
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar1 = piVar3[7];
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0xc))
              (iVar1,param_2,param_3,*(code **)(iVar1 + 0xc),uVar2,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,in_lr);
  }
  if (*piVar3 != 0) {
    iVar1 = *(int *)(*piVar3 + 0xd80);
    if (iVar1 != 0) {
      func_0x0c596b38(iVar1);
      *(undefined4 *)(*piVar3 + 0xd80) = 0;
      if (*piVar3 == 0) goto LAB_0c7e321a;
    }
    func_0x0c596b38();
  }
LAB_0c7e321a:
  *piVar3 = 0;
  if (piVar3[7] != 0) {
    FUN_0c793af8();
    piVar3[7] = 0;
  }
  func_0x0c596b38(piVar3);
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}


