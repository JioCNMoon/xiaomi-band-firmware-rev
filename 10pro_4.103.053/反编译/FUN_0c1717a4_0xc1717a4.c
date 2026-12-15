// FUN_0c1717a4 @ 0xc1717a4  (thumb)

void FUN_0c1717a4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  FUN_0c171d24(piRam20101458,param_1,0,param_4,param_4);
  piVar1 = piRam20101458;
  if (param_2 != 0) {
    iVar2 = (**(code **)(*piRam20101458 + 0x24))
                      (piRam20101458,0,param_1,0,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
    while (iVar2 == 2) {
      FUN_0c1719e0(piVar1,0);
      iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,0,param_1,0);
    }
    return;
  }
  return;
}


