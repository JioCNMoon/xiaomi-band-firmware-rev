// FUN_0c6655f0 @ 0xc6655f0  (thumb)

int * FUN_0c6655f0(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined2 *puVar5;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 *puVar6;
  
  *param_4 = param_2;
  uStack_24 = param_3;
  puVar6 = &uStack_24;
  do {
    puVar5 = (undefined2 *)((int)puVar6 + 1);
    uVar1 = *(undefined1 *)puVar6;
    piVar2 = (int *)FUN_0c8ee5dc(8,uVar1,0xc66553d,0);
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)FUN_0ca4ef40(3,0,0x2cc44384,0x2cc57734,0x2cdcbf08,uVar1);
    }
    else {
      piVar3 = (int *)func_0x0c5971d0(0x200db13c);
      if (piVar3 == (int *)0x0) {
        FUN_0ca4ef40(6,0,0x2cc45704,0x2cc57734,0x2cdcbf08);
        if (piVar2 != (int *)0x0) {
          piVar3 = (int *)piVar2[5];
          if (*(char *)((int)piVar3 + 0x11d) == '\0') {
            piVar4 = (int *)piVar2[1];
            *(int **)(*piVar2 + 4) = piVar4;
            *piVar4 = *piVar2;
            FUN_0ca57f88();
            if ((int *)piVar3[0x49] == piVar3 + 0x49) {
              piVar2 = (int *)piVar3[1];
              *(int **)(*piVar3 + 4) = piVar2;
              *piVar2 = *piVar3;
              *piVar3 = 0;
              piVar3[1] = 0;
              FUN_0c8eed90(piVar3 + 2,piVar3[0x48]);
            }
          }
          else {
            *(undefined1 *)(piVar2 + 4) = 1;
          }
          return (int *)0x0;
        }
        return (int *)0xffffffea;
      }
      *piVar3 = (int)piVar2;
    }
    puVar6 = puVar5;
  } while (puVar5 != &uStack_22);
  return piVar3;
}


