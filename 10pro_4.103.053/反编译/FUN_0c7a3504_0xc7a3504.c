// FUN_0c7a3504 @ 0xc7a3504  (thumb)

void FUN_0c7a3504(int param_1,int param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  
  if (1 < param_4) {
    return;
  }
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca4ef40(6,0,0x2cc99418,0x2cc966e4,0x2cde31f0);
    uVar1 = CONCAT44(uRam20111578._4_4_,(undefined4)uRam20111578);
  }
  else {
    uRam201115aa = 1;
    uRam20111578 = FUN_0c8fadf4();
    if (**(int **)(param_3 + 4) != iRam20111558) {
      uRam2011155c = 0;
      iRam20111560 = 0;
      uRam20111564 = 0;
      iRam20111558 = **(int **)(param_3 + 4);
    }
    if (param_4 == 0) {
      uRam2011155c = FUN_0c7a0850(param_1);
      uVar1 = uRam20111578;
    }
    else {
      uVar1 = uRam20111578;
      if (param_4 == 1) {
        iVar2 = FUN_0c7a0850(param_1);
        if (iVar2 == 0) {
          iRam20111560 = 0;
          uRam20111564 = 0;
          uVar1 = uRam20111578;
        }
        else {
          piVar3 = (int *)FUN_0c7a0f14(param_2,0x1c);
          uVar1 = uRam20111578;
          if (piVar3 != (int *)0x0) {
            if (*piVar3 == 0x1d) {
              iRam20111560 = param_4;
              uRam20111564 = FUN_0c7a0e3c(piVar3,*piVar3,4);
              uRam20111564 = uRam20111564 / 0x3c;
              uVar1 = uRam20111578;
            }
            else if (*piVar3 == 0x1e) {
              iRam20111560 = 2;
              uRam20111564 = FUN_0c7a0e3c(piVar3,*piVar3,4);
              uVar1 = uRam20111578;
            }
          }
        }
      }
    }
  }
  uRam20111578._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20111578._0_4_ = (undefined4)uVar1;
  return;
}


