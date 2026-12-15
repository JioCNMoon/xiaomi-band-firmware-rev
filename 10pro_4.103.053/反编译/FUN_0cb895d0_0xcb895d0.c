// FUN_0cb895d0 @ 0xcb895d0  (thumb)

int FUN_0cb895d0(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  
  iVar2 = FUN_0cb5fd54(0x2014f7bc,0,6,param_1);
  if (iVar2 == 0) {
    if (iRam2014f7bc != 0) goto LAB_0cb895fa;
LAB_0cb89640:
    iVar2 = FUN_0cb89538(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = *(uint *)(iVar2 + 0x108);
  }
  else {
    uVar3 = *(uint *)(iVar2 + 0x108);
    if (((uVar3 & 0x15) == 0) && (iRam2014f7bc != 0)) {
LAB_0cb895fa:
      uVar3 = 0;
      iStack_14 = iRam2014f7bc;
      do {
        puVar1 = (uint *)(iStack_14 + 0x108);
        iStack_14 = *(int *)(iStack_14 + -8);
        if ((*puVar1 & 0x15) != 0) {
          uVar3 = uVar3 + 1;
        }
      } while (iStack_14 != 0);
      if (0xe < uVar3) {
        if (pcRam2014f800 == (code *)0x0) {
          return 0;
        }
        uStack_28 = *param_1;
        uStack_24 = *(undefined2 *)(param_1 + 1);
        uStack_22 = 0;
        uStack_1c = 0x102;
        uStack_18 = 7;
        (*pcRam2014f800)(&uStack_28);
        return 0;
      }
      if (iVar2 == 0) goto LAB_0cb89640;
      uVar3 = *(uint *)(iVar2 + 0x108);
    }
    if (param_2 != 0) {
      *(int *)(iVar2 + 0x100) = param_2;
    }
  }
  *(uint *)(iVar2 + 0x108) = uVar3 | 0x10;
  return iVar2;
}


