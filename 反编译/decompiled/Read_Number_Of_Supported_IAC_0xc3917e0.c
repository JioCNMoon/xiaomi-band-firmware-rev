/* Read_Number_Of_Supported_IAC @ 0xc3917e0 */

void Read_Number_Of_Supported_IAC(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 0x170) = param_3;
  *(undefined4 *)(unaff_r4 + 0x174) = unaff_r5;
  *(char *)(unaff_r4 + 0x17c) = (char)unaff_r5;
  uVar1 = uRam0c39182c;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  iVar2 = func_0x0c2296b0(uVar1);
  *(int *)(unaff_r4 + 0x170) = iVar2;
  if (-1 < iVar2) {
    return;
  }
  func_0x0c124610();
  func_0x0c130d74(3,iRam0c391830 + 0x48,iRam0c391830,iVar2);
  return;
}

