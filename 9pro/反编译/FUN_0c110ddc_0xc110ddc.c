//  @ 0xc110ddc  (thumb)

bool FUN_0c110ddc(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    func_0x0c03c04c(iVar1);
    func_0x0c07bbb2(iVar1);
    *param_1 = 0;
  }
  return iVar1 == 0;
}


