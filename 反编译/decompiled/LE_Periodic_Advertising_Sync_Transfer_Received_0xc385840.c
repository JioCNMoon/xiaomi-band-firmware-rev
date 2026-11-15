/* LE_Periodic_Advertising_Sync_Transfer_Received @ 0xc385840 */

void LE_Periodic_Advertising_Sync_Transfer_Received
               (int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  *(undefined4 *)(unaff_r4 + 0x756) = param_2;
  *(byte *)(unaff_r4 + 0x75a) = param_4 & 0x7f | (byte)(param_1 << 7);
  iVar1 = func_0x0c367470(unaff_r4 + 8,unaff_r4 + 0x752,9);
  if (iVar1 != 9) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c385890,uRam0c38588c,uVar2);
  }
  *(undefined2 *)(unaff_r4 + 0x752) = 0;
  *(undefined2 *)(unaff_r4 + 0x754) = 0;
  return;
}

