/* setalias @ 0xc45e144 */

void setalias(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(char *)(param_1 + 8) == 'B') && (iVar1 = func_0x0c459bb4(), iVar1 == 2)) {
    func_0x0c459a64(*(int *)(param_1 + 0x14) * 10 & 0xfe);
    return;
  }
  return;
}

