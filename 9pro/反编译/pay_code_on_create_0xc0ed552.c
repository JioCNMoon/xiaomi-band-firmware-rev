// pay_code_on_create @ 0xc0ed552  (thumb)

int pay_code_on_create(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r6;
  
  do {
    iVar1 = func_0x0c2ff0fc(*(undefined4 *)(unaff_r6 + 0xc));
    if (iVar1 != -1) {
      if (-1 < iVar1) {
        return iVar1;
      }
      break;
    }
    piVar2 = (int *)func_0x0c064120();
  } while (*piVar2 == 4);
  func_0x0c064120();
  func_0x0c06b0e8(3,0x2c64359b,0x2c7439c5,0x2c645a8e);
  return iVar1;
}


