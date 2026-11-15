/* connect_newphone @ 0xc343e04 */

int connect_newphone(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  char in_NG;
  char in_OV;
  
  do {
    if (in_NG == in_OV) {
      *unaff_r8 = *(undefined1 *)(unaff_r7 + 0xf);
      return 0;
    }
    func_0x0c130d74(3);
    if (unaff_r5 == 1) {
      iVar1 = (**(code **)(**(int **)(*unaff_r6 + 0x20) + 4))();
      if (iVar1 < 0) {
        func_0x0c130d74(3,uRam0c343e4c);
        func_0x0c135d60(1000);
      }
      func_0x0c135d60(1000);
    }
    else if (unaff_r5 == 2) {
      return unaff_r4;
    }
    unaff_r5 = unaff_r5 + 1;
    unaff_r4 = func_0x0c0e1b54(*(undefined4 *)(*unaff_r6 + 0x20),unaff_r7 + 0x10,unaff_r7 + 0xf,1);
    in_NG = unaff_r4 < 0;
    in_OV = '\0';
  } while( true );
}

