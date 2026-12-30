// FUN_0c4ac93a @ 0xc4ac93a  (thumb)

undefined4 FUN_0c4ac93a(uint param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  
  do {
    if (param_4 == 0x10) {
      param_4 = 0;
      while( true ) {
        if (param_4 == 0x10) {
          return 1;
        }
        if (*(byte *)(param_4 + 0x2c7ac148) == param_1) break;
        param_4 = param_4 + 1;
      }
      uVar1 = 1;
LAB_0c4ac954:
      *param_2 = uVar1;
      *param_3 = (char)param_4;
      return 0;
    }
    if (*(byte *)(param_4 + 0x2c7ac0dc) == param_1) {
      uVar1 = 0;
      goto LAB_0c4ac954;
    }
    param_4 = param_4 + 1;
  } while( true );
}


