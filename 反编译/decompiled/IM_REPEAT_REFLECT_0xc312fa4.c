/* IM_REPEAT_REFLECT @ 0xc312fa4 */

undefined4 IM_REPEAT_REFLECT(undefined4 param_1)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r8;
  
  while( true ) {
    iVar1 = func_0x0c4c956c(param_1);
    if (iVar1 == 0) {
      unaff_r4[3] = *(int *)(unaff_r8 + 0x6d);
      *(undefined2 *)(unaff_r4 + 4) = *(undefined2 *)(unaff_r8 + 0x71);
      func_0x0c130d74(6,uRam0c312ff0,uRam0c312fec,0x1a6);
      return 0;
    }
    unaff_r4 = (int *)*unaff_r4;
    if (unaff_r4 == (int *)0x0) break;
    param_1 = unaff_r4[5];
  }
  func_0x0c130d74(3,uRam0c312ff4,uRam0c312fec,0x1a1);
  return 0xfffffffe;
}

