// FUN_0c704630 @ 0xc704630  (thumb)

void FUN_0c704630(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = iRam20109d00;
  if (iRam20109d00 == 0) {
    uStack_24 = uRam2cdd570c;
    uStack_20 = uRam2cdd5710;
    uStack_1c = uRam2cdd5714;
    iRam20109d00 = FUN_0c5f5674(&uStack_24,0);
    if (iRam20109d00 == 0) {
      FUN_0ca4ef40(3,0,0x2cc79af0,0x2cc797a8,0x2cdd56f4);
      return;
    }
    (**(code **)(iRam200eb21c + 0xb8))(0x2cc4d45c,0x2cc4d4d4,0xc704535);
    iVar3 = iRam20109d00;
    *(undefined1 *)(iRam20109d00 + 0x40) = 1;
  }
  if ((iVar3 != 0) && (param_1 != 0)) {
    piVar1 = (int *)FUN_0ca58054(0x14);
    if (piVar1 == (int *)0x0) {
      uStack_20 = 0x2cdc42a8;
      FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910);
    }
    else {
      piVar1[2] = param_1;
      piVar1[3] = param_2;
      *(undefined1 *)(piVar1 + 4) = 0;
      iVar2 = *(int *)(iVar3 + 0x10);
      *piVar1 = iVar3 + 0xc;
      piVar1[1] = iVar2;
      **(int **)(iVar3 + 0x10) = (int)piVar1;
      *(int **)(iVar3 + 0x10) = piVar1;
    }
    return;
  }
  uStack_20 = 0x2cdc42a8;
  FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910);
  return;
}


