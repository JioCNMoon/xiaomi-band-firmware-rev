// FUN_0c466788 @ 0xc466788  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c466788(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c9db004(*(undefined4 *)(param_1 + 0xc));
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,_FUN_0c466800,0x2cb9d7e0,0x2cd21818,0x2ccb8f54);
  }
  else {
    if (*(char *)((int)puVar1 + 0x52) != '\0') {
      FUN_0c46639c(puVar1,0);
      return;
    }
    iVar2 = FUN_0c9daf0c(*puVar1,puVar1[1]);
    if (puVar1[0x11] == 0) {
      if (iVar2 != 1) {
        FUN_0c465ecc(*puVar1,puVar1[1]);
        return;
      }
      FUN_0c46639c(puVar1);
    }
    else {
      FUN_0c9db514(*puVar1,puVar1[1],puVar1[2]);
    }
  }
  return;
}


