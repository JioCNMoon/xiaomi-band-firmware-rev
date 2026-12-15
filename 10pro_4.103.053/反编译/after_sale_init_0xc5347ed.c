// after_sale_init @ 0xc5347ed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int after_sale_init(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    func_0x0c279b00();
    if (*(int *)(param_1 + 0x90) != 0) {
      func_0x0c9c1eac(*(int *)(param_1 + 0x90),0x10);
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x88) = 0;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) == _DAT_0c537570) {
      func_0x0c9c1eac(piVar1,4);
    }
    else {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    piVar3 = *(int **)(param_1 + 0x80);
    if (piVar1 != piVar3) {
      do {
        while( true ) {
          piVar3 = piVar3 + -1;
          piVar2 = (int *)*piVar3;
          *piVar3 = 0;
          if (piVar2 == (int *)0x0) break;
          (**(code **)(*piVar2 + 4))();
          if (piVar1 == piVar3) goto LAB_0c53740e;
        }
      } while (piVar1 != piVar3);
LAB_0c53740e:
      piVar3 = *(int **)(param_1 + 0x7c);
    }
    *(int **)(param_1 + 0x80) = piVar1;
    func_0x0c9c1eac(piVar3,*(int *)(param_1 + 0x84) - (int)piVar3);
  }
  puVar4 = *(undefined4 **)(param_1 + 0x74);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = (int *)*puVar4;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        func_0x0c537040();
      }
      if (piVar1[1] != 0) {
        func_0x0c537040();
      }
      if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
        func_0x0c9c1eac(piVar1[6],piVar1[4] & 0xfffffffe);
      }
      func_0x0c9c1eac(piVar1,0x20);
    }
    puVar5 = (undefined4 *)puVar4[1];
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = (int *)*puVar5;
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          func_0x0c537040();
        }
        if (piVar1[1] != 0) {
          func_0x0c537040();
        }
        if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
          func_0x0c9c1eac(piVar1[6],piVar1[4] & 0xfffffffe);
        }
        func_0x0c9c1eac(piVar1,0x20);
      }
      piVar1 = (int *)puVar5[1];
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          func_0x0c537040();
        }
        if (piVar1[1] != 0) {
          func_0x0c537040();
        }
        if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
          func_0x0c9c1eac(piVar1[6],piVar1[4] & 0xfffffffe);
        }
        func_0x0c9c1eac(piVar1,0x20);
      }
      if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
        func_0x0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
      }
      func_0x0c9c1eac(puVar5,0x20);
    }
    if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
      func_0x0c9c1eac(puVar4[6],puVar4[4] & 0xfffffffe);
    }
    func_0x0c9c1eac(puVar4,0x20);
  }
  piVar1 = *(int **)(param_1 + 100);
  *(undefined4 *)(param_1 + 100) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  if ((int)((uint)*(byte *)(param_1 + 0x38) << 0x1f) < 0) {
    func_0x0c9c1eac(*(undefined4 *)(param_1 + 0x40),*(uint *)(param_1 + 0x38) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1f) < 0) {
    func_0x0c9c1eac(*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x2c) & 0xfffffffe);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x0c9c1c5c();
  }
  return param_1 + 0xc;
}


