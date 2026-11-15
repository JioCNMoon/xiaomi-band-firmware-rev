/* LE_Connection_CTE_Response_Enable @ 0xc3a24f8 */

undefined4 LE_Connection_CTE_Response_Enable(void)

{
  int in_r3;
  uint uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  if (in_r3 == -2 || -in_r3 < 2) {
    *(undefined4 *)(unaff_r4 + 8) = unaff_r5;
    uVar1 = *(int *)(unaff_r4 + 0xc) + 1;
    *(uint *)(unaff_r4 + 0xc) = uVar1;
    if ((4 < uVar1) && (*(char *)(unaff_r4 + 0x10) == '\0')) {
      func_0x0c130d74(6,uRam0c3a2548,uRam0c3a2540,uRam0c3a253c);
      *(undefined4 *)(unaff_r4 + 0xc) = 0;
      *(undefined1 *)(unaff_r4 + 0x10) = 1;
      *(undefined4 *)(unaff_r4 + 8) = 0;
      *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0x84) = 0x18;
      *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0x88) = 1;
      return 1;
    }
  }
  else {
    uVar1 = *(int *)(unaff_r4 + 8) + 1;
    *(uint *)(unaff_r4 + 8) = uVar1;
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
    if ((0x13 < uVar1) && ((*(char *)(unaff_r4 + 0x11) == '\0' || (0xb3 < uVar1)))) {
      func_0x0c130d74(6,uRam0c3a2544,uRam0c3a2540,uRam0c3a253c);
      *(undefined4 *)(unaff_r4 + 8) = 0;
      *(undefined4 *)(unaff_r4 + 0xc) = 0;
      *(undefined2 *)(unaff_r4 + 0x10) = 0x100;
      *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0x84) = 0x18;
      *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0x88) = 0;
      return 1;
    }
  }
  return 0;
}

