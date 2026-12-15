// FUN_0c3747c4 @ 0xc3747c4  (thumb)

int FUN_0c3747c4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = iRam201032ac;
  if ((iRam201032ac != 0) || (iVar3 = FUN_0c3742ac(), iVar3 != 0)) {
    iVar1 = func_0x0c5975d8(param_1);
    iVar5 = param_1 + 0x40;
    iVar2 = func_0x0c5975d8(iVar5);
    if (iVar2 != 0) {
      if (iVar1 == 0) {
        iVar1 = FUN_0ca4e878(iVar5);
        if (iVar1 == 0) {
          return 0;
        }
      }
      else {
        iVar2 = iVar1 + iVar2 + 2;
        iVar1 = ps_record_2(1,iVar2);
        if (iVar1 == 0) {
          return 0;
        }
        FUN_0ca46938(iVar1,iVar2,0x2cbea4cc,param_1,iVar5);
      }
      iVar2 = FUN_0c370e70(iVar1);
      for (piVar4 = *(int **)(iVar3 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8);
          piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar3 = func_0x0c597140(piVar4[2],iVar1);
        if (iVar3 == 0) {
          FUN_0ca57f88(iVar1);
          return (int)piVar4;
        }
      }
      FUN_0ca57f88(iVar1);
    }
  }
  return 0;
}


