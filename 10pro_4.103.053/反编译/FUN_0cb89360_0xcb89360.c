// FUN_0cb89360 @ 0xcb89360  (thumb)

int FUN_0cb89360(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined4 uStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  
  iVar2 = FUN_0cb892ac();
  if (iVar2 == 0) {
    if (iRam2014f7cc != 0) goto LAB_0cb8937e;
LAB_0cb893b8:
    iVar2 = FUN_0cb8797c(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = *(uint *)(iVar2 + 8);
  }
  else {
    uVar3 = *(uint *)(iVar2 + 8);
    if (((uVar3 & 0x8005) == 0) && (iRam2014f7cc != 0)) {
LAB_0cb8937e:
      uVar3 = 0;
      iStack_1c = iRam2014f7cc;
      do {
        puVar1 = (uint *)(iStack_1c + 8);
        iStack_1c = *(int *)(iStack_1c + -8);
        if ((*puVar1 & 0x8005) != 0) {
          uVar3 = uVar3 + 1;
        }
      } while (iStack_1c != 0);
      if (0xe < uVar3) {
        uStack_2a = *(undefined1 *)((int)param_1 + 6);
        if (pcRam2014f800 == (code *)0x0) {
          return 0;
        }
        uStack_30 = *param_1;
        uStack_2c = *(undefined2 *)(param_1 + 1);
        uStack_24 = 0x102;
        uStack_20 = 8;
        (*pcRam2014f800)(&uStack_30);
        return 0;
      }
      if (iVar2 == 0) goto LAB_0cb893b8;
      uVar3 = *(uint *)(iVar2 + 8);
    }
    uVar3 = uVar3 & 0xfffffeff;
    *(uint *)(iVar2 + 8) = uVar3;
  }
  *(uint *)(iVar2 + 8) = uVar3 | 0x8000;
  return iVar2;
}


