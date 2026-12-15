// FUN_0cafe464 @ 0xcafe464  (thumb)

void FUN_0cafe464(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined2 *param_5)

{
  undefined2 uVar1;
  float fVar2;
  float fVar3;
  
  if ((((param_3 != 0) && (param_5 != (undefined2 *)0x0)) && (param_4 != 0)) &&
     (*(int *)(param_4 + 0x24) != 0)) {
    fVar3 = *(float *)(*(int *)(param_4 + 0x24) + 8);
    if ((fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) ||
       (fVar3 = (float)FUN_0cafe170(param_2), fVar3 <= 0.0)) {
      *param_5 = 0;
      param_5[1] = 0;
      param_5[2] = 0;
      param_5[3] = 0;
      *(undefined2 *)(param_3 + 0x1c) = 0;
    }
    else {
      fVar2 = (float)FUN_0cafe0a8(fVar3,0x459c4000);
      uVar1 = FUN_0cafe06c(fVar2 * 1.24);
      *param_5 = uVar1;
      fVar2 = (float)FUN_0cafe0a8(fVar3,0x461c4000);
      uVar1 = FUN_0cafe06c(fVar2 * 1.24);
      param_5[1] = uVar1;
      fVar2 = (float)FUN_0cafe0a8(fVar3,0x46a4d300);
      uVar1 = FUN_0cafe06c(fVar2 * 1.24);
      param_5[2] = uVar1;
      fVar2 = (float)FUN_0cafe0a8(fVar3,0x4724d300);
      uVar1 = FUN_0cafe06c(fVar2 * 1.24);
      param_5[3] = uVar1;
      fVar3 = (float)FUN_0cafe0a8(fVar3,0x44c80000);
      uVar1 = FUN_0cafe06c(fVar3 * 1.24);
      *(undefined2 *)(param_3 + 0x1c) = uVar1;
    }
  }
  return;
}


