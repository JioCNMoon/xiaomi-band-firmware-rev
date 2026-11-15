/* system_file_onCreate @ 0xc3becf0 */

void system_file_onCreate(void)

{
  int *unaff_r4;
  undefined1 unaff_r5;
  
  func_0x0c130d74();
  *(undefined1 *)(unaff_r4 + 0x4b) = unaff_r5;
  (**(code **)(*unaff_r4 + 0x14))();
  (**(code **)(*unaff_r4 + 0x14))();
  if ((char)unaff_r4[0x46] == '\x02') {
    (**(code **)(*unaff_r4 + 0x14))();
  }
  return;
}

