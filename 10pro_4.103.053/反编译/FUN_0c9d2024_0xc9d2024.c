// FUN_0c9d2024 @ 0xc9d2024  (thumb)

undefined4 FUN_0c9d2024(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if ((param_1 != 0) && (param_1 == 0x200ecb38)) {
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x200ecb9c;
      do {
        uVar1 = *puVar3;
        uVar2 = puVar3[1];
        puVar3 = puVar3 + 2;
        *param_3 = uVar1;
        param_3[1] = uVar2;
        param_3 = param_3 + 2;
      } while (puVar3 != (undefined4 *)0x200ecbb4);
      *param_3 = uRam200ecbb4;
      uVar1 = 0;
    }
    else {
      func_0x0cbbadf0(0xa90,0x2ce1643e);
      uVar1 = 0xffffffea;
    }
    return uVar1;
  }
  func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dcd0);
  FUN_0ca3dfe4(0x2ce1dcc3,0xe52,0x2ce1636e);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


