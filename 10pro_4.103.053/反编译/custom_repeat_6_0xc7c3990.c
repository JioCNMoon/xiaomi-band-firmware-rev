// custom_repeat_6 @ 0xc7c3990  (thumb)

int custom_repeat_6(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = *(uint **)(param_1 + 0xc);
  if (puVar4 != (uint *)0x0) {
    uVar1 = *puVar4;
    uVar3 = puVar4[1];
    if ((uVar3 == 0 && (5 < uVar1) <= uVar3) ||
       (uRam200eb3e4 < uVar3 || uVar3 - uRam200eb3e4 < (uint)(uRam200eb3e0 <= uVar1))) {
      FUN_0ca4ef40(3,0,0x2ccd1770,0x2ccd0ed4,0x2ce02284);
      iVar2 = 1;
    }
    else {
      FUN_0c8eacc0(uVar1,uVar3,1,0);
      if ((uVar3 == uRam200eb3dc && uVar1 == uRam200eb3d8) && (cRam201181fe == '\0')) {
        FUN_0c8ecee4();
      }
      iVar2 = 0;
    }
    return iVar2;
  }
  return param_1;
}


