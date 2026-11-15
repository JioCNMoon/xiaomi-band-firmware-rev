/* Yx @ 0xc083510 */

void Yx(void)

{
  int *piVar1;
  int *unaff_r4;
  int *unaff_r5;
  int iVar2;
  
  while( true ) {
    func_0x0c0a9d3c();
    iVar2 = *unaff_r4;
    if (iVar2 == 0) {
      func_0x0c0a832c(unaff_r4 + 0x48);
      func_0x0c0adb38(unaff_r4);
    }
    else {
      func_0x0c0a832c(iVar2 + 4);
      func_0x0c0a832c(iVar2 + 0x14);
      func_0x0c0adb38(iVar2);
      func_0x0c0a832c(unaff_r4 + 0x48);
      func_0x0c0adb38(unaff_r4);
    }
    if (unaff_r5 == (int *)0x0) break;
    piVar1 = (int *)func_0x0c0a9e8c();
    unaff_r4 = unaff_r5;
    unaff_r5 = piVar1;
  }
  func_0x0c0adb38();
  return;
}

