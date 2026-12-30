// FUN_0c31ad10 @ 0xc31ad10  (thumb)

uint FUN_0c31ad10(int param_1,undefined1 *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint unaff_r4;
  undefined4 unaff_r5;
  
  switch(unaff_r5) {
  case 0:
  case 1:
  case 2:
  case 3:
    unaff_r4 = 1 << (param_4 & 0xff);
    goto code_r0x0c31ad26;
  case 4:
    iVar1 = 2;
    unaff_r4 = (uint)*(byte *)(param_1 + 1);
    break;
  case 5:
    unaff_r4 = (uint)*(byte *)(param_1 + 2) + (uint)*(byte *)(param_1 + 1) * 0x100;
    iVar1 = 3;
    break;
  case 6:
    unaff_r4 = (uint)*(byte *)(param_1 + 2) * 0x10000 + (uint)*(byte *)(param_1 + 1) * 0x1000000 +
               (uint)*(byte *)(param_1 + 4) + (uint)*(byte *)(param_1 + 3) * 0x100;
    iVar1 = 5;
    break;
  default:
    if (unaff_r4 != 0) {
      unaff_r4 = 1;
    }
code_r0x0c31ad26:
    iVar1 = 1;
  }
  if (param_3 != 0) {
    unaff_r4 = unaff_r4 + iVar1;
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = (char)iVar1;
  }
  return unaff_r4;
}


