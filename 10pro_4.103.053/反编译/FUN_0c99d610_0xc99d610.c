// FUN_0c99d610 @ 0xc99d610  (thumb)

uint FUN_0c99d610(uint param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (param_1 < 4) {
    FUN_0c99d0d0(iRam2011e698);
    iVar1 = iRam2011e694;
  }
  else if ((*param_2 != '@') ||
          ((iVar1 = iRam2011e698, param_2[1] != '\0' && (iVar1 = iRam2011e694, param_2[1] != '\x01')
           ))) {
    return param_1;
  }
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 != 0) {
    iVar1 = FUN_0ca46318();
    if (iVar1 == -1) {
      puVar3 = (undefined4 *)FUN_0ca40254(0);
      uVar2 = 0xf1;
      FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar3);
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}


