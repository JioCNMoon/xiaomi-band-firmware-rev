/* h2x @ 0xc16455c */

int h2x(undefined4 param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r5;
  undefined4 *puVar3;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int in_stack_00000014;
  
  do {
    *param_3 = param_4 | *param_3;
    do {
      unaff_r5 = unaff_r5 + 1;
      do {
        puVar3 = unaff_r6;
        unaff_r9 = unaff_r9 + 1;
        unaff_r6 = puVar3 + 3;
        if (unaff_r9 == unaff_r10) {
          func_0x0c1644b8();
          uVar1 = uRam0c1645a0;
          for (iVar2 = 0; iVar2 != unaff_r10; iVar2 = iVar2 + 1) {
            func_0x0c4c8414(0x45,uVar1);
          }
          return unaff_r7;
        }
      } while (((puVar3[4] == 0) || (7 < unaff_r5)) ||
              (unaff_r7 = func_0x0c164438(unaff_r5 & 0xff,*unaff_r6,puVar3[4],
                                          *(undefined1 *)(puVar3 + 5)), unaff_r7 != 0));
    } while (in_stack_00000014 == 0);
    param_4 = 1 << (unaff_r5 & 0xff);
    param_3 = puRam0c164598;
  } while( true );
}

