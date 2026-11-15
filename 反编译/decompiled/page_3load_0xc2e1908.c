/* page_3load @ 0xc2e1908 */

void page_3load(float param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c2df3a0();
  if ((param_1 != *(float *)(iVar1 + 0xc)) && ((!NAN(*(float *)(iVar1 + 0xc)) || (!NAN(param_1)))))
  {
    iVar1 = func_0x0c2df3a0();
    *(float *)(iVar1 + 0xc) = param_1;
    func_0x0c2de438();
  }
  return;
}

