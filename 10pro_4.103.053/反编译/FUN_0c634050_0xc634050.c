// FUN_0c634050 @ 0xc634050  (thumb)

/* WARNING: Possible PIC construction at 0x0c6340be: Changing call to branch */

void FUN_0c634050(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c0 [424];
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdc8404;
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
  iVar1 = FUN_0c633804();
  if (iVar1 == 0) {
    if (param_1 != 0) {
      FUN_0c8fb754();
      goto FUN_0c633fac;
    }
  }
  else {
    (**(code **)(iVar1 + 0x34))(iVar1,param_1);
    if (param_1 != 0) {
      FUN_0c8fb754(0);
      if ((*(code **)(iVar1 + 0x98) != (code *)0x0) &&
         (puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x98))(iVar1,0,0), puVar2 != (undefined4 *)0x0
         )) {
        func_0x0c596428(*puVar2);
        (*(code *)0x1c065685)(puVar2);
        return;
      }
      (**(code **)(iVar1 + 0x40))(iVar1,1);
FUN_0c633fac:
      FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc84bc);
      func_0x0c596e18(auStack_1c0,0,0x1b0);
      FUN_0c8a99ac(auStack_1c0,0x530007);
      FUN_0c8a993c(auStack_1c0,2);
      FUN_0c8a9284(auStack_1c0,1);
      FUN_0c8a929c(auStack_1c0,1);
      FUN_0c8a92b4(auStack_1c0,1);
      FUN_0c8a92cc(auStack_1c0,1);
      FUN_0c8a9264(auStack_1c0,0xffffffff);
      FUN_0c8a9274(auStack_1c0,0xf);
      FUN_0c8a91dc(auStack_1c0,0xc633be9);
      FUN_0c8a91ec(auStack_1c0,0xc633bad);
      FUN_0c8a9194(auStack_1c0,1);
      FUN_0c8a9314(auStack_1c0);
      return;
    }
  }
  return;
}


