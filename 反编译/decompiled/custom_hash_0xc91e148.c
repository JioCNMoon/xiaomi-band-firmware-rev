/* custom_hash @ 0xc91e148 */

void custom_hash(undefined4 param_1,undefined1 param_2)

{
  int unaff_r4;
  
  *(char *)(unaff_r4 + 0x266) = (char)param_1;
  *(undefined1 *)(unaff_r4 + 0x267) = param_2;
  *(char *)(unaff_r4 + 0x268) = (char)((uint)param_1 >> 0x10);
  *(char *)(unaff_r4 + 0x269) = (char)((uint)param_1 >> 0x18);
  return;
}

