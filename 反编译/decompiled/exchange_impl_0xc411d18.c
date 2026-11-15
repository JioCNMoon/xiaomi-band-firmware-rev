/* exchange_impl @ 0xc411d18 */

void exchange_impl(void)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = func_0x0c4c7fd4();
  if (0 < iVar1) {
    func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
    iVar1 = iRam0c411d5c;
    *(undefined4 *)(unaff_r7 + 8) = uRam0c411d58;
    (**(code **)(iVar1 + 4))(unaff_r7 + 4);
    return;
  }
  func_0x0c130d74(3,uRam0c411d68,uRam0c411d64,uRam0c411d60);
  return;
}

