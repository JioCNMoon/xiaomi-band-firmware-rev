/* s0F @ 0xc13eaac */

int * s0F(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  
  piVar2 = (int *)0x71;
  do {
    if (param_3 < *(byte *)((int)piVar2 + 0x71)) {
      piVar2 = unaff_r4;
    }
    unaff_r4 = (int *)*unaff_r4;
    while( true ) {
      if (unaff_r4 == (int *)0x0) {
        if (piVar2 != (int *)0x0) {
          func_0x0c13e970();
          piVar2 = (int *)*unaff_r6;
          if (piVar2 != (int *)0x0) {
            iVar3 = *piVar2;
            if (iVar3 == 0) {
              unaff_r6[1] = 0;
            }
            else {
              *(undefined4 *)(iVar3 + 4) = 0;
            }
            *piVar2 = 0;
            piVar2[1] = 0;
            *unaff_r6 = iVar3;
            func_0x0c141ba4();
            func_0x0c4c89d4(piVar2,0,0xf8);
            *(undefined1 *)((int)piVar2 + 0x26) = 0x40;
            *(undefined1 *)(piVar2 + 0x10) = 1;
            *(undefined2 *)(piVar2 + 0x1e) = 0x218;
            return piVar2;
          }
        }
        func_0x0c141ba4();
        return unaff_r5;
      }
      piVar1 = piVar2;
      if ((*(char *)(unaff_r4 + 0xf) == '\0') &&
         (((*(byte *)(unaff_r4 + 0x10) == 0 || (*(byte *)(unaff_r4 + 0x10) - 5 < 5)) &&
          (piVar1 = unaff_r4, piVar2 != (int *)0x0)))) break;
      unaff_r4 = (int *)*unaff_r4;
      piVar2 = piVar1;
    }
    param_3 = (uint)*(byte *)((int)unaff_r4 + 0x71);
  } while( true );
}

