/* sync_data_cb @ 0xc7529b4 */

void sync_data_cb(void)

{
  undefined4 uVar1;
  int in_r3;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  
  if (in_r3 != 0) {
    uVar2 = *(undefined4 *)(unaff_r6 + 0x196);
    uVar1 = *(undefined4 *)(unaff_r6 + 0x192);
    *(undefined1 *)(unaff_r7 + 4) = *(undefined1 *)(unaff_r6 + 0x191);
    *(undefined4 *)(unaff_r7 + 6) = uVar1;
    *(undefined4 *)(unaff_r7 + 10) = uVar2;
    EndDirection();
  }
  func_0x0c780cb4();
  return;
}

