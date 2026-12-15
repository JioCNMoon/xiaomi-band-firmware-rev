// FUN_0c3788e4 @ 0xc3788e4  (thumb)

int FUN_0c3788e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = iRam201032b4;
  if (iRam201032b4 == 0) {
    iRam201032b4 = ps_record_2(1,0x185c,param_3,param_4,param_4);
    if (iRam201032b4 == 0) {
      return 0;
    }
    FUN_0c279a2c(iRam201032b4 + 0x1810);
    iVar2 = FUN_0c3787fc();
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_0c370e70(param_1);
  piVar3 = *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar2 = func_0x0c597140(piVar3[2],param_1);
    if (iVar2 == 0) break;
    piVar3 = (int *)*piVar3;
  }
  return (int)piVar3;
}


