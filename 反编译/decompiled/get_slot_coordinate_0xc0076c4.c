/* get_slot_coordinate @ 0xc0076c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_slot_coordinate(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 300) = param_2;
  *(char *)(param_1 + 0x139) = (char)param_2;
  func_0x0c0025a4();
  func_0x0c029618(4,_DAT_0c0076e8,uRam0c0076f0,(int)*(char *)(_DAT_0c0076ec + 4));
  return;
}

