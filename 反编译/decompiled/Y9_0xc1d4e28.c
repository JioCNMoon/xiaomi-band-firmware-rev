/* Y9 @ 0xc1d4e28 */

int Y9(undefined4 param_1,byte *param_2,int param_3)

{
  int iVar1;
  int unaff_r5;
  undefined8 uVar2;
  
  if (((param_3 == 0) || (9 < *param_2 - 0x30)) &&
     (iVar1 = func_0x0c1b4930(*(undefined4 *)(unaff_r5 + 0x10)), iVar1 != 0)) {
    return iVar1;
  }
  uVar2 = func_0x0c1d4ba4();
  if ((int)((ulonglong)uVar2 >> 0x20) != 6) {
    iVar1 = func_0x0c1b5f84(*(undefined4 *)(unaff_r5 + 0x10),(int)uVar2);
    return iVar1;
  }
  return 0;
}

