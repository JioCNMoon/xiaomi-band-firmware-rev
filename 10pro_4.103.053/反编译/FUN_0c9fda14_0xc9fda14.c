// FUN_0c9fda14 @ 0xc9fda14  (thumb)

int FUN_0c9fda14(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0ca3dfe4(0x2ccf7edc,0x67,param_2);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  if (((int)uVar3 == 0) || (iVar2 == 0)) {
    FUN_0ca3dfe4(0x2ccf7edc,0x125,0);
  }
  else {
    piVar1 = (int *)FUN_0ca58054(0x50);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar2;
      *(undefined4 *)(iVar2 + 4) = 0xc9fda05;
      *(int **)(iVar2 + 8) = piVar1;
      FUN_0ca42574(piVar1 + 1);
      iVar2 = FUN_0c9ffbfc((int)uVar3,0x2ce25eb0,0x1b6,piVar1);
      if (-1 < iVar2) {
        return iVar2;
      }
      FUN_0ca4ef40(0x2f03,0,0x2ccf6ca8,0x2ce25e9c,iVar2);
      FUN_0ca67c64(piVar1 + 1);
      FUN_0ca57f88(piVar1);
      return iVar2;
    }
  }
  FUN_0ca4ef40(0x2f03,0,0x2ccf7f5c,0x2ce25e9c);
  return -0xc;
}


