// FUN_0c9da344 @ 0xc9da344  (thumb)

int FUN_0c9da344(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  if (iRam200ed4b0 != 0) {
    if (param_1 < uRam200ed4ac) {
      cVar1 = *(char *)(iRam200ed4b0 + param_1);
    }
    else {
      cVar1 = *(char *)(iRam200ed4b0 + uRam200ed4ac + -1);
    }
    return (int)cVar1;
  }
  func_0x0cbbadf0(0,0x2ce17c9f,0x2ce23fad,param_1,param_4);
  FUN_0ca3dfe4(0x2ce23f94,0xa0,0x2ce17cbf);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


