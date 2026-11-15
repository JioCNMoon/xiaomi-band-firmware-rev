/* slp_draw_grad @ 0xc35cb58 */

int slp_draw_grad(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *unaff_r6;
  int unaff_r7;
  
  do {
    iVar3 = (**(code **)(**(int **)(*(int *)(*unaff_r6 + 0x2c) + 8) + 4))();
    if (iVar3 < 0) {
      func_0x0c130d74(3,uRam0c35cb94);
      func_0x0c135d60(1000);
      func_0x0c135d60(1000);
      iVar3 = 2;
    }
    else {
      func_0x0c135d60(1000);
      iVar3 = 2;
    }
    while( true ) {
      puVar1 = *(undefined4 **)(*(int *)(*unaff_r6 + 0x2c) + 8);
      iVar2 = (**(code **)*puVar1)(puVar1,unaff_r7 + 8,2);
      if (-1 < iVar2) {
        return iVar2;
      }
      func_0x0c130d74(3);
      if (iVar3 == 1) break;
      if (iVar3 == 2) {
        return iVar2;
      }
      iVar3 = 1;
    }
  } while( true );
}

