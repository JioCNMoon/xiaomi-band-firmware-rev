// FUN_0c9d16dc @ 0xc9d16dc  (thumb)

undefined4 FUN_0c9d16dc(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam200ecb98;
  uVar2 = param_4;
  if (((param_1 != 0) && (uVar2 = 0x200ecb38, param_1 == 0x200ecb38)) &&
     (param_2 != (undefined4 *)0x0)) {
    *param_2 = uRam200ecb94;
    param_2[1] = uVar1;
    return 0;
  }
  func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dcb6,uVar2,param_4);
  FUN_0ca3dfe4(0x2ce1dca9,0xe31,0x2ce16459);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


