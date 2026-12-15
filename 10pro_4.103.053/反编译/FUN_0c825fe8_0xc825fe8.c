// FUN_0c825fe8 @ 0xc825fe8  (thumb)

void FUN_0c825fe8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((((*(int *)(param_1 + 0x1f0) != 0) &&
       (iVar1 = (**(code **)(*(int *)(param_1 + 0x1f0) + 0x90))(), param_2 != (int *)0x0)) &&
      (iVar1 != 0)) && (*param_2 != 0)) {
    iVar2 = func_0x0c597140(*param_2,iVar1 + 8);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x1f0);
      if (iVar2 != 0) {
        iVar2 = (**(code **)(iVar2 + 0x9c))(iVar2);
      }
      FUN_0c8d3568(iVar2,0);
      FUN_0c8d38d8(iVar2,0);
      iVar3 = FUN_0c81eacc();
      if (iVar3 == 0) {
        FUN_0c8d2a2c(iVar2);
        FUN_0c8d29e8(iVar2);
      }
      else {
        FUN_0c8d29e8(iVar2);
        FUN_0c8d2a2c(iVar2);
      }
      FUN_0c8d3e90(iVar2);
      if (iVar1 + 8 != 0) {
        if (((iRam20117614 != 0) && (iVar2 = func_0x0c597140(), iVar1 = iRam20117614, iVar2 == 0))
           && (iRam20117614 != 0)) {
          FUN_0ca4ef40(6,0,0x2cccc38c,0x2cc66bd0,0x2cdffd1c,iRam20117614,unaff_r4,unaff_r5,unaff_r7,
                       in_lr);
          FUN_0c8b8f60(*(undefined4 *)(iVar1 + 0x50));
          if (iRam20117614 != 0) {
            FUN_0c8d2914();
          }
          iRam20117614 = 0;
          return;
        }
        return;
      }
      return;
    }
  }
  return;
}


