// FUN_0c71332c @ 0xc71332c  (thumb)

undefined4 FUN_0c71332c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (((param_1 == 0) || (iRam2010a360 == 0)) || (iVar1 = FUN_0c1ff578(), iVar1 == 0)) {
    return 0;
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cc7ba6c);
  iVar3 = FUN_0c2002d0();
  if ((iVar3 != 0) && (iVar2 != 0)) {
    for (piVar4 = *(int **)(iVar2 + 8); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      iVar2 = FUN_0c2002b4(piVar4);
      if (iVar2 != 0) {
        uVar5 = FUN_0c1fefa8(piVar4);
        iVar2 = func_0x0c597140(uVar5,param_1);
        if (iVar2 == 0) {
          uVar5 = 1;
          goto LAB_0c713382;
        }
      }
    }
  }
  uVar5 = 0;
LAB_0c713382:
  FUN_0c1feff0(iVar1);
  return uVar5;
}


