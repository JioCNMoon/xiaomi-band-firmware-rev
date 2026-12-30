// FUN_0c46821c @ 0xc46821c  (thumb)

undefined4 FUN_0c46821c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2cb3b368;
  }
  else {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      iVar1 = **(int **)(param_1 + 0xc);
      if ((iVar1 != 0x2000003) && (iVar1 != 0x1000003)) {
        return 0;
      }
      FUN_0c9b6fb4();
      return 1;
    }
    uVar2 = 0x2cb9c284;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21e60,uVar2);
  return 0;
}


