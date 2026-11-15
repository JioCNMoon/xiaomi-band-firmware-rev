/* TESSELLATION_TILED_OUT @ 0xc312fa0 */

undefined4 TESSELLATION_TILED_OUT(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r8;
  
  do {
    iVar1 = func_0x0c4c956c(unaff_r4[5]);
    if (iVar1 == 0) {
      unaff_r4[3] = *(int *)(unaff_r8 + 0x6d);
      *(undefined2 *)(unaff_r4 + 4) = *(undefined2 *)(unaff_r8 + 0x71);
      func_0x0c130d74(6,uRam0c312ff0,uRam0c312fec,0x1a6);
      return 0;
    }
    unaff_r4 = (int *)*unaff_r4;
  } while (unaff_r4 != (int *)0x0);
  func_0x0c130d74(3,uRam0c312ff4,uRam0c312fec,0x1a1);
  return 0xfffffffe;
}

