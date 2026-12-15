// FUN_0c1655cc @ 0xc1655cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined2 FUN_0c1655cc(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = func_0x0c1961dc(0x1c);
    if (iVar1 == 0) {
      switch(param_1) {
      case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else if (param_1 < 4) {
      return *(undefined2 *)(param_1 * 2 + 0x2cd81dac);
    }
  }
  else {
    switch(param_1) {
    case 0:
      return 1;
    case 1:
      return 9;
    case 2:
      return 10;
    case 3:
      return 5;
    }
  }
  return 0;
}


