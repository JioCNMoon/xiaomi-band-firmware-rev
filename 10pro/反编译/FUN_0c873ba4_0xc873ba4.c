// FUN_0c873ba4 @ 0xc873ba4  (thumb)

int FUN_0c873ba4(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    FUN_0c9089b4(1,0x2cca6604,0x2cca65bc);
    return *(int *)(param_1 + 0x2c);
  }
  uVar6 = *(uint *)(iVar4 + 0x18);
  uVar1 = *(undefined1 *)(iVar4 + 0x1c);
  uVar2 = func_0x0c4c9300(*(undefined4 *)(param_1 + 0x34),0,*(undefined4 *)(param_1 + 0x30),0,0x400)
  ;
  if (uVar6 - 1 < 0x3ff) {
    uVar3 = 0x400 / uVar6;
    iVar4 = 0x400 - uVar3 * (0x400 / uVar3);
  }
  else {
    iVar4 = 0;
    uVar3 = 1;
  }
  switch(uVar1) {
  case 1:
  case 4:
    if (0x400 - (iVar4 + uVar3) <= uVar2) goto code_r0x0c873c84;
    uVar3 = (uVar2 / uVar3) * uVar3 + uVar3;
    if (0x400 < uVar3) goto LAB_0c873c3c;
    goto LAB_0c873c14;
  case 2:
    uVar6 = 0x400 / (uVar6 + 1);
    uVar3 = (uVar2 / uVar3) * uVar6 + uVar6;
    break;
  case 3:
    uVar5 = 0x400;
    if (1 < uVar6) {
      uVar5 = 0x400 / (uVar6 - 1);
    }
    uVar3 = uVar5 * (uVar2 / uVar3);
    break;
  default:
    if (uVar2 < 0x400U - iVar4) {
      uVar3 = uVar3 * (uVar2 / uVar3);
      if (0x3ff < uVar3) {
        uVar3 = 0x400;
      }
      goto LAB_0c873c40;
    }
code_r0x0c873c84:
    uVar3 = 0x400;
    goto LAB_0c873c40;
  }
  if (uVar3 < 0x401) {
LAB_0c873c14:
    if (uVar2 == 0x400) {
      uVar3 = 0x400;
    }
  }
  else {
LAB_0c873c3c:
    uVar3 = 0x400;
  }
LAB_0c873c40:
  return *(int *)(param_1 + 0x24) +
         ((int)(uVar3 * (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24))) >> 10);
}


