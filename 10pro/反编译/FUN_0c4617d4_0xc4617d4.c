// FUN_0c4617d4 @ 0xc4617d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4617d4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x2cb3b368;
  }
  else {
    if (*(int **)(param_2 + 0xc) != (int *)0x0) {
      iVar1 = **(int **)(param_2 + 0xc);
      if ((iVar1 != 0x1000003) && (iVar1 != 0x2000003)) {
        return 0;
      }
      FUN_0c9d9860(_FUN_0c461820);
      return 1;
    }
    uVar2 = 0x2cb9c284;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21088,uVar2);
  return 0;
}


