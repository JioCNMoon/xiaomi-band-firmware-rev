/* Connection_Packet_Type_Changed @ 0xc389988 */

void Connection_Packet_Type_Changed(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 uVar2;
  
  *(undefined4 *)(unaff_r4 + 0x75b) = in_r3;
  iVar1 = func_0x0c367470(unaff_r4 + 8,unaff_r4 + 0x752,0xd);
  if (iVar1 != 0xd) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c3899d8,uRam0c3899d4,uVar2);
  }
  *(undefined4 *)(unaff_r4 + 0x810) = 0;
  *(undefined2 *)(unaff_r4 + 0x752) = 0;
  *(undefined2 *)(unaff_r4 + 0x754) = 0;
  return;
}

