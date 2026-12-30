// FUN_0c245cd4 @ 0xc245cd4  (thumb)

undefined4 FUN_0c245cd4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x37);
  switch(param_2) {
  case 1:
    if ((uVar3 != 0) && (uVar3 != 7)) {
      uVar2 = 1;
code_r0x0c245d02:
      FUN_0c240dd4(param_1,uVar2);
      return 0xffffffff;
    }
    break;
  case 2:
    if ((uVar3 != 1) && ((uVar3 & 0xfd) != 4)) {
      uVar2 = 2;
      goto code_r0x0c245d02;
    }
    break;
  case 3:
    if (1 < uVar3 - 1) {
      uVar2 = 3;
      goto code_r0x0c245d02;
    }
    break;
  case 4:
    if ((uVar3 != 3) && (uVar3 != 5)) {
      uVar2 = 4;
      goto code_r0x0c245d02;
    }
    break;
  case 5:
    if ((uVar3 != 3) && ((6 < uVar3 || (-1 < (int)((0x56U >> uVar3) << 0x1f))))) {
      uVar2 = 5;
      goto code_r0x0c245d02;
    }
    break;
  case 6:
    if (uVar3 != 4) {
      uVar2 = 6;
      goto code_r0x0c245d02;
    }
    break;
  case 7:
    if (uVar3 != 0) {
      uVar2 = 7;
      goto code_r0x0c245d02;
    }
    break;
  default:
    if (uVar3 != 5) {
      FUN_0c240dd4(param_1,0);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      FUN_0c240110(param_1);
      return 0xffffffff;
    }
    uRam200cc044 = 0;
    if (*(char *)(param_1 + 0x36) != '\0') {
      FUN_0c06b0e8(6,0x2c6aae1f,0x2c6a600e,0x2c6ab856,*(undefined4 *)(param_1 + 4));
      FUN_0c245a6c(param_1);
      return 0;
    }
  }
  *(char *)(param_1 + 0x37) = (char)param_2;
  FUN_0c06b0e8(6,0x2c6aae47,0x2c6a600e,0x2c6ab856,*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(uVar3 * 4 + 0x2c6abe50),*(undefined4 *)(param_2 * 4 + 0x2c6abe50));
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x9c);
    iVar4 = *(int *)(*(int *)(param_1 + 0x9c) + 4);
    while (iVar1 != param_1 + 0x98) {
      if (*(code **)(iVar1 + 8) != (code *)0x0) {
        (**(code **)(iVar1 + 8))(iVar1,param_1,*(undefined4 *)(iVar1 + 0xc));
      }
      iVar1 = iVar4;
      iVar4 = *(int *)(iVar4 + 4);
    }
  }
  return 0;
}


