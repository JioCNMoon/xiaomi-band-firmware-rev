// FUN_0c6f19a4 @ 0xc6f19a4  (thumb)

void FUN_0c6f19a4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c597408();
  if (*(short *)(param_1 + 8) == 0x27) {
    if (iRam20109ae8 != 0) {
      if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
        *piVar1 = 0;
        piVar1[1] = 0;
        *(undefined1 *)(piVar1 + 2) = 0;
        FUN_0ca4ef40(6,0,0x2cc76b30,0x2cc0608c,0x2cdd4b50);
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc76b08,0x2cc0608c,0x2cdd4b50);
    }
  }
  else if (((*(short *)(param_1 + 8) == 8) && (iRam20109ae8 != 0)) &&
          (*(int *)(iRam20109ae8 + 0x10) != 0)) {
    (*(code *)0x1c029299)(*(int *)(iRam20109ae8 + 0x10),0x10);
    return;
  }
  return;
}


