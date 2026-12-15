// FUN_0c665948 @ 0xc665948  (thumb)

int * FUN_0c665948(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puVar5;
  
  uStack_38 = 0x100000000;
  uStack_30 = 0x2ce0a7c0;
  uStack_2c = 0x2ce0a7e0;
  puVar4 = &uStack_30;
  puVar6 = &uStack_38;
  uRam20106ea8 = param_1;
  do {
    puVar5 = puVar4 + 1;
    uVar7 = *puVar4;
    piVar1 = (int *)FUN_0c8ee4cc(uVar7,*(undefined4 *)puVar6,0xc6656f9,0);
    if (piVar1 == (int *)0x0) {
      piVar2 = (int *)FUN_0ca4ef40(3,0,0x2cc45aa4,0x2cc57734,0x2cdcc044,uVar7);
    }
    else {
      piVar2 = (int *)func_0x0c5971d0(0x200db148);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc45704,0x2cc57734,0x2cdcc044);
        if (piVar1 != (int *)0x0) {
          piVar2 = (int *)piVar1[5];
          if (*(char *)((int)piVar2 + 0x11d) == '\0') {
            piVar3 = (int *)piVar1[1];
            *(int **)(*piVar1 + 4) = piVar3;
            *piVar3 = *piVar1;
            FUN_0ca57f88();
            if ((int *)piVar2[0x49] == piVar2 + 0x49) {
              piVar1 = (int *)piVar2[1];
              *(int **)(*piVar2 + 4) = piVar1;
              *piVar1 = *piVar2;
              *piVar2 = 0;
              piVar2[1] = 0;
              FUN_0c8eed90(piVar2 + 2,piVar2[0x48]);
            }
          }
          else {
            *(undefined1 *)(piVar1 + 4) = 1;
          }
          return (int *)0x0;
        }
        return (int *)0xffffffea;
      }
      *piVar2 = (int)piVar1;
    }
    puVar4 = puVar5;
    puVar6 = (undefined8 *)((int)puVar6 + 4);
  } while (puVar5 != &uStack_28);
  return piVar2;
}


