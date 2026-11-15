/* gnss_push_last_satellite @ 0xc0dde08 */

void gnss_push_last_satellite(void)

{
  int iVar1;
  
  iVar1 = func_0x0c0e1e3c();
  if (iVar1 < 0) {
    func_0x0c130d74(3,uRam0c0dde48);
    func_0x0c0ddd24();
    return;
  }
  return;
}

