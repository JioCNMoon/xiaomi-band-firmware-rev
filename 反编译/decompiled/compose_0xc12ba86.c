/* compose @ 0xc12ba86 */

void compose(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    func_0x0c12bcbc();
    func_0x0c12b1ec(param_1,0);
    *(byte *)(param_1 + 0x7e) = *(byte *)(param_1 + 0x7e) & 0xfd;
    func_0x0c12bcc8(param_1);
    return;
  }
  puVar1 = (undefined4 *)func_0x0c124610();
  *puVar1 = 9;
  return;
}

