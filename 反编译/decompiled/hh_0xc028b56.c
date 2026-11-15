/* hh @ 0xc028b56 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hh(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *puVar3;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  
  do {
    if (unaff_r7 == unaff_r5) {
      puVar1 = (undefined1 *)(_DAT_0c028b90 + param_4);
      puVar3 = (undefined4 *)(unaff_r4 + param_4 * 4);
      while (param_4 = param_4 + 1, param_4 < param_3) {
        *puVar1 = puVar1[1];
        *puVar3 = puVar3[1];
        puVar1 = puVar1 + 1;
        puVar3 = puVar3 + 1;
      }
      uVar2 = 0;
      *unaff_r6 = (char)param_3 + -1;
code_r0x0c028b4a:
      func_0x0c028d4a();
      return uVar2;
    }
    param_4 = param_4 + 1;
    if (param_3 <= param_4) {
      uVar2 = 2;
      goto code_r0x0c028b4a;
    }
    unaff_r7 = *param_2;
    param_2 = param_2 + 1;
  } while( true );
}

