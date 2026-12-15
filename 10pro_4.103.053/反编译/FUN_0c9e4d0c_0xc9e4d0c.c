// FUN_0c9e4d0c @ 0xc9e4d0c  (thumb)

void FUN_0c9e4d0c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    uVar1 = FUN_0c9e4cc0();
    if (0x54 < uVar1) {
      func_0x0cbbadf0(0,0x2ce17fe5,uVar1,0x55);
      FUN_0ca3dfe4(0x2ce242d0,0x13c,0x2ce18003);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (1 < uVar1 - 0x50) {
      if (uVar1 - 0x52 < 3) {
        (*(code *)0x2a1a75)();
        return;
      }
      iVar2 = FUN_0c9db8c8();
      uVar1 = FUN_0c9db944(uVar1);
      *(int *)(*(int *)(iVar2 * 4 + 0x2ce24360) + 0xc) = 1 << (uVar1 & 0xff);
      return;
    }
    uVar3 = 0;
  }
  else {
    uVar1 = FUN_0c9e4cc0();
    if (0x54 < uVar1) {
      func_0x0cbbadf0(0,0x2ce17fe5,uVar1,0x55,param_4);
      FUN_0ca3dfe4(0x2ce242e1,0x117,0x2ce18003);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (1 < uVar1 - 0x50) {
      if (uVar1 - 0x52 < 3) {
        (*(code *)0x2a1a73)();
        return;
      }
      iVar2 = FUN_0c9db8c8();
      uVar1 = FUN_0c9db944(uVar1);
      **(int **)(iVar2 * 4 + 0x2ce24360) = 1 << (uVar1 & 0xff);
      return;
    }
    uVar3 = 1;
  }
  (*(code *)0x2a18f7)(uVar1,uVar3);
  return;
}


