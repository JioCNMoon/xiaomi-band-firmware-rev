// FUN_0c451eac @ 0xc451eac  (thumb)

int FUN_0c451eac(byte *param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  iVar1 = 0;
  do {
    uVar2 = (uint)param_1[iVar1];
    if (uVar2 == 0) {
LAB_0c451ed6:
      if (iVar1 == 0) {
        return 0;
      }
      break;
    }
    if (uVar2 < 0x3a) {
      if ((0x2a < uVar2) && ((int)((0x7fedU >> (uVar2 - 0x2b & 0xff)) << 0x1f) < 0))
      goto LAB_0c451ee2;
      goto LAB_0c451ed6;
    }
    if (uVar2 < 0x5b) {
      if (uVar2 < 0x41) goto LAB_0c451ed6;
    }
    else if (0x19 < uVar2 - 0x61) goto LAB_0c451ed6;
LAB_0c451ee2:
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x28);
  pbVar3 = param_1 + iVar1;
  if ((param_1[iVar1] == 0x3a) && (pbVar3[1] == 0x2f)) {
    if (param_2 != (undefined1 *)0x0) {
      param_2[iVar1] = 0;
      param_2 = param_2 + iVar1;
      while (pbVar3 != param_1) {
        pbVar3 = pbVar3 + -1;
        param_2 = param_2 + -1;
        *param_2 = *(undefined1 *)(*pbVar3 + 0x2c6567e9);
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


