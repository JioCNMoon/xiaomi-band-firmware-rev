/* writeArrayBuffer @ 0xc2fe5d0 */

undefined4 writeArrayBuffer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r6;
  char *unaff_r8;
  
  if (param_1 != 0) {
    do {
      iVar1 = func_0x0c2e92a4(param_1);
      if (unaff_r5 == iVar1) {
        if ((unaff_r8 != (char *)0x0) && (*unaff_r8 != '\0')) {
          uVar2 = func_0x0c2fc924(unaff_r5 + 0x2c);
          return uVar2;
        }
        uVar2 = func_0x0c2fc8ec(unaff_r5 + 0x2c);
        return uVar2;
      }
      param_1 = func_0x0c2e9280(*(undefined4 *)(unaff_r6 + 8),param_1);
    } while (param_1 != 0);
  }
  return 7;
}

