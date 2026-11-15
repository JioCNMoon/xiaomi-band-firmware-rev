/* IO_Capability_Request @ 0xc38a6cc */

void IO_Capability_Request(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x75b) = in_r3;
  func_0x0c130d74(6,uRam0c38a718,uRam0c38a714);
  iVar1 = func_0x0c111150(*(undefined4 *)(unaff_r4 + 0xc),unaff_r4 + 0x752,0xd);
  if (iVar1 != 0xd) {
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(6,uRam0c38a71c,uRam0c38a714,*puVar2);
  }
  return;
}

