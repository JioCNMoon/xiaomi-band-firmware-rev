// FUN_0c9dfe2e @ 0xc9dfe2e  (thumb)

undefined4 FUN_0c9dfe2e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce18c14,param_1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce2470e,0x51b,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  func_0x0cbbb2f8();
  cVar1 = *(char *)(param_1 + 0x201284e8);
  *(undefined1 *)(param_1 + 0x201284e8) = 0xff;
  func_0x0cbbae18();
  if (cVar1 == -1) {
    uVar2 = 0;
  }
  else {
    FUN_0c9daa40(cVar1);
    uVar2 = FUN_0c9dae74(cVar1);
    FUN_0c9dac48(cVar1);
  }
  return uVar2;
}


