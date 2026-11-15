// heartrate_reminder @ 0xc365f90  (FUN_0c3a2658)

undefined4 * heartrate_reminder(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)param_1[0x24];
  *param_1 = 0x2cd113e4;
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c364810();
    }
    if (piVar2[1] != 0) {
      func_0x0c364810();
    }
    func_0x0c688864(piVar2,0x14);
  }
  piVar2 = (int *)param_1[0x21];
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c3641e0();
    }
    if (piVar2[1] != 0) {
      func_0x0c3641e0();
    }
    func_0x0c688864(piVar2,0x14);
  }
  piVar2 = (int *)param_1[0x1e];
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c365080();
    }
    if (piVar2[1] != 0) {
      func_0x0c365080();
    }
    func_0x0c688864(piVar2,0x18);
  }
  piVar2 = (int *)param_1[0x1b];
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c365b84();
    }
    if (piVar2[1] != 0) {
      func_0x0c365b84();
    }
    func_0x0c688864(piVar2,0x1c);
  }
  puVar3 = (undefined4 *)param_1[0x14];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar3;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c36346c();
      }
      if (piVar2[1] != 0) {
        func_0x0c36346c();
      }
      func_0x0c688864(piVar2,0x94);
    }
    piVar2 = (int *)puVar3[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c36346c();
      }
      if (piVar2[1] != 0) {
        func_0x0c36346c();
      }
      func_0x0c688864(piVar2,0x94);
    }
    func_0x0c688864(puVar3,0x94);
  }
  puVar3 = (undefined4 *)param_1[0x11];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar3;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c3635fc();
      }
      if (piVar2[1] != 0) {
        func_0x0c3635fc();
      }
      func_0x0c688864(piVar2,0x14);
    }
    piVar2 = (int *)puVar3[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c3635fc();
      }
      if (piVar2[1] != 0) {
        func_0x0c3635fc();
      }
      func_0x0c688864(piVar2,0x14);
    }
    func_0x0c688864(puVar3,0x14);
  }
  piVar2 = (int *)param_1[0xe];
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c364050();
    }
    if (piVar2[1] != 0) {
      func_0x0c364050();
    }
    func_0x0c688864(piVar2,0x14);
  }
  piVar2 = (int *)param_1[0xb];
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c364810();
    }
    if (piVar2[1] != 0) {
      func_0x0c364810();
    }
    func_0x0c688864(piVar2,0x14);
  }
  puVar3 = (undefined4 *)param_1[8];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar3;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c3641e0();
      }
      if (piVar2[1] != 0) {
        func_0x0c3641e0();
      }
      func_0x0c688864(piVar2,0x14);
    }
    if (puVar3[1] != 0) {
      func_0x0c3641e0();
    }
    func_0x0c688864(puVar3,0x14);
  }
  puVar3 = (undefined4 *)param_1[5];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar3;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c36378c();
      }
      if (piVar2[1] != 0) {
        func_0x0c36378c();
      }
      func_0x0c688864(piVar2,0x14);
    }
    piVar2 = (int *)puVar3[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c36378c();
      }
      if (piVar2[1] != 0) {
        func_0x0c36378c();
      }
      func_0x0c688864(piVar2,0x14);
    }
    func_0x0c688864(puVar3,0x14);
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    param_1[2] = iVar1;
    func_0x0c688864(iVar1,param_1[3] - iVar1);
  }
  return param_1;
}


