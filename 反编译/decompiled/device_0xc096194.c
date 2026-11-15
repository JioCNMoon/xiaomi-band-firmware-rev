/* device @ 0xc096194 */

void device(undefined4 param_1,int param_2)

{
  if ((*(int *)(param_2 + 0x1c) != 0) && (**(int **)(param_2 + 0x10) != 0)) {
    func_0x0c08348c(*(int *)(param_2 + 0x1c),uRam0c0961e4,uRam0c096250 >> 0x11);
    return;
  }
  return;
}

