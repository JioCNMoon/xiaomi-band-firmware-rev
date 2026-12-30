// FUN_0c3a6a44 @ 0xc3a6a44  (thumb)

void FUN_0c3a6a44(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  char cStack_14;
  
  iVar1 = FUN_0c1ba59e(param_2,0x5a);
  piVar2 = piRam200d61d0;
  if (iVar1 != 1) {
    cStack_14 = '\0';
  }
  do {
    if (piVar2 == (int *)0x0) {
      iVar1 = 0x2c62996e;
LAB_0c3a6a7a:
      *param_3 = iVar1;
      return;
    }
    if (*(char *)(piVar2 + 5) == cStack_14) {
      if ((int)((uint)*(byte *)(piVar2 + 2) << 0x1f) < 0) {
        iVar1 = piVar2[4];
      }
      else {
        iVar1 = (int)piVar2 + 9;
      }
      goto LAB_0c3a6a7a;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}


