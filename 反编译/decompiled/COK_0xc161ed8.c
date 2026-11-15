/* COK @ 0xc161ed8 */

int COK(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r11;
  int iStack00000000;
  uint uStack00000004;
  uint in_stack_0000000c;
  int iStack00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  uint in_stack_00000020;
  uint uStack00000024;
  
  do {
    while( true ) {
      do {
        iStack00000000 = param_4 + unaff_r9;
        in_stack_0000000c = in_stack_0000000c - unaff_r9;
        if (in_stack_0000000c == 0) {
          if (in_stack_0000001c == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = 0x11;
          }
          return iVar1;
        }
        unaff_r9 = in_stack_0000000c;
        if (unaff_r11 <= in_stack_0000000c) {
          unaff_r9 = unaff_r11;
        }
        uStack00000004 = unaff_r9;
        iStack00000010 = iStack00000000;
        uStack00000024 = param_3;
        iVar1 = func_0x0c1616d4();
        if (iVar1 != 0) {
          if (iVar1 != 0x11) {
            return iVar1;
          }
          in_stack_0000001c = in_stack_00000018;
        }
        param_3 = uStack00000024 + 1;
        param_4 = iStack00000010;
      } while (param_3 < in_stack_00000020);
      if (in_stack_00000014 != 0) break;
      param_3 = 0;
    }
    while (param_3 = func_0x0c161650(), param_4 = iStack00000010, param_3 != 0) {
      unaff_r4 = unaff_r4 + unaff_r8;
      if (unaff_r5 < (uint)(unaff_r7 + unaff_r4)) {
        return 0xe;
      }
    }
  } while( true );
}

