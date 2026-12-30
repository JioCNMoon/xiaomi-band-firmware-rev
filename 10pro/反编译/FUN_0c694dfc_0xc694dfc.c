// FUN_0c694dfc @ 0xc694dfc  (thumb)

void FUN_0c694dfc(int *param_1)

{
  if (param_1 != (int *)0x0) {
    bthci_send(param_1[2],0,*param_1 << 2);
    func_0x0c4c8980(param_1[3],0,*param_1 << 2);
    return;
  }
  return;
}


