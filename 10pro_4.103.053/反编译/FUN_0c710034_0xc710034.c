// FUN_0c710034 @ 0xc710034  (thumb)

void FUN_0c710034(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  FUN_0ca4ef40(6,0,0x2cc7af94,0x2cc7b4b4,0x2cdd60f8);
  if (param_2 == 0) {
    uVar3 = 0x2ccd9bf8;
  }
  else {
    if (param_3 != 0) {
      if ((piRam2010a2f8 == (int *)0x0) &&
         (piRam2010a2f8 = (int *)func_0x0c596910(0x28), piRam2010a2f8 == (int *)0x0)) {
        FUN_0ca4ef40(3,0,0x2cc7ad54,0x2cc7b4b4,0x2cdd60f8);
        return;
      }
      piVar1 = piRam2010a2f8;
      iVar2 = FUN_0c7116b8();
      *piVar1 = iVar2;
      iVar2 = *piRam2010a2f8;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc7afb8,0x2cc7b4b4,0x2cdd60f8);
        return;
      }
      (**(code **)(iVar2 + 0xc))(iVar2,1);
      piVar1 = piRam2010a2f8;
      piRam2010a2f8[1] = param_2;
      *(undefined2 *)(piVar1 + 3) = 0x101;
      if (piRam2010a2f8 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc7acd8,0x2cc7b4b4,0x2cdd6044);
      }
      else if (piRam2010a2f8[1] == 0) {
        FUN_0ca4ef40(3,0,0x2cc7af40,0x2cc7b4b4,0x2cdd6044,0,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                     unaff_r8,in_lr);
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)((uint)*(byte *)(piRam2010a2f8 + 8) * 0xc + 0x2cdd6194);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
          (*UNRECOVERED_JUMPTABLE)(param_3);
        }
        FUN_0ca4ef40(6,0,0x2cc7af70,0x2cc7b4b4,0x2cdd6044,1,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                     unaff_r8,in_lr);
        UNRECOVERED_JUMPTABLE = pcRam2cdd619c;
        *(undefined1 *)(piRam2010a2f8 + 8) = 1;
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c70ffea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(param_3);
          return;
        }
      }
      return;
    }
    uVar3 = 0x2cbef4a4;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc7b4b4,0x2cdd60f8,uVar3);
  return;
}


