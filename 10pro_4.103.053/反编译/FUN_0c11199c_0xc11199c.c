// FUN_0c11199c @ 0xc11199c  (thumb)

void FUN_0c11199c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  if (param_1 != 0) {
    FUN_0c0ed328(0,0x200c9946,0x200c9920,param_1,param_4);
    func_0x0c113ba4(0x200c9920,0x11a,0x200c9944);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_2 == 0x201219a0) {
    puVar1 = (undefined1 *)0x2012199c;
  }
  else if (param_2 == 0x201219c4) {
    puVar1 = (undefined1 *)0x201219c0;
  }
  else {
    if (param_2 != 0x201219e8) {
      FUN_0c0ed328(0,0x200c9933,0x200c9920,param_2,param_4);
      func_0x0c113ba4(0x200c9920,0x12f,0x200c9944);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    puVar1 = (undefined1 *)0x201219e4;
  }
  *puVar1 = 0;
  return;
}


