// FUN_0c07d970 @ 0xc07d970  (thumb)

void FUN_0c07d970(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((param_1 == 0) && (param_1 = iRam2010318c, iRam2010318c == 0)) {
    FUN_0c0a9fa0(2,0x2cb34bfc,0x353,0x2cce0568,0x2cb34d70);
  }
  else {
    *(undefined4 *)(param_1 + 0x2f8) = param_2;
    if ((((*(int *)(param_1 + 0x2d0) == 4) &&
         (iVar1 = FUN_0c07c5e0(**(undefined4 **)(param_1 + 0x2b4)), iVar1 == 0)) &&
        (iVar1 = FUN_0c07c5e0(*(undefined4 *)(*(int *)(param_1 + 0x2b4) + 4)), iVar1 == 0)) &&
       (iVar1 = FUN_0c07c5e0(*(undefined4 *)(*(int *)(param_1 + 0x2b4) + 8)), iVar1 == 0)) {
      FUN_0c0b107c(**(undefined4 **)(param_1 + 0x2b4));
    }
  }
  return;
}


