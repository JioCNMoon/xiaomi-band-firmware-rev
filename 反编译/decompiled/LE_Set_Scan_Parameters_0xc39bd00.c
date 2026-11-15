/* LE_Set_Scan_Parameters @ 0xc39bd00 */

int LE_Set_Scan_Parameters(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined2 unaff_r9;
  longlong lVar3;
  
  *(undefined2 *)(unaff_r4 + 0xe) = unaff_r9;
  func_0x0c36f5b4();
  uVar1 = func_0x0c36f5d4();
  *(undefined4 *)(unaff_r4 + 4) = uVar1;
  *unaff_r7 = unaff_r5;
  unaff_r7[1] = unaff_r5;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = unaff_r5;
  func_0x0c142034();
  *(undefined4 *)(unaff_r4 + 8) = *unaff_r7;
  lVar3 = func_0x0c110578();
  if (lVar3 == 0) {
    iVar2 = func_0x0c112694();
    iVar2 = iVar2 + -0x18;
    if (iVar2 != 0) {
      iVar2 = -1;
    }
    return iVar2;
  }
  return -1;
}

