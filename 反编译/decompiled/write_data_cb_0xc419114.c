/* write_data_cb @ 0xc419114 */

void write_data_cb(void)

{
  int iVar1;
  int *unaff_r4;
  
  if ((*unaff_r4 != 0) && (iVar1 = func_0x0c4c9004(), iVar1 != 0)) {
    func_0x0c4c8e3c(*unaff_r4);
    *unaff_r4 = 0;
    return;
  }
  return;
}

