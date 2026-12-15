// FUN_0c9dfcf0 @ 0xc9dfcf0  (thumb)

undefined4 FUN_0c9dfcf0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce18c14,param_3,param_4,param_4);
    FUN_0ca3dfe4(0x2ce24776,0x337,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar1 = *(undefined4 *)(param_1 * 4 + 0x2012850c);
  *(undefined4 *)(param_3 * 4 + 0x2012850c) = param_2;
  return uVar1;
}


