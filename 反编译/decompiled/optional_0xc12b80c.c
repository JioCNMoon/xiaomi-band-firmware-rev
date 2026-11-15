/* optional @ 0xc12b80c */

int optional(int param_1)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  
  do {
    unaff_r5 = unaff_r5 - param_1;
    unaff_r6 = unaff_r6 + param_1;
    while( true ) {
      if (param_1 < 0) {
        *(byte *)(unaff_r4 + 0x7e) = *(byte *)(unaff_r4 + 0x7e) | 2;
        piVar1 = (int *)func_0x0c124610();
        iVar2 = *piVar1;
        func_0x0c12bcc8();
        return -iVar2;
      }
      if (unaff_r5 < 1) {
        *(undefined4 *)(unaff_r4 + 0x34) = *(undefined4 *)(unaff_r4 + 0x2c);
        func_0x0c12bcc8();
        return 0;
      }
      if (*(code **)(unaff_r4 + 0x1c) != (code *)0x0) break;
      param_1 = func_0x0c112694();
      unaff_r5 = unaff_r5 - param_1;
      unaff_r6 = unaff_r6 + param_1;
    }
    param_1 = (**(code **)(unaff_r4 + 0x1c))(*(undefined4 *)(unaff_r4 + 0x28),unaff_r6,unaff_r5);
  } while( true );
}

