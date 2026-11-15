/* outdoor_riding @ 0xc35cb48 */

int outdoor_riding(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  
  while( true ) {
    while( true ) {
      puVar1 = *(undefined4 **)(*(int *)(*unaff_r6 + 0x2c) + 8);
      iVar2 = (**(code **)*puVar1)(puVar1,unaff_r7 + 8,2);
      if (-1 < iVar2) {
        return iVar2;
      }
      func_0x0c130d74(3);
      if (unaff_r5 != 1) break;
      iVar2 = (**(code **)(**(int **)(*(int *)(*unaff_r6 + 0x2c) + 8) + 4))();
      if (iVar2 < 0) {
        func_0x0c130d74(3,uRam0c35cb94);
        func_0x0c135d60(1000);
        func_0x0c135d60(1000);
        unaff_r5 = 2;
      }
      else {
        func_0x0c135d60(1000);
        unaff_r5 = 2;
      }
    }
    if (unaff_r5 == 2) break;
    unaff_r5 = 1;
  }
  return iVar2;
}

