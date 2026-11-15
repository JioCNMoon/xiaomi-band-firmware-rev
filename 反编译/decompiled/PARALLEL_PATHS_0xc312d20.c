/* PARALLEL_PATHS @ 0xc312d20 */

undefined4
PARALLEL_PATHS(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  do {
    *(undefined4 *)(unaff_r8 + 4) = param_4;
    func_0x0c312c68(param_1);
    param_1 = unaff_r5;
    if (unaff_r6 != 0) {
      return 0;
    }
    while( true ) {
      if (param_1 == (undefined4 *)0x0) {
        return 0;
      }
      unaff_r5 = (undefined4 *)*param_1;
      func_0x0c130d74(6);
      puVar2 = *(undefined4 **)(unaff_r8 + 4);
      if (*(undefined4 **)(unaff_r8 + 4) == param_1) break;
      do {
        puVar1 = puVar2;
        puVar2 = (undefined4 *)*puVar1;
      } while (puVar2 != param_1);
      *puVar1 = *param_1;
      func_0x0c312c68(param_1);
      param_1 = unaff_r5;
    }
    param_4 = *param_1;
  } while( true );
}

