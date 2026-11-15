/* str_val @ 0xc2fdde4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void str_val(int param_1)

{
  code *pcVar1;
  int iVar2;
  int unaff_r5;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c1241d4(uRam0c2fde2c,0xc0,0);
  }
  else {
    iVar2 = *(int *)(_DAT_0c2fde28 + param_1 * 8);
    unaff_r5 = param_1;
    if ((iVar2 != 0) && (pcVar1 = *(code **)(iVar2 + 0x34), pcVar1 != (code *)0x0)) {
      (*pcVar1)();
      return;
    }
  }
  iVar2 = func_0x0c3042f8(3);
  if (iVar2 != 0) goto code_r0x0c2fde16;
  do {
    func_0x0c1241d4(uRam0c2fde2c,0xc4,0);
code_r0x0c2fde16:
    func_0x0c130d74(3,uRam0c2fde34,uRam0c2fde30,unaff_r5);
  } while( true );
}

