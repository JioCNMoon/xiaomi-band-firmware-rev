/* Nov @ 0xc7f88d4 */

void Nov(void)

{
  int *piVar1;
  int iVar2;
  code *in_r3;
  int *unaff_r4;
  undefined4 *puVar3;
  undefined4 *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r8;
  code *unaff_r9;
  code *unaff_r10;
  
  do {
    iVar2 = (*in_r3)();
    while( true ) {
      func_0x0c81a978(iVar2,unaff_r4);
      puVar3 = unaff_r5;
      do {
        while( true ) {
          func_0x0c85a850(unaff_r4);
          if (unaff_r4 == *(int **)(unaff_r4[7] + 0x40)) {
            func_0x0c7e1894();
          }
          if (unaff_r8 == puVar3) {
            return;
          }
          unaff_r5 = puVar3 + 1;
          unaff_r4 = (int *)*puVar3;
          (**(code **)(*unaff_r6 + 8))();
          func_0x0c7e337c();
          puVar3 = unaff_r5;
          if (*(code **)(*unaff_r4 + 0x40) == unaff_r9) break;
          (**(code **)(*unaff_r4 + 0x40))(unaff_r4);
        }
        *(undefined1 *)(unaff_r4 + 0xc) = 5;
        (**(code **)(*unaff_r4 + 0x18))(unaff_r4);
      } while ((unaff_r4[0xb] << 0x1c < 0) || (piVar1 = (int *)unaff_r4[7], piVar1 == (int *)0x0));
      unaff_r4[0xb] = unaff_r4[0xb] | 8;
      in_r3 = *(code **)(*piVar1 + 0x48);
      if (in_r3 != unaff_r10) break;
      iVar2 = piVar1[0x4f];
    }
  } while( true );
}

