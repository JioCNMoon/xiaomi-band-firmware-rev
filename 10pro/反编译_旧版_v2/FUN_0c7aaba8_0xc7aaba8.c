// FUN_0c7aaba8 @ 0xc7aaba8  (FUN_0c3a2658)

undefined4 FUN_0c7aaba8(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r7;
  undefined4 *puVar4;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    iVar1 = func_0x0c7a79f0(*(undefined4 *)(param_3 + 8));
    if (iVar1 == 0) {
      piVar3 = *(int **)(unaff_r7 + 0x20);
      if (0xfffffff4 < *(uint *)(unaff_r7 + 0x24)) {
        func_0x0c2147f8();
        iVar1 = *piVar3 + -1;
        *piVar3 = iVar1;
        if (iVar1 < 1) {
          func_0x0c1bad94();
        }
      }
      func_0x0c7a64a4(3,0x2cc8b618,0x2cc8b158,0x182);
      return 0;
    }
    param_3 = (char *)unaff_r8[1];
    puVar4 = unaff_r8;
    do {
      while( true ) {
        do {
          *(int *)(unaff_r7 + 0x1c) = puVar4[2] + unaff_r10;
          iVar1 = func_0x0c7aa43c(*(undefined4 *)(unaff_r7 + 0x10),param_3);
          if (0xfffffff4 < *(uint *)(unaff_r7 + 0x24)) {
            *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
            *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 0x24);
            func_0x0c2147f8();
            iVar2 = **(int **)(unaff_r7 + 8) + -1;
            **(int **)(unaff_r7 + 8) = iVar2;
            if (iVar2 < 1) {
              func_0x0c1bad94();
            }
          }
          if (iVar1 == 0) {
            func_0x0c7a64a4(3,0x2cc8b68c,0x2cc8b158,0x192,*puVar4);
            return 0;
          }
          unaff_r9 = unaff_r9 + 1;
          unaff_r8 = puVar4 + 4;
          if (unaff_r11 == unaff_r9) {
            return 1;
          }
          iVar1 = func_0x0c7b1b70();
          param_3 = (char *)puVar4[5];
          puVar4 = unaff_r8;
        } while (iVar1 != 0);
        if (((uint)param_3 & 3) == 0) break;
        if ((param_3 != (char *)0x3a) && (param_3 != (char *)0x36)) {
          func_0x0c7a64a4(3,0x2cc8b650,0x2cc8b158,0x188,param_3);
          return 0;
        }
      }
    } while (*param_3 != '\t');
  } while( true );
}


