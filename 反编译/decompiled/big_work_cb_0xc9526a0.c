/* big_work_cb @ 0xc9526a0 */

void big_work_cb(uint param_1)

{
  int unaff_r5;
  int unaff_r8;
  
  if ((param_1 & 0xfffff) != 0) {
    func_0x0ca00dfc();
    *(int *)(*(int *)(unaff_r8 + 8) + 0x20) = *(int *)(*(int *)(unaff_r8 + 8) + 0x20) - unaff_r5;
    *(uint *)(*(int *)(unaff_r8 + 8) + 0x24) =
         *(int *)(*(int *)(unaff_r8 + 8) + 0x24) + param_1 * -0x1000;
    func_0x0ca004d4();
    func_0x0ca0107c();
    return;
  }
  return;
}

