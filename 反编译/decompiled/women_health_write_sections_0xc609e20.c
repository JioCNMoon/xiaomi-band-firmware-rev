/* women_health_write_sections @ 0xc609e20 */

void women_health_write_sections(int param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  *(undefined1 *)(param_4 + 8) = param_2;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}

