/* hdl_disconnect @ 0xc75c074 */

void hdl_disconnect(void)

{
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
  if (*(int *)(unaff_r4 + 0x1d0) != 0) {
    func_0x0c780cb4();
    *(undefined4 *)(unaff_r4 + 0x1d0) = 0;
  }
  if (*(int *)(unaff_r4 + 0x1d4) != 0) {
    func_0x0c780cb4();
    *(undefined4 *)(unaff_r4 + 0x1d4) = 0;
  }
  if (*(code **)(unaff_r4 + 0x170) != (code *)0x0) {
    (**(code **)(unaff_r4 + 0x170))(0);
  }
  func_0x0c4c89d4(uRam0c75c0c4,0,0x20);
  *(undefined4 *)(unaff_r4 + 0x1e0) = 0;
  func_0x0c77c8a4(0,0,0);
  return;
}

