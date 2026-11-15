/* ENT_COMPAT @ 0xc4cbee4 */

void ENT_COMPAT(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *unaff_r5;
  undefined1 *unaff_r8;
  
  do {
    func_0x0c130d74(param_1,param_2);
    if (unaff_r5 == unaff_r8) {
LAB_0c4cbf00:
      func_0x0c130d74(6,uRam0c4cbf34,uRam0c4cbf28,uRam0c4cbf30);
      return;
    }
    unaff_r5 = unaff_r5 + 1;
    iVar1 = func_0x0c9e51ac(8,*unaff_r5);
    if (iVar1 == 0) {
      func_0x0c130d74(3,uRam0c4cbf2c,uRam0c4cbf28,uRam0c4cbf24);
      goto LAB_0c4cbf00;
    }
    param_1 = 6;
    param_2 = uRam0c4cbf20;
  } while( true );
}

