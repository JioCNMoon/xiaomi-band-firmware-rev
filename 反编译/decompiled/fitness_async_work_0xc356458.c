/* fitness_async_work @ 0xc356458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fitness_async_work(undefined4 param_1,uint param_2,uint param_3)

{
  int unaff_r4;
  int unaff_r5;
  uint uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = (uint)((ulonglong)param_2 * (ulonglong)param_3 >> 0x25);
  uStack00000004 = param_1;
  func_0x0c14a5f0(param_1,unaff_r4 + 0x130,_DAT_0c3564a0);
  *(undefined4 *)(unaff_r4 + 0x1082) = 0;
  func_0x0c355034();
  if (*(char *)(unaff_r5 + 0x88) == '\0') {
    if (*(char *)(unaff_r5 + 0x89) != '\0') {
      func_0x0c130d74(6,uRam0c3564a4);
      if (*(char *)(unaff_r5 + 0x89) != '\0') {
        func_0x0c356178();
      }
    }
    func_0x0c3541f0();
    return;
  }
  func_0x0c357af0();
  func_0x0c3541f0();
  return;
}

