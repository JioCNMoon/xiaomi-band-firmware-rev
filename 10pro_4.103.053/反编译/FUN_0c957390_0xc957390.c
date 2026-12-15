// FUN_0c957390 @ 0xc957390  (thumb)

int FUN_0c957390(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar4 = piRam200ebc40;
    if (piRam200ebc40 != (int *)0x200ebc40) {
      do {
        if (param_1 == (undefined4 *)piVar4[2]) {
          FUN_0ca4ef40(6,0,0x2ccea314,0x2ce0da64,0x2ccea2e4,*param_1);
          return 0;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x200ebc40);
    }
    puVar2 = (undefined4 *)FUN_0ca58054(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccea2cc,0x2ce0da64,0x2ccea2e4);
      return -0xc;
    }
    puVar2[2] = param_1;
    if (*(char *)(param_1 + 2) == '\0') {
      iVar3 = FUN_0c944450(*(undefined1 *)(param_1 + 1));
      puVar2[3] = iVar3;
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccea2f0,0x2ce0da64,0x2ccea2e4,*(undefined1 *)(param_1 + 1));
        iVar3 = -5;
        goto LAB_0c957426;
      }
      iVar3 = FUN_0c944504(iVar3,*(undefined1 *)((int)param_1 + 6));
      if (iVar3 < 0) goto LAB_0c957426;
      iVar3 = FUN_0c9445a8(puVar2[3],*(undefined1 *)((int)param_1 + 5));
      puVar1 = puRam200ebc44;
    }
    else {
      iVar3 = FUN_0c95773c(puVar2 + 3,*(undefined1 *)(param_1 + 1),*(undefined1 *)((int)param_1 + 5)
                          );
      puVar1 = puRam200ebc44;
    }
    puRam200ebc44 = puVar1;
    if (iVar3 < 0) {
LAB_0c957426:
      FUN_0ca57f88(puVar2);
      return iVar3;
    }
    *puVar2 = 0x200ebc40;
    puVar2[1] = puVar1;
    *puRam200ebc44 = puVar2;
    puRam200ebc44 = puVar2;
  }
  return 0;
}


