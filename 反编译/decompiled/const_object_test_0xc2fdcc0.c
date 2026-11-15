/* const_object_test @ 0xc2fdcc0 */

undefined4 const_object_test(undefined4 param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  undefined1 unaff_r5;
  undefined4 *unaff_r6;
  uint unaff_r8;
  undefined4 *unaff_r9;
  
  do {
    if ((param_3 != 0) && (param_4[9] == unaff_r8)) {
      *(undefined1 *)(unaff_r6 + 1) = unaff_r5;
      (**(code **)(param_4 + 0x24))();
    }
    do {
      unaff_r6 = unaff_r6 + 2;
      if (unaff_r6 == unaff_r9) {
        return 0;
      }
      param_4 = (byte *)*unaff_r6;
    } while ((param_4 == (byte *)0x0) || (*(int *)(param_4 + 0x24) == 0));
    param_3 = (uint)*param_4;
  } while( true );
}

