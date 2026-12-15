// FUN_0c6f4cf0 @ 0xc6f4cf0  (thumb)

undefined4 FUN_0c6f4cf0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77160,0x2cc0608c,0x2cdd4f98);
  }
  else if (*(int **)(param_2 + 0xc) == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc77180,0x2cc0608c,0x2cdd4f98);
  }
  else {
    iVar1 = **(int **)(param_2 + 0xc);
    if ((iVar1 == 0x2000004) || (iVar1 == 0x1000004)) {
      if (cRam20109b10 == '\0') {
        FUN_0c8a991c(0x140000);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc7738c,0x2cc0608c,0x2cdd4f98);
      }
      return 1;
    }
  }
  return 0;
}


