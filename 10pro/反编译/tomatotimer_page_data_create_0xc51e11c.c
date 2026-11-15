// tomatotimer_page_data_create @ 0xc51e11c  (FUN_0c3a2658)

void tomatotimer_page_data_create(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  uRam200d8800 = param_1;
  uRam200d8804 = param_2;
  iVar1 = func_0x0c545044();
  cRam20118916 = (char)iVar1;
  if (iVar1 != 0) {
    iRam20118910 = func_0x0c13903c(0x20);
    if (iRam20118910 == 0) {
      return;
    }
    iRam2011890c = func_0x0c544658();
    if (((iRam2011890c != 0) && (iVar1 = func_0x0c544840(0x20118908,0x20118904), iVar1 == 0)) &&
       (iVar1 = func_0x0c5449ac(iRam20118910), iVar1 == 0)) {
      cRam20118916 = 1;
      return;
    }
    if (cRam20118916 != '\0') {
      return;
    }
  }
  if (iRam20118910 != 0) {
    func_0x0c138ff8();
  }
  iRam20118910 = 0;
  iRam2011890c = 0;
  uRam20118908 = 0x7fffffff;
  uRam20118904 = 0x7fffffff;
  return;
}


