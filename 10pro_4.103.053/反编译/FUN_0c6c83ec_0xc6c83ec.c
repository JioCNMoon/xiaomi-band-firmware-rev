// FUN_0c6c83ec @ 0xc6c83ec  (thumb)

int * FUN_0c6c83ec(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puVar6;
  
  func_0x0c597580(param_1 + 0x15c,4);
  uStack_2c = 0x1e1d291f;
  puVar6 = &uStack_2c;
  do {
    puVar5 = (undefined4 *)((int)puVar6 + 1);
    uVar1 = *(undefined1 *)puVar6;
    piVar2 = (int *)FUN_0c8ee5dc(2,uVar1,0xc6c82c1,param_1);
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)FUN_0ca4ef40(3,0,0x2cc44384,0x2cc6cf4c,0x2cdd1d4c,uVar1);
    }
    else {
      piVar3 = (int *)func_0x0c5971d0(param_1 + 0x15c);
      if (piVar3 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6cc0c,0x2cc6cf4c,0x2cdd1d4c);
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
  } while (puVar5 != &uStack_28);
  return piVar3;
}


