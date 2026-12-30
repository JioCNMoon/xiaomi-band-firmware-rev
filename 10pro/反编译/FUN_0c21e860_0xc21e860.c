// FUN_0c21e860 @ 0xc21e860  (thumb)

undefined4 FUN_0c21e860(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  param_1[7] = 1;
  if (param_1[4] != 0) {
    return 0xfffffff0;
  }
  piVar2 = (int *)param_1[2];
  while( true ) {
    if (piVar2 == param_1 + 2) {
      FUN_0c21cb40(param_1);
      uVar3 = *param_1;
      func_0x0c4c8980(param_1,0xffffffff,0x270);
      *param_1 = uVar3;
      iVar1 = FUN_0c21ea38();
      if (param_1 == *(undefined4 **)(iVar1 + 0x2f8)) {
        iVar1 = FUN_0c21ea38();
        *(undefined4 *)(iVar1 + 0x2f8) = 0;
      }
      return 0;
    }
    if (-1 < piVar2[0x13] << 0x1b) break;
    piVar2 = (int *)*piVar2;
  }
  return 0xfffffff0;
}


