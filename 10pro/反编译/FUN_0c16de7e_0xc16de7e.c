// FUN_0c16de7e @ 0xc16de7e  (thumb)

undefined4 FUN_0c16de7e(uint param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  
  do {
    if (param_4 == 0x10) {
      param_4 = 0;
      while( true ) {
        if (param_4 == 0x10) {
          return 1;
        }
        if (*(byte *)(param_4 + 0x2ccda924) == param_1) break;
        param_4 = param_4 + 1;
      }
      uVar1 = 1;
LAB_0c16de98:
      *param_2 = uVar1;
      *param_3 = (char)param_4;
      return 0;
    }
    if (*(byte *)(param_4 + 0x2ccda974) == param_1) {
      uVar1 = 0;
      goto LAB_0c16de98;
    }
    param_4 = param_4 + 1;
  } while( true );
}


