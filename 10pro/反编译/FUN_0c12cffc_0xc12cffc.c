// FUN_0c12cffc @ 0xc12cffc  (FUN_0c3a2658)

int FUN_0c12cffc(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_2;
  if (param_1 != 0) {
    if (param_1 == 0x10) {
      if ((*pcVar2 == '0') && ((pcVar2[1] & 0xdfU) == 0x58)) {
        pcVar2 = pcVar2 + 2;
      }
    }
    else if (0x18 < param_1 - 2U) {
      return -1;
    }
    goto LAB_0c12d01a;
  }
  if (*pcVar2 == '0') {
    iVar1 = func_0x0c1305d8(pcVar2[1],8,0);
    if (iVar1 != 0) {
      param_1 = 8;
      pcVar2 = pcVar2 + 1;
      goto LAB_0c12d01a;
    }
    if (((pcVar2[1] & 0xdfU) == 0x58) && (iVar1 = func_0x0c1305d8(pcVar2[2],0x10,0), iVar1 != 0)) {
      param_1 = 0x10;
      pcVar2 = pcVar2 + 2;
      goto LAB_0c12d01a;
    }
  }
  param_1 = 10;
LAB_0c12d01a:
  *param_2 = pcVar2;
  return param_1;
}


