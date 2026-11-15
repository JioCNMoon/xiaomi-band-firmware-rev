/* StartAxis @ 0xc742a6c */

void StartAxis(undefined4 param_1,byte param_2,undefined4 param_3,int param_4)

{
  int *unaff_r4;
  byte unaff_r5;
  undefined2 *unaff_r8;
  undefined1 in_r12;
  
  do {
    param_4 = *(int *)(param_4 + -8);
    while( true ) {
      if (param_4 == 0) {
        *(byte *)(unaff_r8 + 8) = unaff_r5;
        *unaff_r8 = (short)unaff_r4[0x1c];
        if ((int)((uint)*(byte *)(*unaff_r4 + 0x2b) << 0x1f) < 0) {
          *(byte *)((int)unaff_r8 + 0x11) = *(byte *)((int)unaff_r8 + 0x11) | 1;
        }
        (*(code *)unaff_r4[5])(0xc);
        return;
      }
      if (*(char *)(param_4 + 0x7a) == *(char *)((int)unaff_r4 + 0x7a)) break;
      param_4 = *(int *)(param_4 + -8);
    }
    unaff_r5 = param_2 + 1;
    unaff_r8[param_2 + 3] = *(undefined2 *)(param_4 + 0x74);
    *(undefined1 *)(param_4 + 0x78) = in_r12;
    param_2 = unaff_r5;
  } while( true );
}

