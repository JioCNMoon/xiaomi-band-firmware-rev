// FUN_0c31ad04 @ 0xc31ad04  (thumb)

uint FUN_0c31ad04(byte *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_1;
  switch(uVar2 & 7) {
  case 1:
  case 2:
  case 3:
  case 4:
    uVar2 = 1 << (uVar2 & 7);
    goto code_r0x0c31ad26;
  case 5:
    iVar1 = 2;
    uVar2 = (uint)param_1[1];
    break;
  case 6:
    uVar2 = (uint)param_1[2] + (uint)param_1[1] * 0x100;
    iVar1 = 3;
    break;
  case 7:
    uVar2 = (uint)param_1[2] * 0x10000 + (uint)param_1[1] * 0x1000000 + (uint)param_1[4] +
            (uint)param_1[3] * 0x100;
    iVar1 = 5;
    break;
  default:
    if (uVar2 != 0) {
      uVar2 = 1;
    }
code_r0x0c31ad26:
    iVar1 = 1;
  }
  if (param_3 != 0) {
    uVar2 = uVar2 + iVar1;
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = (char)iVar1;
  }
  return uVar2;
}


