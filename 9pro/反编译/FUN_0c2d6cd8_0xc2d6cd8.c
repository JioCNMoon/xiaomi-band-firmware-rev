// FUN_0c2d6cd8 @ 0xc2d6cd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d6cd8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = *param_1;
  FUN_0c06b0e8(7,0x2c6e250a,param_3,param_4,param_4);
  FUN_0c06b0e8(7,_FUN_0c2d6e70,*(undefined1 *)(iVar3 + 0xdd));
  FUN_0c06b0e8(7,0x2c6e2542,*(undefined1 *)(iVar3 + 0x118));
  if (*(char *)(iVar3 + 0xdd) == '\0') {
    if (*(char *)(iVar3 + 0x118) == '\0') {
      return;
    }
    FUN_0c06b0e8(7,0x2c6e25ed);
    uVar5 = *(undefined4 *)(iVar3 + 0x124);
    FUN_0c06b0e8(7,0x2c6e2605,uVar5);
    FUN_0c06b0e8(7,_FUN_0c2d6ea8,*(undefined4 *)(iVar3 + 0x120));
    FUN_0c06b0e8(7,0x2c6e2632,(int)*(char *)(iVar3 + 0x11c));
    if (*(char *)(iVar3 + 0x11c) != '\0') {
      FUN_0c06b0e8(7,0x2c6e2648);
      return;
    }
    iVar1 = 0x2c6e4eec;
    iVar3 = 0;
    do {
      iVar4 = func_0x0c434c78(uVar5,*(undefined4 *)(iVar1 + 4));
      if (iVar4 == 0) {
        FUN_0c066740(0x200d0648,8);
        uRam200d0648 = *(undefined2 *)(iVar3 * 0xc + 0x2c6e4ef4);
        iRam200d064c = 0;
        goto LAB_0c2d6da0;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar3 != 0x23);
  }
  else {
    FUN_0c06b0e8(7,0x2c6e2564,*(undefined4 *)(iVar3 + 0xe0),*(char *)(iVar3 + 0xdd),param_4);
    FUN_0c06b0e8(7,0x2c6e2579,*(undefined4 *)(iVar3 + 0xe4));
    if (*_FUN_0c2d6e80 == 0) {
      return;
    }
    FUN_0c066740(0x200d0648,8);
    iRam200d064c = 0;
    iVar1 = func_0x0c434c78(*(undefined4 *)(iVar3 + 0xe0),0x2c6e2589);
    if (iVar1 == 0) {
      iVar4 = 0x2c6e5308;
      iVar1 = 0;
      do {
        iVar2 = func_0x0c434c78(*(undefined4 *)(iVar3 + 0xe4),*(undefined4 *)(iVar4 + 4));
        if (iVar2 == 0) {
          uRam200d0648 = 0xf;
          iRam200d064c = iVar1 * 0x28 + 0x2c6e5310;
          goto LAB_0c2d6da0;
        }
        iVar1 = iVar1 + 1;
        iVar4 = iVar4 + 0x28;
      } while (iVar1 != 6);
    }
    iVar4 = 0x2c6e4eec;
    iVar1 = 0;
    do {
      iVar2 = func_0x0c434c78(*(undefined4 *)(iVar3 + 0xe0),*(undefined4 *)(iVar4 + 4));
      if (iVar2 == 0) {
        iVar4 = func_0x0c434c78(*(undefined4 *)(iVar3 + 0xe0),0x2c6e2599);
        if (iVar4 == 0) {
          uRam200ab9e0 = 0x66;
        }
        else {
          iVar4 = func_0x0c434c78(*(undefined4 *)(iVar3 + 0xe0),_FUN_0c2d6e94);
          if (iVar4 == 0) {
            uRam200ab9e0 = 0x65;
          }
          else {
            iVar3 = func_0x0c434c78(*(undefined4 *)(iVar3 + 0xe0),0x2c6e25b5);
            if (iVar3 != 0) goto LAB_0c2d6d70;
            uRam200ab9e0 = 0x67;
          }
        }
        iRam200d064c = 0x200ab9e0;
LAB_0c2d6d70:
        uRam200d0648 = *(undefined2 *)(iVar1 * 0xc + 0x2c6e4ef4);
LAB_0c2d6da0:
        FUN_0c428df0();
        return;
      }
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar1 != 0x23);
  }
  FUN_0c06b0e8(7,0x2c6e25cc);
  return;
}


