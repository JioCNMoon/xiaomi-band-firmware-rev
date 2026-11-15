/* Write_Secure_Connections_Host_Support @ 0xc395328 */

void Write_Secure_Connections_Host_Support(int param_1)

{
  int iVar1;
  int unaff_r5;
  
  *(int *)(unaff_r5 + 0x40) = param_1;
  func_0x0c6888b8(param_1,*(int *)(unaff_r5 + 0x44) - param_1);
  iVar1 = *(int *)(unaff_r5 + 0x28);
  if (iVar1 != 0) {
    *(int *)(unaff_r5 + 0x2c) = iVar1;
    func_0x0c6888b8(iVar1,*(int *)(unaff_r5 + 0x30) - iVar1);
  }
  iVar1 = *(int *)(unaff_r5 + 0x1c);
  if (iVar1 != 0) {
    *(int *)(unaff_r5 + 0x20) = iVar1;
    func_0x0c6888b8(iVar1,*(int *)(unaff_r5 + 0x24) - iVar1);
  }
  return;
}

