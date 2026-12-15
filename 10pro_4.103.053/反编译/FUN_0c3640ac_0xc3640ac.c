// FUN_0c3640ac @ 0xc3640ac  (thumb)

int FUN_0c3640ac(int *param_1)

{
  int iVar1;
  
  iVar1 = iRam20102d58;
  if (iRam20102d58 != 0) {
    if (param_1 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *param_1;
    }
  }
  return iVar1;
}


