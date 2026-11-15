/* Set_MWS_Scan_Frequency_Table @ 0xc394140 */

void Set_MWS_Scan_Frequency_Table(int param_1,undefined4 param_2,undefined1 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 1) = param_3;
  uVar4 = (uint)*(byte *)(param_1 + 0x83);
  *unaff_r7 = param_2;
  uVar5 = param_4;
  if (uVar4 < param_4) {
    uVar5 = param_4 - uVar4;
  }
  uVar1 = *(undefined4 *)(param_1 + 0xcc);
  if (uVar4 < param_4) {
    *(char *)((int)unaff_r7 + 5) = (char)uVar5;
  }
  iVar2 = func_0x0c112694(uVar1);
  if (iVar2 != 8) {
    puVar3 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c394190,uRam0c39418c,*puVar3);
  }
  func_0x0c112694(*(undefined4 *)(param_1 + 0xcc),param_1 + 0x48,0x78);
  return;
}

