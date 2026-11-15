/* Xk @ 0xc0fad48 */

int Xk(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined1 unaff_r8;
  undefined1 unaff_r9;
  undefined4 uVar2;
  
  while( true ) {
    uVar2 = *(undefined4 *)(param_3 + 0x10);
    if (unaff_r4[5] != 0) {
      func_0x0c13904c();
    }
    *unaff_r4 = uVar2;
    unaff_r4[1] = unaff_r5;
    unaff_r4[2] = unaff_r5;
    unaff_r4[3] = unaff_r5;
    unaff_r4[4] = unaff_r5;
    unaff_r4[5] = unaff_r5;
    *(undefined1 *)(unaff_r4 + 6) = unaff_r8;
    iVar1 = func_0x0c0fab18();
    if (iVar1 < 0) goto code_r0x0c0fad84;
    unaff_r6 = unaff_r6 + -1;
    if (unaff_r6 == 0) break;
    param_3 = unaff_r4[1];
    if (param_3 == 0) {
      func_0x0c1241d4(uRam0c0fad98,0xbc);
      break;
    }
    if ((*(ushort *)(param_3 + 0xe) & 0xf) != 8) {
code_r0x0c0fad84:
      *(undefined1 *)(unaff_r4 + 6) = unaff_r9;
      return iVar1;
    }
  }
  iVar1 = -0x28;
  goto code_r0x0c0fad84;
}

